//	Reinder Nijhoff
//
//	10:26 19-3-01	-- bestand gemaakt
//

var POPUP_COOKIE=true;
var POPUP_COOKIE_FUNC="SwCookie";
var POPUP_COOKIE_ICON="lib/images/icons/text.gif";

function SwCookie(arg1, arg2, arg3)
{
	DynAPI.cookies.saveCookie(arg1||"x", arg2||"x", arg3||999);
}