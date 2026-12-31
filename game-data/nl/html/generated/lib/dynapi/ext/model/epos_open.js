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

function epos_OpenStand_Init()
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
		ChQ(test)

		var tmp=Q.Op.length
		for(var tl=0; tl<tmp; tl++)
		{
			var syntmp=Q.OpSyn[tl].split('#X#');
			for(var tl2=0; tl2<syntmp.length; tl2++)
			{
				if(syntmp[tl2]||'xx'!='xx')
				{
					var tmp2=Q.Op.length
Q.Fb[tmp2] = Q.Fb[tl]
Q.True[tmp2] = Q.True[tl]
Q.vv[tmp2] = Q.vv[tl]
Q.Op[tmp2] = syntmp[tl2]
Q.OpSyn[tmp2] = ""
Q.Chk[tmp2] = Q.Chk[tl]
				}
			}
		}
	}
	if((Q.InvZin||1)==1)
	{	// geen invulzin
		Q.InvZin="_";
	}

// split de vraag in verschillende stukken
	Q.zinpart=Q.InvZin.split('_')
	Q.aantalinv=Q.zinpart.length-1
	
	str=InvForm()
	for(t1=0; t1<Q.aantalinv; t1++)
	{
 		str+=Q.zinpart[t1]+InvVeld(t1+1,12)
		Q.An[t1]=""
	}

	ChAn(str+Q.zinpart[ Q.aantalinv ]+"</form>", 1)

	for(t1=0; t1<Q.aantalinv; t1++) InvSetT(t1+1, "");
	Q.FrmNmb=1
}

function epos_OpenStand_Evaluate()
{
	Q.Ans=""
	Q.Ans+=Q.zinpart[0]||' ';
	for( t1=0; t1<Q.aantalinv; t1++)
	{
		Q.Ans+=(Q.An[t1+1]||' ');
		Q.Ans+=' '+Q.zinpart[t1+1]
	}
	if(Q_Debug) alert(Q.Ans)
	if(Q_Score==true) score.antwstr( Q.Ans )

	ee=IQI_parseInt(Q.ID.charAt(8));	t=10*IQI_parseInt(Q.ID.charAt(15+ee))+IQI_parseInt(Q.ID.charAt(16+ee));
	if(t==0 || Q.CD.charAt(t+1)=='e')
	var returnw = open_match( Q.Ans, Q.Op, Q.Chk, Q.True, Q.extrasyn, Q.extranokern )
	//alert(returnw)
	if(returnw>-1) SwFbToF( Q.True[ returnw ], Q.Fb[returnw ], Q.vv[ returnw ],'', returnw)
	else SwFbToF( false, "", "")

	if(Q.swtxt && Q.IQIKT==1) InvSetT(1, Q.crttxt)
}