//	Reinder Nijhoff
//
//	13:55 10-12-01

DynAPI.include('core.ext.form.js')

function yesno_Init()
{
	Q.An = -1
	NewRadio()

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
	}


	var Hstr = "<table class=iqi border=0 cellspacing=2 cellpadding=0 vspace=0 hspace=0>"

      Hstr+="<tr><td class=iqi valign=top>"+RadioB( 0, false)+"</td>"
      Hstr+="<td>"+RadioL(0, false)
      Hstr+=Q.Op[0]+"</font></a></td></tr>"

      Hstr+="<tr><td class=iqi valign=top>"+RadioB( 1, false)+"</td>"
      Hstr+="<td>"+RadioL(1, false)
      Hstr+=Q.Op[1]+"</font></a></td></tr>"

	Hstr += "</table>"

	ChAn(Hstr,1)
}

function yesno_Evaluate()
{
	for(t1=0; t1<Q.Radio.length; t1++) if(Q.Radio[t1]==true) Q.An=t1;
	var gekozenoptie = Q.An

	if( IQI_parseInt(Q.ID.charAt(4))<2)
	if(Q.An!=-1)
	{
		if(Q_Score==true) score.antwstr( Q.An )
		SwFbToF( Q.True[gekozenoptie], Q.Fb[gekozenoptie], Q.vv[gekozenoptie]||'end', '' ,gekozenoptie)
	}
}