//	Reinder Nijhoff
//

function selectBlank_Init()
{
	if(Q.FirstTime)
	{
		if(Q.Picture!="")
		{
			Q.Picpos=Q.Picpos||'top';
			if(Q.Picpos===true) Q.Picpos='left';

			if(Q.Picpos=='left'){var test = "<table class=iqi border=0 cellspacing=2 cellpadding=0 width=100%><tr><td class=iqi width=1% valign=texttop>"+Q.Picture+"</td><td class=iqi valign=texttop>\n"+Q.Vraag+"</td></tr></table>";}
			else if(Q.Picpos=='right'){var test = "<table class=iqi border=0 cellspacing=2 cellpadding=0 width=100%><tr><td class=iqi valign=texttop>\n"+Q.Vraag+"</td><td class=iqi width=1% valign=texttop>"+Q.Picture+"</td></tr></table>";}
			else if(Q.Picpos=='bottom'){var test = Q.Vraag+"<br>\n<center>"+Q.Picture+"</center>";}
			else {var test = "<center>"+Q.Picture+"</center><br>\n"+Q.Vraag;}
		}
		else var test=Q.Vraag;
		ChQ(test);
	}
	// ga nu de tekst zo bewerken dat er select dingentjes in komen..
	var values=Q.selectlist.split("#X#");
	
	Q.antwoorden=new Array();
	str=InvForm()+Q.Text+"<form>";

	for(var tl=0; tl<values.length; tl++)
	{
		if(values[tl]!="")
		while(str.indexOf(" "+values[tl]+" ")>=0)
		{
			Q.An[ Q.optionteller ]=999;
			Q.antwoorden[ Q.optionteller ]=tl;
			str=str.replace(" "+values[tl]+" ", " "+optionVeld(0, values, "","")+" ");
		}
	}
//	alert(str);
	ChAn(str);		

}

function selectBlank_Evaluate()
{
//	alert(Q.An+"\n"+Q.antwoorden);

	var values=Q.selectlist.split("#X#");
	str=InvForm()+Q.Text+"<form>";
	var cor=true;

	for(var tl=0; tl<values.length; tl++)
	{
		if(values[tl]!="")
		while(str.indexOf(" "+values[tl]+" ")>=0)
		{
			if(Q.antwoorden[ Q.optionteller ]==Q.An[Q.optionteller])	// het is goed
			{
				str=str.replace(" "+values[tl]+" ", " <font color="+Q_Green+">"+values[tl]+"</font> ");
				Q.optionteller++;
			}
			else
			{
				if(Q.AantalKansen && ((Q.AantalKansen-1)<=Q.IQIKT))
				{
					str=str.replace(" "+values[tl]+" ", " <font color="+Q_Red+">"+values[tl]+"</font> ");
					Q.optionteller++;
				}
				else str=str.replace(" "+values[tl]+" ", " "+optionVeld(0, values, "","")+" ");
				cor=false;
			}
		}
	}
	ChAn(str);
	if(cor) SwFbToF( cor, Q.CorA, "", "", ""); 
	else SwFbToF( cor, Q.CorF, "", "", ""); 
}