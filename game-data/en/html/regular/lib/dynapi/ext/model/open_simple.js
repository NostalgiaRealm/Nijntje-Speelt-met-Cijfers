//	Reinder Nijhoff
//
//	09:54 23-2-01	-- model gemaakt
//
//	Check Case			FLAG1
//	Check Punctuation		FLAG2
//	Check Accents		FLAG4
//	Use Synonyms		FLAG8
//	Ignore Common words	FLAG16
//	Ignore Order		FLAG32
//	Ignore Spelling errors	FLAG64
//	Check Keywords only	FLAG128
//	Check Spelling errors	FLAG256

function OpenSimp_Init()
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
		ChQ(test)
	
		for(t1=0; t1<Q.Op.length; t1++) Q.Chk[t1] = Q.Check
	}
	if((Q.InvZin||1)==1)
	{	// geen invulzin
		Q.InvZin="_";
	}
	if((Q.blankl||1)==1) Q.blankl=0;
	ChAn(InvoerVeld(1,Q.blankl,Q.InvZin.split("_")[0],(Q.InvZin.split("_")[1]||".")), 1)

	Q.An[1]=""
	InvSetT(1,"")
	if(!Q.swtxt) InvSetT(1, Q.crttxt)
}

function OpenSimp_Evaluate()
{
	if(Q_Debug) alert(Q.An[1])

	if(Q_Score==true) score.antwstr( Q.An[1] )

	ee=IQI_parseInt(Q.ID.charAt(8));	t=10*IQI_parseInt(Q.ID.charAt(15+ee))+IQI_parseInt(Q.ID.charAt(16+ee));
	if(t==0 || Q.CD.charAt(t+1)=='e')
	var returnw = open_match( Q.An[1], Q.Op, Q.Chk, Q.True, Q.extrasyn, Q.extranokern )
	//alert(returnw)
	if(returnw>-1) SwFbToF( Q.True[ returnw ], Q.Fb[returnw ], Q.vv[ returnw ],'', returnw)
	else SwFbToF( false, "", "")

	if(Q.swtxt && Q.IQIKT==1) InvSetT(1, Q.crttxt)
}