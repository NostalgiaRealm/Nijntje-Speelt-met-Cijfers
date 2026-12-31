//	Reinder Nijhoff
//
//	10:27 22-5-01	-- bestand gemaakt
//

var POPUP_HYPERLINK=true;
var POPUP_HYPERLINK_FUNC="SwLink";
var POPUP_HYPERLINK_ICON="lib/images/icons/hyperlink.gif";

function SwLink(arg1)
{
	if((arg1+"").indexOf("http")<0) arg1="http://"+arg1;
	mywindow = window.open(arg1, "link", "width=600,height=400,toolbar=yes,scrollbars=yes,menubar=yes,titlebar=yes,resizable=yes,location=yes,personalbar=yes" )
}