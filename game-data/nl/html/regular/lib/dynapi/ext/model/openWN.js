//	Reinder Nijhoff
//
//	12:09 21-2-01	-- bestand gemaakt
//

DynAPI.include('core.ext.popup.wn.js')

function OpenWN_Init()
{
	if(Q.FirstTime)
	{
		if(Q.Picture!="")
		{
			Q.Picpos=Q.Picpos||'top';
			if(Q.Picpos===true) Q.Picpos='left';

			if(Q.Picpos=='left'){var test = "<table border=0 cellspacing=2 cellpadding=0 width=100%><tr><td width=1% valign=texttop>"+Q.Picture+"</td><td valign=texttop>\n"+Q.Vraag+"</td></tr></table>";}
			else if(Q.Picpos=='right'){var test = "<table border=0 cellspacing=2 cellpadding=0 width=100%><tr><td valign=texttop>\n"+Q.Vraag+"</td><td width=1% valign=texttop>"+Q.Picture+"</td></tr></table>";}
			else if(Q.Picpos=='bottom'){var test = Q.Vraag+"<br>\n<center>"+Q.Picture+"</center>";}
			else {var test = "<center>"+Q.Picture+"</center><br>\n"+Q.Vraag;}
		}
		else var test=Q.Vraag;
		ChQ(test,1,Q.PopUp+'@@'+Q.PopUpHigh)  
	
		
		for(t1=0; t1<Q.Op.length; t1++) Q.TorF[t1] = Q.True[ Q.NmbFb[t1] ]
	}
	ChAn(InvoerVeld(1,0,"",""),1)
	Q.An[1]=""
	InvSetT(1,"")
	if(!Q.swtxt) InvSetT(1, Q.crttxt)
}

function OpenWN_Evaluate()
{
	if(Q_Debug) alert(Q.An[1])

	if(Q_Score==true) score.antwstr( Q.An[1] )

	ee=IQI_parseInt(Q.ID.charAt(8));	t=10*IQI_parseInt(Q.ID.charAt(15+ee))+IQI_parseInt(Q.ID.charAt(16+ee));
	if(t==0 || Q.CD.charAt(t+1)=='e')
	var returnw = open_match( Q.An[1], Q.Op, Q.Check, Q.TorF, Q.extrasyn, Q.extranokern )

	tekst=Q.weetje+'|'+Q.extra+'|'+Q.goedantwoord+'|'+Q.PopUp+'@@'+(Q.hl[Q.NmbFb[returnw]]||"")+'|POPUP_PAWAARDE|'+(Q.PAWaarde[ Q.NmbFb[returnw]]||"");
	if(returnw>-1) SwFbToF( Q.True[ Q.NmbFb[returnw] ], Q.Fb[ Q.NmbFb[returnw] ], Q.vv[ Q.NmbFb[returnw] ],tekst, Q.NmbFb[returnw])
	else SwFbToF( false, "", "",tekst)

	if(Q.swtxt && Q.IQIKT==1) InvSetT(1, Q.crttxt)
}

Q_HdFbF+="if( IQI_parseInt(Q.ID.charAt(5))>3) Q_SwFTF+=';;;';"
