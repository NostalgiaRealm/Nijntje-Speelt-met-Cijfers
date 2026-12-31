//	Reinder Nijhoff
//
//	12:36 13-12-00	-- bestand gemaakt
//

DynAPI.include('core.ext.form.js')

function selection_Init()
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

	}
	
	var str=InvForm()
	for(t1=0; t1<Q.Aantalop; t1++)
	{
 		str+=InvVeld(t1+1,12)
		if(t1<Q.Aantalop-1) str+='<br>'
		Q.OptGI[t1]=-1
		Q.An[t1+1]=""
	}

	ChAn(str+"</form>", 1)

	for(t1=0; t1<Q.Aantalop; t1++)
			InvSetT(t1+1, "")
	Q.FrmNmb=1
}

function selection_Evaluate()
{
	antwstr=""
	ing=false
	for( t1=0; t1<Q.Aantalop; t1++)
	{
		if(Q.An[t1+1]!="") ing=true;
		antwstr+=Q.An[t1+1]
		if(t1<Q.Aantalop-1) antwstr+='-'
	}
	if(Q_Score==true) score.antwstr( antwstr )

	var cor=true
	var str="<table border=0 cellspacing=2 cellpadding=0>"
	var vv=""
	var img="<img src=lib/images/arrow.gif width=50 height=11>"

	if(ing)
{
	for( tl1=0; tl1<Q.Aantalop; tl1++)
		if(Q.OptGI[tl1]==-1)
		{
// plak het stukje zin ervoor 
			str+="<tr><td colspan=2>"+Q_Style
			var returnw = open_match( Q.An[tl1+1], Q.AnOp, Q.AnCheck, Q.AnTrue, Q.extrasyn, Q.extranokern )
if(returnw>-1)
			{
				if(!Q.AnTrue[returnw])
				{
					cor=false
					str+="<font color="+Q_Red+"><b>"
					str+=Q.An[tl1+1]+"</b></font></font></td></tr><tr><td width=10>"+img+"</td><td>"
					str+=Q_Style+Q.AnFb[ returnw ]+"</font></td></tr><tr><td> </td></tr>"
				}
				else
				{// check of waarde uniek is..
					var cortmp=true;
					for( var ot=0; ot<Q.Aantalop; ot++)
						if(Q.OptGI[ot]==returnw) cortmp=false;

					if(cortmp)
					{
						str+="<font color="+Q_Green+"><b>"
						Q.OptGI[tl1]=returnw;
						str+=Q.An[tl1+1]+"</b></font></font></td></tr><tr><td width=10>"+img+"</td><td>"
						str+=Q_Style+Q.AnFb[ returnw ]+"</font></td></tr><tr><td> </td></tr>"
					}
					else // antwoord al ergens anders genoemd.
					{
						cor=false
						str+="<font color="+Q_Red+"><b>"
						str+=Q.An[tl1+1]+"</b></font></font></td></tr><tr><td width=10>"+img+"</td><td>"
						str+=Q_Style+Q_Slction+"</font></td></tr><tr><td> </td></tr>"
					}
				}
				vv=Q.Anvv[ returnw ]
			}
			else
			{
				cor=false
				str+="<font color="+Q_Red+"><b>"+Q.An[tl1+1]+"</b></font></font></td></tr><tr><td width=10>"+img+"</td><td>"
				str+=Q_Style+Q_Wrong+" "+Q_FbS+"</font></td></tr><tr><td> </td></tr>"
			}
		}
	str+="</table>"
	SwFbToF( cor, str, vv)
	selection_SetA()
}
}

function selection_SetA()
{
	var str=InvForm()
	for(t1=0; t1<Q.Aantalop; t1++)
	{
 		if(Q.OptGI[t1]==-1) str+=InvVeld(t1+1,12);
		else str+="<font color="+Q_Green+"><b>"+Q.An[t1+1]+"</b></font>";
		if(t1<Q.Aantalop-1) str+='<br>'
	}
	ChAn(str+"</form>", 1)

	Q.FrmNmb=0
	for(t1=0; t1<Q.Aantalop; t1++)
		if(Q.OptGI[t1]==-1) 
		{
			InvSetT(t1+1, Q.An[t1+1])
			if(0==Q.FrmNmb) Q.FrmNmb=t1+1
		}
}