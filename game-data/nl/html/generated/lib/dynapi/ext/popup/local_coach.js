//	Reinder Nijhoff
//
//	11:38 6-2-01	-- bestand gemaakt
//

var POPUP_LC_WF=true
var POPUP_LC_WF_FUNC="LC_WF"
var POPUP_LC_WF_ICON="lib/images/icons/text.gif"

Q_LCen=true;
Q_LCEn=true;

function LC_WF( file, text )
{
	Q_LC.str+="|FILE="+file+"|"+text.replace('|','')+"|";
}