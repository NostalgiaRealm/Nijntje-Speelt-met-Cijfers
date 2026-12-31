// Desktop wrapper: the same browser export, served from disk at nijntjecijfers://game/ in Electron's
// Chromium. The settings live in the profile directory; the game saves nothing.
// Adapted from the port of Kloontje's Cé Dé-Rom.
import { app, BrowserWindow, Menu, dialog, protocol, session } from 'electron';
import { createWriteStream, mkdirSync } from 'node:fs';
import { join } from 'node:path';
import { assertGameRuntime, createGameProtocolHandler } from './game-protocol.mjs';
import { APP_NAME, GAME_ORIGIN, GAME_SCHEME, RENDERER_PREFERENCES, gamePaths, isGameNavigation, launchURL, storageIsFree, userDataPath } from './runtime.mjs';

// Must be registered synchronously, before app.ready.
protocol.registerSchemesAsPrivileged([{ scheme: GAME_SCHEME, privileges: { standard: true, secure: true, supportFetchAPI: true, stream: true, corsEnabled: true, allowServiceWorkers: true } }]);
app.setName(APP_NAME);
try {
  const profile = userDataPath(app.getPath('appData'), process.env.NIJNTJECIJFERS_USER_DATA);
  mkdirSync(profile, { recursive: true });
  app.setPath('userData', profile);
  app.setPath('sessionData', profile);
} catch (error) {
  console.error(error.message);
  app.exit(1);
}

const wine = process.platform === 'win32' && Boolean(process.env.WINECONFIGDIR || process.env.WINEPREFIX);
if (wine) {
  // Under Wine DirectComposition can fail and leave a stale frame after a resize.
  app.commandLine.appendSwitch('disable-direct-composition');
  app.commandLine.appendSwitch('disable-gpu-compositing');
  // KDE can hand Wine a journal socket Node cannot open as a console stream.
  for (const name of ['stderr', 'stdout']) {
    try { void process[name]; } catch (error) {
      if (error.code !== 'EISDIR') throw error;
      const log = createWriteStream(join(app.getPath('userData'), name + '.log'), { flags: 'a' });
      log.on('error', () => {});
      Object.defineProperty(process, name, { value: log, configurable: true, enumerable: true });
    }
  }
}

let mainWindow, runtimePaths;
const startURL = launchURL(process.argv);

function createWindow(paths) {
  const window = new BrowserWindow({
    title: APP_NAME, icon: paths.icon, width: 1040, height: 700, minWidth: 480, minHeight: 360,
    backgroundColor: '#101418', show: false, autoHideMenuBar: true, webPreferences: { ...RENDERER_PREFERENCES },
  });
  mainWindow = window;
  window.once('ready-to-show', () => window.show());
  window.on('close', () => {
    window.webContents.session.flushStorageData();
    if (wine) app.releaseSingleInstanceLock(); // A new start waits in storageIsFree; see will-quit.
  });
  window.on('closed', () => { if (mainWindow === window) mainWindow = null; });
  window.on('page-title-updated', (event) => event.preventDefault());
  window.webContents.setWindowOpenHandler(({ url }) => (url === GAME_ORIGIN + '/THIRD-PARTY-NOTICES.txt' ? { action: 'allow', overrideBrowserWindowOptions: { autoHideMenuBar: true, webPreferences: { ...RENDERER_PREFERENCES } } } : { action: 'deny' }));
  for (const event of ['will-navigate', 'will-redirect']) window.webContents.on(event, (e, url) => { if (!isGameNavigation(url)) e.preventDefault(); });
  window.webContents.on('will-attach-webview', (event) => event.preventDefault());
  window.webContents.on('before-input-event', (event, input) => {
    if (input.type === 'keyDown' && input.key === 'F11') {
      event.preventDefault();
      if (!input.isAutoRepeat) window.setFullScreen(!window.isFullScreen());
    }
  });
  window.loadURL(startURL).catch((error) => {
    dialog.showErrorBox(APP_NAME, 'The game could not be loaded.\n' + error.message);
    window.destroy();
  });
}

if (!app.requestSingleInstanceLock()) {
  if (wine) process.kill(process.pid, 'SIGKILL');
  app.quit();
} else {
  app.on('second-instance', () => {
    if (mainWindow && !mainWindow.isDestroyed()) {
      if (mainWindow.isMinimized()) mainWindow.restore();
      mainWindow.show();
      mainWindow.focus();
    } else if (runtimePaths) createWindow(runtimePaths);
  });
  const free = process.platform === 'win32' ? storageIsFree(app.getPath('userData')) : true;
  app.whenReady().then(async () => {
    if (!await free) console.error('The settings are still in use by another program.');
    const paths = gamePaths({ packaged: app.isPackaged, appPath: app.getAppPath(), resourcesPath: process.resourcesPath });
    await assertGameRuntime(paths);
    protocol.handle(GAME_SCHEME, await createGameProtocolHandler(paths));
    const allowed = (contents, permission) => ['fullscreen', 'pointerLock'].includes(permission) && isGameNavigation(contents?.getURL());
    session.defaultSession.setPermissionRequestHandler((contents, permission, callback) => callback(allowed(contents, permission)));
    session.defaultSession.setPermissionCheckHandler((contents, permission) => allowed(contents, permission));
    const mac = process.platform === 'darwin';
    Menu.setApplicationMenu(Menu.buildFromTemplate([
      ...(mac ? [{ role: 'appMenu', label: APP_NAME }] : [{ label: 'Game', submenu: [{ role: 'quit', label: 'Quit' }] }]),
      { label: 'View', submenu: [{ role: 'togglefullscreen', accelerator: mac ? 'Control+Command+F' : 'F11' }] },
      ...(mac ? [{ role: 'windowMenu' }] : []),
    ]));
    runtimePaths = paths;
    createWindow(paths);
    app.on('activate', () => { if (BrowserWindow.getAllWindows().length === 0) createWindow(paths); });
  }).catch((error) => {
    console.error(error);
    dialog.showErrorBox(APP_NAME, 'The game cannot start.\n' + error.message);
    app.quit();
  });
  app.on('window-all-closed', () => { if (process.platform !== 'darwin') app.quit(); });
  // Under Wine Chromium's own way out can hang for good. The program then keeps the settings for itself, and the next start
  // goes on without them. So write everything, and end from outside.
  if (wine) app.on('will-quit', (event) => {
    event.preventDefault();
    session.defaultSession.flushStorageData();
    setTimeout(() => process.kill(process.pid, 'SIGKILL'), 700);
  });
}
