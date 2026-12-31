//	Reinder Nijhoff
//
//	10:00 7-2-01	-- bestand gemaakt
//


var POPUP_FLASH=true
var POPUP_FLASH_FUNC="SwFlash"
var POPUP_FLASH_ICON="lib/images/icons/flash.gif"

var POPUP_AVI=true
var POPUP_AVI_FUNC="SwAvi"
var POPUP_AVI_ICON="lib/images/icons/avi.gif"

function SwFlash(arg1, arg2, arg3, arg4)
{
//	var arg2=""	// hack om vastloper te voorkomen

	arg1=arg1||'niks'
	if(arg1!='niks')
	{
		var arg="<object classid=\"clsid:D27CDB6E-AE6D-11cf-96B8-444553540000\" codebase=\"http://download.macromedia.com/pub/shockwave/cabs/flash/swflash.cab#version=4,0,2,0\" width="+(arg3||1)+" height="+(arg4||1)+">"
		arg+="<param name=movie value=\""+arg1+"\"><param name=quality value=high>"
		arg+="<embed src=\""+arg1+"\" quality=high pluginspage=\"http://www.macromedia.com/shockwave/download/index.cgi?P1_Prod_Version=ShockwaveFlash\" type=\"application/x-shockwave-flash\" width="+(arg3||1)+" height="+(arg4||1)+">"
		arg+="</embed></object>"
		Q_Tip.scroll=false;
		SwTip(arg, arg2, true);
		Q_Tip.scroll=true;
		Q_Tip.wegklikbaar=false;
	}
}

function SwAvi(arg1, arg2)
{
	arg1=arg1||'niks'
	if(arg1!='niks')
	{
		var arg="<center>"
		arg+="<embed src="+arg1+" autostart=true loop=false width=320 height=240 controller=false id=IQI_movie>"
		arg+="</embed>"
		arg+="</center>"	

		Q_Tip.scroll=false;
		Q_Tip.WF=true;
		SwTip(arg, arg2, true);
		Q_Tip.scroll=true;
		Q_Tip.WF=false;
	}
}