//	Reinder Nijhoff
//
//	10:36 12-12-00	-- bestand gemaakt


var POPUP_JSTIP=true
var POPUP_JSTIP_FUNC="SwJsTip"
var POPUP_JSTIP_ICON="lib/images/icons/text.gif"

Q_Tip.Texts = new Array()
Q_Tip.Titels = new Array()
Q_Tip.AantalText = 0
Q_Tip.Filenames = new Array()
Q_Tip.ItemInfo = new Array()

function SwJsTip( filenaam )
{
	match=-1;
	for( tl=0; tl<Q_Tip.AantalText; tl++){alert(Q_Tip.Filenames[tl]);
		if( Q_Tip.Filenames[tl]==filenaam ) match=tl;}
	if(match==-1) alert('ERROR\n\n'+filenaam+' niet gevonden');
	else
	{
		if(POPUP_HTML) SwTip(Q_Tip.Texts[match], Q_Tip.Titels[match]);
	}
}