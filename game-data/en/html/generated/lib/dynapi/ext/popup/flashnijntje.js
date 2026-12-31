//	Reinder Nijhoff
//
//	13:26 16-5-01	-- bestand gemaakt
//

var POPUP_FLASH=true
var POPUP_FLASH_FUNC="SwFlash"
var POPUP_FLASH_ICON="lib/images/icons/flash.gif"

var POPUP_AVI=true
var POPUP_AVI_FUNC="SwAvi"
var POPUP_AVI_ICON="lib/images/icons/avi.gif"

function SwFlash(arg1, arg2)
{
	var arg2=""	// hack om vastloper te voorkomen
	

// nijntje hack
	if(miffy_nextquestion)
	{
		if(is.ns) setTimeout('end_flash()', 6000);
	//	alert('test');
	}

	arg1=arg1||'niks'
	if(arg1!='niks')
{
	var arg="<object classid=\"clsid:D27CDB6E-AE6D-11cf-96B8-444553540000\" codebase=\"http://download.macromedia.com/pub/shockwave/cabs/flash/swflash.cab#version=4,0,2,0\" width=1 height=1>"
	arg+="<param name=movie value=\""+arg1+"\"><param name=quality value=high><PARAM NAME=bgcolor VALUE=#FE4000> "
	arg+="<embed src=\""+arg1+"\"  bgcolor=#FE4000 quality=high pluginspage=\"http://www.macromedia.com/shockwave/download/index.cgi?P1_Prod_Version=ShockwaveFlash\" type=\"application/x-shockwave-flash\" width=1 height=1>"
	arg+="</embed></object>"
	Q_Tip.scroll=false;
	SwTip(arg, arg2);
	Q_Tip.scroll=true;
}
}