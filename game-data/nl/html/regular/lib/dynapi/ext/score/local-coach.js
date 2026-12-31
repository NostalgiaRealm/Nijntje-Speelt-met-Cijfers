//		Reinder Nijhoff		09:30 10-5-01
//		Scato Eggen		16:55 19-7-01

Q_InitF += "local_init();"

function local_init()
{
	if(Q_LCen)
	{
		Q_HdQF += "local_hdq();"
		Q_SwQF += "local_swq();"
	}
}

function local_get_info(str, keyword)
{
	var tmpstr="";
	str=str.toLowerCase();
	keyword=keyword.toLowerCase();
	ind=str.indexOf("|"+keyword+"|")
//	alert(keyword+'\n'+str);
	if(ind>=0)
	{
		tmpstr=str.substring(ind+1)
//		alert(tmpstr)
		ind=tmpstr.indexOf("|");
		tmpstr=tmpstr.substring(ind+1);
		ind=tmpstr.indexOf("|");
		tmpstr=tmpstr.substring(0, ind);
//		alert(tmpstr)
		return tmpstr;
	}
	return tmpstr;
}

function local_swq()
{
	var info="["+local_get_info(Q.ItemInfo, "summary")+"]";
	Q_LC.Wr("_QDATA1_", "["+Q.FileName+"]"+info+"|", true );
}

function local_hdq()
{
	var obj=score.vraagdata[ score.vragengemaakt ];
	if(obj.ok) var okstr="O"; 
	else {if(obj.Stop) var okstr="X"; else okstr="E";}
	var pog=obj.pogingen;

	Q_LC.Wr("_QDATA2_", 
	"["+obj.end_time+"]"+			// totale tijd
	"["+obj.end_think_time+"]"+		// denktijd
	"["+okstr+"]"+				// ok
	"["+pog+"]"+				// pogingen
	"[]"+						// aantal aanslagen
	"[]"+						// aantal correcties
	"[]"+						// aantal fouten
	"["+obj.SwTip+"]"+			// tip opgevraagd
	(obj.antwstr||"[]")+			// antwoord
	"|", true	);
}