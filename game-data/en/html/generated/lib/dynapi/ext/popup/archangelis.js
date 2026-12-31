//		Reinder Nijhoff	11:59 2-1-02
//

var POPUP_ARCHANGELIS=true
var POPUP_ARCHANGELIS_FUNC="SwArch"
var POPUP_ARCHANGELIS_ICON="lib/images/icons/sound.gif"

var present=0;
var nn = 0;

document.write('<OBJECT id="arch" CLASSID="CLSID:13389B85-B6CD-11D3-8A64-00105A2F4EA9">');
document.write('lib/archangelis/detectnn.js');
document.write('</OBJECT>');
document.write('<script language="VBscript" src="lib/archangelis/detect.js"></script>');
document.write('<script language="javascript" src="lib/archangelis/functions3.js"></script>');
document.write('<script src="http://www.archangelis.com/js/librarynl.js"></script>');

function SwArch(tekst)
{
	Say(tekst);
}