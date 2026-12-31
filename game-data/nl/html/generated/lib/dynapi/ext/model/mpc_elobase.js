//	Reinder Nijhoff
//

DynAPI.include('core.ext.form.js')

function mpc_elobase_Init()
{
	var lengte=Q.Op.length
	var algevuld=new Array()
	var quitloop=false
	var randomgetal
	var algevuldt1 = 0
	Q.An = -1
	Q.OptieV=new Array();
	Q.OptieC=new Array();
	NewRadio()
	
ee=IQI_parseInt(Q.ID.charAt(8));	t=10*IQI_parseInt(Q.ID.charAt(12+ee))+IQI_parseInt(Q.ID.charAt(13+ee));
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
  }

  for( var t1=0; t1<lengte; t1++) algevuld[t1]=false

  var Hstr = "<table class=iqi border=0 cellspacing=2 cellpadding=0 vspace=0 hspace=0 width=100%>"

  if(Q.Random)  //random
  {
   while(!quitloop)
   {
    randomgetal=IQI_parseInt(Math.random()*lengte)
    while(Q.Op[randomgetal]==null) {randomgetal=IQI_parseInt(Math.random()*lengte)}
 
    if(!algevuld[randomgetal])
    {
      algevuldt1++
      algevuld[randomgetal]=true
	if(algevuldt1==lengte) quitloop=true
	Q.OptieV[Q.OptieV.length]=randomgetal;
	Q.OptieC[randomgetal]="";

	if((Q.Radpos||'left')=='left')	// button left..
	{
		Hstr+="<tr><td class=iqi valign=top width=1%>"+RadioB( randomgetal, false)+"</td>"
		Hstr+="<td>"+RadioL(randomgetal, false)
		Hstr+=Q.Op[randomgetal]+"</font></a></td></tr>"
	}
	else						// button right..
	{
		Hstr+="<tr><td class=iqi align=right>"+RadioL(randomgetal, false)
		Hstr+=Q.Op[randomgetal]+"</font></a></td>"
		Hstr+="<td class=iqi valign=top width=1%>&nbsp;"+RadioB( randomgetal, false)+"</td></tr>"
	}
    }
   }
  }
  else    
  if(!Q.Random)  //niet random..
  {
    for( var t1=0; t1<lengte; t1++)
    {
	Q.OptieV[Q.OptieV.length]=t1;
	Q.OptieC[t1]="";

	if((Q.Radpos||'left')=='left')	// button left..
	{
		Hstr+="<tr><td class=iqi valign=top width=1%>"+RadioB( t1, false)+"</td>"
		Hstr+="<td>"+RadioL(t1, false)
		Hstr+=Q.Op[t1]+"</font></a></td></tr>"
	}
	else						// button right..
	{
		Hstr+="<tr><td class=iqi align=right>"+RadioL(t1, false)
		Hstr+=Q.Op[t1]+"</font></a></td>"
		Hstr+="<td class=iqi valign=top width=1%>&nbsp;"+RadioB( t1, false)+"</td></tr>"
	}
    }
  }
  Hstr+="</table>"

  ChAn(Hstr,1)
}

function mpc_elobase_show_options()
{
    NewRadio()

    var Hstr = "<table class=iqi border=0 cellspacing=2 cellpadding=0 vspace=0 hspace=0 width=100%>"

    for( var t1=0; t1<Q.Op.length; t1++)
    {
	if((Q.Radpos||'left')=='left')	// button left..
	{
		if(Q.OptieC[ Q.OptieV[t1] ]!="")
		{
			Hstr+="<tr><td class=iqi valign=top width=1%><img src=lib/images/form/empty.gif width=18 height=14></td>";
			RadioB( Q.OptieV[t1], false,"", true)
			Hstr+="<td>"+Q_Style+"<font color="+Q.OptieC[ Q.OptieV[t1] ]+">"
			Hstr+=Q.Op[Q.OptieV[t1]]+"</font></font></a></td></tr>"
		}
		else
		{
			Hstr+="<tr><td class=iqi valign=top width=1%>"+RadioB( Q.OptieV[t1], false)+"</td>"
			Hstr+="<td>"+RadioL(Q.OptieV[t1], false)
			Hstr+=Q.Op[Q.OptieV[t1]]+"</font></a></td></tr>"
		}
	}
	else						// button right..
	{
		if(Q.OptieC[ Q.OptieV[t1] ]!="")
		{
			RadioB( Q.OptieV[t1], false,"", true);
			Hstr+="<tr><td class=iqi align=right>"+Q_Style+"<font color="+Q.OptieC[ Q.OptieV[t1] ]+">"
			Hstr+=Q.Op[Q.OptieV[t1]]+"</font></a></td>"
			Hstr+="<td class=iqi valign=top width=1%>&nbsp;<img src=lib/images/form/empty.gif width=18 height=14></td></tr>"
		}
		else
		{
			Hstr+="<tr><td class=iqi align=right>"+RadioL(Q.OptieV[t1], false)
			Hstr+=Q.Op[Q.OptieV[t1]]+"</font></a></td>"
			Hstr+="<td class=iqi valign=top width=1%>&nbsp;"+RadioB( Q.OptieV[t1], false)+"</td></tr>"
		}
	}
    }
  Hstr+="</table>"

  ChAn(Hstr,1)
}

function mpc_elobase_Evaluate()
{
	for(var t1=0; t1<Q.Radio.length; t1++) if(Q.Radio[t1]==true) Q.An=t1;

	var gekozenoptie = Q.An
	if(Q.An!=-1)
	{
		if(Q.True[gekozenoptie]) Q.OptieC[Q.An]=Q_Green; else Q.OptieC[Q.An]=Q_Red;
		mpc_elobase_show_options();
		if(Q_Score==true) score.antwstr( Q.An );
		SwFbToF( Q.True[gekozenoptie], "<table class=iqi border=0 cellspacing=2 cellpadding=0><tr><td colspan=2><font color="+Q.OptieC[gekozenoptie]+">"+Q.Op[gekozenoptie]+"</font></td></tr><tr><td width=1 valign=top><img src=lib/images/arrow.gif width=50 heigth=11></td><td>"+Q.Fb[gekozenoptie]+"</td></tr></table>", Q.vv[gekozenoptie],'',gekozenoptie);
	}
}