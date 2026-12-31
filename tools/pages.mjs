// Prepares pages of a page-and-Flash disc for source/cdweb: puts the compatibility script and the Flash player in front.
// The original text stays byte for byte the same after that.
const latin = (b) => b.toString('latin1');
export function preparePage(bytes, up) {
  const text = latin(bytes), doctype = /^\s*<!doctype[^>]*>/i.exec(text)?.[0] ?? '';
  const flash = /<body/i.test(text) && !/<frameset/i.test(text) ? `<script src="${up}_/flash/ruffle.js"></script>` : '';
  return Buffer.from(`${doctype}<script src="${up}_/compat.js"></script>${flash}${text.slice(doctype.length)}`, 'latin1');
}
