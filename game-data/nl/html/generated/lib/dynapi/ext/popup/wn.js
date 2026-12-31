// voor WN
var POPUP_JSTIP=true
var POPUP_JSTIP_FUNC="SwJsTip"
var POPUP_JSTIP_ICON="WNjs/images/tekst.gif"

var POPUP_AANPAK=true
var POPUP_AANPAK_FUNC="SwTip"
var POPUP_AANPAK_ICON="WNjs/images/aanpak.gif"

var POPUP_EXTRA=true
var POPUP_EXTRA_FUNC="SwTip"
var POPUP_EXTRA_ICON="WNjs/images/extra.gif"

var POPUP_INFO=true
var POPUP_INFO_FUNC="SwTip"
var POPUP_INFO_ICON="WNjs/images/weetje.gif"

var POPUP_GOED=true
var POPUP_GOED_FUNC="SwTip"
var POPUP_GOED_ICON="WNjs/images/antwoord.gif"

var POPUP_PAWAARDE=true
var POPUP_PAWAARDE_FUNC="SwPAWaarde"
var POPUP_PAWAARDE_ICON="WNjs/images/pawaarde.gif"

function SwPAWaarde(arg)
{
	SwTip("De PA-waarde is: "+(arg||0)+"%", "PA-Waarde")
}