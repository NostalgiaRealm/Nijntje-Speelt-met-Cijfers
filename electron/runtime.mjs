// Paths, origin and renderer settings of the desktop wrapper (no Electron import: testable in Node).
import { renameSync } from 'node:fs';
import path from 'node:path';

export const APP_NAME = 'Nijntje Speelt met Cijfers';
export const GAME_SCHEME = 'nijntjecijfers';
export const GAME_ORIGIN = 'nijntjecijfers://game';

/** The packaged export lives in resources/game; a checkout runs from dist/web (node tools/build.mjs). */
export function gamePaths({ packaged, appPath, resourcesPath }) {
  return {
    root: packaged ? path.join(resourcesPath, 'game') : path.join(appPath, 'dist/web'),
    icon: path.join(appPath, 'desktop/icons/icon.png'),
  };
}

/** NIJNTJECIJFERS_USER_DATA: an absolute directory for an isolated profile (tests, portable use). */
export function userDataPath(appData, override) {
  if (override !== undefined && override !== '') {
    if (!path.isAbsolute(override)) throw Error('NIJNTJECIJFERS_USER_DATA must be an absolute directory path.');
    return path.normalize(override);
  }
  return path.join(appData, APP_NAME);
}

export function launchURL(argv) {
  const query = argv.find((arg) => arg.startsWith('--game-query='));
  return GAME_ORIGIN + '/' + (query ? '?' + query.slice(13) : '');
}

export function isGameNavigation(value) {
  try {
    const url = new URL(value);
    return url.protocol === GAME_SCHEME + ':' && url.hostname === 'game' && !url.port && !url.username && !url.password && ['/', '/index.html'].includes(url.pathname);
  } catch {
    return false;
  }
}

export const RENDERER_PREFERENCES = Object.freeze({
  nodeIntegration: false, nodeIntegrationInWorker: false, nodeIntegrationInSubFrames: false,
  contextIsolation: true, sandbox: true, webSecurity: true, allowRunningInsecureContent: false,
  webviewTag: false, spellcheck: false, autoplayPolicy: 'no-user-gesture-required',
});

/**
 * A program that was just closed can hold the settings for some seconds more (seen under Wine: 10 s). Chromium would then
 * go on with an empty storage of its own and forget it afterwards. Windows lets nobody rename a file that is open, so that
 * tells when it is free. From the port of A2 Racer II.
 */
export async function storageIsFree(profile, { seconds = 20, rename = renameSync } = {}) {
  const lock = path.join(profile, 'Local Storage', 'leveldb', 'LOCK');
  for (const end = Date.now() + seconds * 1000; ;) {
    try { rename(lock, lock + '.free'); rename(lock + '.free', lock); return true; } catch (error) {
      if (error.code === 'ENOENT') return true;
      if (Date.now() >= end) return false;
    }
    await new Promise((done) => { setTimeout(done, 200); });
  }
}
