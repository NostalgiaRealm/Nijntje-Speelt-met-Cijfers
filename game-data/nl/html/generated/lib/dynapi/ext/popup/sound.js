//	Reinder Nijhoff
//
//	10:26 19-3-01	-- bestand gemaakt
//

var POPUP_WAV=true;
var POPUP_WAV_FUNC="SwWav";
var POPUP_WAV_ICON="lib/images/icons/sound.gif";

function SwWav(arg1, arg2)
{
	arg2=arg2||'niks'

	arg1=arg1||'niks'	//	hack om vastloper te omzeilen
	arg2='niks'
	if(arg1!='niks')
	{
		if(arg2=='niks') Q_TIPHIDE=true;
		HdTip();
		Q_Tip.WF=true
		var arg="<EMBED SRC=\""+arg1+"\" HIDDEN=\"TRUE\" AUTOSTART=\"TRUE\" LOOP=\"FALSE\" NAME=\"firstSound\" MASTERSOUND></EMBED>"
		SwTip(arg, arg2);
		Q_Tip.WF=false
	}
}