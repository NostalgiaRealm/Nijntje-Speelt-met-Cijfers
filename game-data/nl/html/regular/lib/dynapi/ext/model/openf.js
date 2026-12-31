//	Reinder Nijhoff
//
//	11:15 11-12-00	-- check toegevoegd
//	16:27 5-12-00	-- code los van model gemaakt..
//
//	15:58 22-11-00	-- laat invulzin pas zien bij hide feedback
//	17:59 21-11-00	-- kan zelf verboden woorden toevoegen
//	12:36 21-11-00	-- tekst in tekstveld na fout
//	10:36 21-11-00	-- bestand gemaakt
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
//

function OpenF_Init()
{
	if( IQI_parseInt(Q.ID.charAt(5))<4)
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

		for(t1=0; t1<Q.Op.length; t1++) Q.TorF[t1] = Q.True[ Q.NmbFb[t1] ]
	}
	ChAn(tfVeld(1),1)
	Q.An[1]=""
	if( IQI_parseInt(Q.ID.charAt(4))<2) tfSetT(1,""); else tfSetT(1,"illegal copy");
}

function OpenF_Evaluate()
{
	if(Q_Debug) alert(Q.An[1])

	if(Q_Score==true) score.antwstr( Q.An[1] )

	var returnw = open_match( Q.An[1], Q.Op, Q.Check, Q.TorF, Q.extrasyn, Q.extranokern )
	if(returnw>-1) SwFbToF( Q.True[ Q.NmbFb[returnw] ], Q.Fb[ Q.NmbFb[returnw] ], Q.vv[ Q.NmbFb[returnw] ],'',Q.NmbFb[returnw] )
	else SwFbToF( false, "", "")
}