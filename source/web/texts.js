// Every text the port adds. The game's own texts and speech come from the discs.
export const TEXTS = {
  nl: {
    skip: 'Overslaan ⏭', skipTitle: 'Overslaan (E, spatie, Enter, Esc of controllerknop X)', retry: 'Opnieuw proberen', paused: 'Gepauzeerd', resume: 'Verder spelen',
    mute: 'Geluid aan of uit', full: 'Volledig scherm', pause: 'Pauze (P)', settings: 'Instellingen', resolution: 'Resolutie van de tekeningen', resAuto: 'Automatisch (schermresolutie)',
    volume: 'Volume', touch: 'Aanraken: je vinger beweegt de muisaanwijzer', showSkip: 'Toon knop Overslaan', showFps: 'Toon beeldsnelheid', speed: 'Snelheid aanwijzer (aanraken en controller)',
    language: 'Andere taal', hide: 'Verberg alle knoppen (F9)', hideHint: 'Terughalen: F9, tik met drie vingers tegelijk, of houd Select/View op de controller ingedrukt.',
    controls: 'Besturing', controlsText: `Muis: aanwijzen, klikken en slepen.
Aanraken: schuiven beweegt de aanwijzer, tikken klikt. Even stilhouden en dan schuiven: slepen. Staat dit uit, dan tik en sleep je direct.
E, spatie, Enter of Esc: overslaan. P: pauze. F9: alle knoppen verbergen.

Controller
Sticks: aanwijzer (D-pad: langzaam)
A / kruisje: klikken en slepen (vasthouden)
B / rondje: terug naar het hoofdmenu
X / vierkant: overslaan
Start: pauze
Select / View: instellingen; vasthouden: alle knoppen verbergen of tonen`,
    extras: 'Verborgen op de cd-rom', extrasHint: 'Deze pagina’s staan op de cd-rom, maar geen enkele knop in het spel leidt erheen.',
    about: 'Over deze versie', aboutText: `Nijntje Speelt met Cijfers (2003), ontwikkeld door Palm Plus Multimedia. De Engelse uitgave heet Miffy Plays with Numbers.

De oorspronkelijke pagina’s, scripts en Flash-films draaien hier in je browser, met Ruffle als Flash-speler. Er wordt niets van je naar internet gestuurd.

nijntje © Mercis bv.`,
    licences: 'Licenties van gebruikte software', close: 'Sluiten',
    loading: 'Laden…', starting: 'Even geduld, nijntje komt eraan…', busy: (s) => `De server is even druk. Het spel wacht ${s} s en laadt dan verder…`, failed: (f, s) => `${f} kon niet geladen worden (${s ? 'HTTP ' + s : 'geen verbinding'}).`, retrying: 'Opnieuw proberen…',
    touchHint: 'Schuif je vinger over het scherm om de aanwijzer te bewegen. Tik om te klikken. Slepen: vinger even stilhouden, dan schuiven.', padHint: 'Je browser kent de indeling van deze controller niet. De knoppen kunnen anders zitten.',
    film: 'Deze film kan hier niet afgespeeld worden.', filmTap: 'Tik op de film om hem te starten.', noStart: (why) => `Het spel kan niet starten: ${why}`, noWorker: 'deze browser laat geen service workers toe. Probeer een gewoon (geen privé-)venster of een andere browser.', address: (u) => `De cd-rom verwijst naar ${u}`,
  },
  en: {
    skip: 'Skip ⏭', skipTitle: 'Skip (E, Space, Enter, Esc or controller button X)', retry: 'Try again', paused: 'Paused', resume: 'Continue',
    mute: 'Sound on or off', full: 'Full screen', pause: 'Pause (P)', settings: 'Settings', resolution: 'Resolution of the drawings', resAuto: 'Automatic (screen resolution)',
    volume: 'Volume', touch: 'Touch: your finger moves the mouse pointer', showSkip: 'Show the Skip button', showFps: 'Show FPS counter', speed: 'Pointer speed (touch and controller)',
    language: 'Other language', hide: 'Hide all buttons (F9)', hideHint: 'To bring them back: F9, tap with three fingers at once, or hold Select/View on the controller.',
    controls: 'Controls', controlsText: `Mouse: point, click and drag.
Touch: slide to move the pointer, tap to click. Hold still and then slide to drag. With this off, tap and drag directly.
E, Space, Enter or Esc: skip. P: pause. F9: hide all buttons.

Controller
Sticks: pointer (D-pad: slowly)
A / Cross: click and drag (hold)
B / Circle: back to the main menu
X / Square: skip
Start: pause
Select / View: settings; hold: hide or show all buttons`,
    extras: 'Hidden on the CD-ROM', extrasHint: 'These pages are on the CD-ROM, but no button in the game leads to them.',
    about: 'About this version', aboutText: `Miffy Plays with Numbers (2003), developed by Palm Plus Multimedia. The original Dutch edition is called Nijntje Speelt met Cijfers.

The original pages, scripts and Flash films run here in your browser, with Ruffle as the Flash player. Nothing about you is sent to the internet.

miffy © Mercis bv.`,
    licences: 'Licences of the software used', close: 'Close',
    loading: 'Loading…', starting: 'One moment, Miffy is on her way…', busy: (s) => `The server is busy. The game waits ${s} s and then goes on loading…`, failed: (f, s) => `${f} could not be loaded (${s ? 'HTTP ' + s : 'no connection'}).`, retrying: 'Trying again…',
    touchHint: 'Slide your finger over the screen to move the pointer. Tap to click. To drag, hold still first, then slide.', padHint: 'Your browser does not know the layout of this controller. Its buttons may be in other places.',
    film: 'This film cannot be played here.', filmTap: 'Tap the film to start it.', noStart: (why) => `The game cannot start: ${why}`, noWorker: 'this browser does not allow service workers. Try a normal (not private) window or another browser.', address: (u) => `The CD-ROM points to ${u}`,
  },
};
