//	Reinder Nijhoff
//
//	13:55 10-12-01

function Blank_Init()
{
	Q.An=new Array();
	Q.blankl=Q.blankl||new Array();
	ee=IQI_parseInt(Q.ID.charAt(8)); t=10*IQI_parseInt(Q.ID.charAt(12+ee))+IQI_parseInt(Q.ID.charAt(13+ee));
	if(t==0 || IQI_parseInt(Q.CD.charAt(t+1))==2)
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
		Q.zinpart=Q.InvZin.split('_')
		Q.aantalinv=Q.zinpart.length-1
		for(t1=0; t1<Q.aantalinv; t1++)
		{
			Q.OptA[t1] = new Array()
			Q.OptC[t1] = new Array()
			Q.OptT[t1] = new Array()
			Q.OptN[t1] = new Array()
			chk=false
			tl=0
			for(t2=Q.AnOp.length-1; t2>=0; t2--)
			if(Q.AnNmb[t2]==(t1+1) || ((Q.AnNmb[t2]+"").indexOf((t1+1)+"")>=0))
 			{
				Q.OptA[t1][tl]=Q.AnOp[t2]
				Q.OptC[t1][tl]=Q.AnCheck[t2]
 				Q.OptT[t1][tl]=Q.AnTrue[t2]
 				Q.OptN[t1][tl]=t2
 				tl++; chk=true;
 			}
			if(!chk) alert('Error!\n\nVoor invulveld '+(t1+1)+' is geen antwoord ingevuld!')
		}
	}
	str=InvForm(true)
	for(t1=0; t1<Q.aantalinv; t1++)
	{
		lengte=Q.blankl[t1]||12;
 		str+=Q.zinpart[t1]+InvVeld(t1+1,lengte)
		Q.OptGI[t1]=false
		Q.An[t1]=""
	}
	ChAn(str+Q.zinpart[ Q.aantalinv ]+"</form>", 1)
	for(t1=0; t1<Q.aantalinv; t1++)
 		InvSetT(t1+1, "")
	Q.FrmNmb=1
}

function Blank_Evaluate()
{
	antwstr=""
	ee=IQI_parseInt(Q.ID.charAt(8)); t=10*IQI_parseInt(Q.ID.charAt(18+ee))+IQI_parseInt(Q.ID.charAt(19+ee));
	if(t==0 || Q.CD.charAt(t+1)=='t')
	for( t1=0; t1<Q.aantalinv; t1++)
	{
		antwstr+=(Q.An[t1+1]||' ');
		if(t1<Q.aantalinv-1) antwstr+='-'
	}
	if(Q_Score==true) score.antwstr( antwstr )
	var cor=true
	var str="<table class=iqi border=0 cellspacing=2 cellpadding=0>"
	var vv=""
	var img="<img src=lib/images/arrow.gif width=50 height=11>"
	for( tl1=0; tl1<Q.aantalinv; tl1++)
	if(!Q.OptGI[tl1])
	{
		var tmpstradd=true;
		tmpstr="";
 		tmpstr+="<tr><td class=iqi colspan=2>"+Q_Style+Blank_lend(Q.zinpart[tl1], 10)
 		Q.An[tl1+1]=Q.An[tl1+1]||'';
 		var returnw = open_match( Q.An[tl1+1], Q.OptA[tl1], Q.OptC[tl1], Q.OptT[tl1], Q.extrasyn, Q.extranokern )
 		if(returnw>-1)
 		{
 			if(!Q.OptT[tl1][returnw])
 			{
 				cor=false
 				tmpstr+="<font color="+Q_Red+"><b>"
 			}
 			else
 			{
 				tmpstr+="<font color="+Q_Green+"><b>"
 				Q.OptGI[tl1]=true
				if(!Q.AnFb[ Q.OptN[tl1][returnw] ]) tmpstradd=false;
 			}
 			vv=Q.Anvv[ Q.OptN[tl1][returnw] ]
 			tmpstr+=Q.An[tl1+1]+"</b></font> "+Blank_lbegin(Q.zinpart[tl1+1], 10)+"</font></td></tr><tr><td class=iqi width=10>"+img+"</td><td>"
 			tmpstr+=Q_Style+Q.AnFb[ Q.OptN[tl1][returnw] ]+"</font></td></tr><tr><td> </td></tr>"
 		}
 		else
 		{
 			cor=false
 			tmpstr+="<font color="+Q_Red+"><b>"+Q.An[tl1+1]+"</b></font> "+Blank_lbegin(Q.zinpart[tl1+1], 10)+"</font></td></tr><tr><td class=iqi width=10>"+img+"</td><td>"
			tmpstr+=Q_Style+Q_Wrong+" "+Q_FbS+"</font></td></tr><tr><td> </td></tr>"
 		}
		if(tmpstradd) str+=tmpstr;
	}
	str+="</table>"
	SwFbToF( cor, str, vv)
	if(is.ie) Blank_SetA()
}

function Blank_lend( arg, lengte )
{
	str=""
	arg=arg.replace(/</gi, '|')
	arg=arg.replace(/>/gi, '|')

	for(tl=arg.length-1; tl>=arg.length-lengte-1; tl--)
	if(tl>=0)
	{
		if(arg.charAt(tl)=='|')
 		{
			if( str.length==lengte ) str="..."+str;
 			return str;
		}
		str=arg.charAt(tl)+str;
	}
	for(tl=arg.length-lengte-2; tl>=0; tl--)
	{
		if(arg.charAt(tl)==' ') tl=-100;
		else str=arg.charAt(tl)+str;
	}
	if( tl!=0 ) str="... "+str;
	return str;
}

function Blank_lbegin( arg, lengte )
{
	str=""
	arg=arg.replace(/</gi, '|')
	arg=arg.replace(/>/gi, '|')

	for(tl=0; tl<lengte; tl++)
	if(tl>=0)
	{
		if(arg.charAt(tl)=='|')
 		{
			str+=" ...";
			return str;
	 	}
	 	str+=arg.charAt(tl);
	}
	for(tl=lengte; tl<arg.length; tl++)
	{
		if(arg.charAt(tl)==' ' || arg.charAt(tl)=='|') tl=10000;
		else str+=arg.charAt(tl);
	}
	if( tl!=arg.length ) str+=" ...";
	return str;
}

function Blank_SetA()
{
	str=InvForm(true)
	for(t1=0; t1<Q.aantalinv; t1++)
	{
		lengte=Q.blankl[t1]||12;
 		str+=Q.zinpart[t1]
		if(!Q.OptGI[t1]) str+=InvVeld(t1+1,lengte);
		else str+="<font color="+Q_Green+"><b>"+Q.An[t1+1]+"</b></font>";
	}
	ChAn(str+Q.zinpart[ Q.aantalinv ]+"</form>", 1)
	Q.FrmNmb=0
	for(t1=0; t1<Q.aantalinv; t1++)
	if(!Q.OptGI[t1])
	{
 		InvSetT(t1+1, Q.An[t1+1])
 		if(0==Q.FrmNmb) Q.FrmNmb=t1+1
	}
}