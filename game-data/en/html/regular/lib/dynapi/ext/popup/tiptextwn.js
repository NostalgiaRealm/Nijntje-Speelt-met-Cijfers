//	Reinder Nijhoff
//
//	10:36 12-12-00	-- bestand gemaakt


var POPUP_JSTIPwn=true
var POPUP_JSTIPwn_FUNC="SwJsTipwn"
var POPUP_JSTIPwn_ICON="lib/images/icons/text.gif"

Q_Tip.Texts = new Array()
Q_Tip.Titels = new Array()
Q_Tip.AantalText = 0
Q_Tip.Filenames = new Array()
Q_Tip.ItemInfo = new Array()

function SwJsTipwn( filenaam, fonttag )
{
	match=-1;
	for( tl=0; tl<Q_Tip.AantalText; tl++)
		if( Q_Tip.Filenames[tl]==filenaam ) match=tl;
	if(match==-1) alert('could not find '+filenaam);
	else
	{
		if(POPUP_HTML) 
		{
			eval('zoek=/font'+fonttag+'/gi')
			str=Q_Tip.Texts[match].replace(zoek, 'font')
			SwTip(str, Q_Tip.Titels[match]);
// en scroll naar de eerste highlight..
			var y=IQI_parseInt( (Q_Tip.clipdiv.getHeight()-Q_ScrH)*str.indexOf(fonttag)/(str.length) )
			alert(y)
			Q_Tip.scrtxt( y )
		}
	}
}