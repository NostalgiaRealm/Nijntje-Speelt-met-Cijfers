//	Reinder Nijhoff
//

DynAPI.include('core.ext.form.js')

function mpc_campus_Init()
{
	var lengte=Q.Op.length
	var algevuld=new Array()
	var quitloop=false
	var randomgetal
	var algevuldt1 = 0
	Q.An = -1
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

function mpc_campus_Evaluate()
{
	for(var t1=0; t1<Q.Radio.length; t1++) if(Q.Radio[t1]==true) Q.An=t1;

	var gekozenoptie = Q.An
	if(Q.An!=-1)
	{
		if(Q_Score==true) score.antwstr( Q.An );
		eval(Q.OpProcess[gekozenoptie].toLowerCase())
		SwFbToF( Q.True[gekozenoptie], Q.Fb[gekozenoptie], Q.vv[gekozenoptie],'',gekozenoptie);
	}
}