//	Reinder Nijhoff
//
//	14:29 21-5-01	-- niet meer WN compatible
//	14:37 29-12-00	-- scroll naar eerste highlight
//	09:44 14-12-00	-- highlight lijstje toegevoegd.
//	10:36 12-12-00	-- bestand gemaakt


var POPUP_JSTIP=true
var POPUP_JSTIP_FUNC="SwJsTip"
var POPUP_JSTIP_ICON="lib/images/icons/text.gif"

function SwJsTip( filenaam, highlights )
{
	if(Q_Debug) alert(filenaam+', '+highlights)
	match=-1;
	for( tl=0; tl<Q_Tip.AantalText; tl++){
		if( Q_Tip.Filenames[tl]==filenaam ) match=tl;
		//alert(Q_Tip.Filenames[tl]+' == '+filenaam);
		}

	if(match==-1) alert('could not find '+filenaam);
	else
	{
		var tekst=Q_Tip.Texts[match]
		if(highlights!=null && highlights!='')
		{
			ar=highlights[0]||'Qniks'
			if(ar!='Qniks')
			for(tl=0; tl<highlights.length; tl++)
			if(highlights[tl]!='')
			{
				eval('zoek=/'+highlights[tl]+'/g')
				tekst=tekst.replace(zoek, '<font color='+Q_SignC+'>'+highlights[tl]+'</font>')
			}
		}
		if(POPUP_HTML) SwTip(tekst, Q_Tip.Titels[match]);
// en scroll naar de eerste highlight..
		if(Q_Tip.scrolldiv||false)
		{
			var y=IQI_parseInt( (Q_Tip.clipdiv.getHeight()-Q_ScrH)*tekst.indexOf('<font color='+Q_SignC+'>')/(tekst.length) )
			if(y==0 && Q_ScrAu) y=Q_Tip.clipdiv.getHeight()-Q_ScrH;
			Q_Tip.scrolldiv.moveTo(0,y)
			Q_Tip.scrtxt( y )
		}
	}
}