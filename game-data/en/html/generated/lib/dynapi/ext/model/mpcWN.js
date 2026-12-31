//	Reinder Nijhoff
//
//	09:55 14-12-00	-- bestand gemaakt
//

DynAPI.include('core.ext.form.js')
DynAPI.include('core.ext.popup.wn.js')

function WNmpc_Init()
{
  var lengte=Q.Op.length
  var algevuld=new Array()
  var quitloop=false
  var randomgetal
  var algevuldt1 = 0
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
		ChQ(test, 1, Q.PopUp+'@@'+Q.PopUpHigh)  
  }

  for( var t1=0; t1<lengte; t1++) algevuld[t1]=false

  var Hstr = "<table class=iqi border=0 cellspacing=2 cellpadding=0 vspace=0 hspace=0>"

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
           
      Hstr+="<tr><td class=iqi valign=top>"+RadioB( randomgetal, false)+"</td>"
      Hstr+="<td>"+RadioL(randomgetal, false)
      Hstr+=Q.Op[randomgetal]+"</font></a></td></tr>"
    }
   }
  }
  else    
  if(!Q.Random)  //niet random..
  {
    for( var t1=0; t1<lengte; t1++)
    {
      Hstr+="<tr><td class=iqi valign=top>"+RadioB( t1, false)+"</td>"
      Hstr+="<td>"+RadioL(t1, false)
      Hstr+=Q.Op[t1]+"</font></a></td></tr>"
    }
  }
  Hstr+="</table>"
	Q.Hstr=Hstr;
  ChAn(Hstr,1, "")
}

function WNmpc_Evaluate()
{
	for(t1=0; t1<Q.Radio.length; t1++) if(Q.Radio[t1]==true) Q.An=t1;
	var gekozenoptie = Q.An
	
	if(Q.An!=-1)
	{
		if(Q_Score==true) score.antwstr( Q.An )
		if(Q.True[gekozenoptie]) tekst=Q.weetje+'|'+Q.extra+'|'+Q.PopUp+'@@'+Q.hl[gekozenoptie]+'|POPUP_PAWAARDE|'+Q.PAWaarde[gekozenoptie];
		else tekst=Q.weetje+'|'+Q.extra+'|'+Q.goedantwoord+'|'+Q.PopUp+'@@'+Q.hl[gekozenoptie]+'|POPUP_PAWAARDE|'+Q.PAWaarde[gekozenoptie];
		if(Q.True[gekozenoptie]) SwFbToF( Q.True[gekozenoptie], Q.Fb[gekozenoptie], Q.vv[gekozenoptie], tekst,gekozenoptie);
		else
		if(Q.IQIKT==0) {	// eerste keer fout..
		ChAn(Q.Hstr, 1, Q.Aanpak);
		var func="javascript:WNmpc_SwFb("+gekozenoptie+");"
		var str="<div align=right><a href="+func+"><img src=lib/images/buttons/waaromfout_button.gif width=78 height=19 border=0></a></div>"
		SwFbToF( false, str+"Het antwoord is fout.<br><br>Probeer het nog een keer. Je kunt hierbij de hint of de aanpak gebruiken","");
		ChkRadioB(gekozenoptie)
		}
		else
		SwFbToF( Q.True[gekozenoptie], Q.Fb[gekozenoptie], 'end', tekst,gekozenoptie);
	}
}

function WNmpc_SwFb(gekozenoptie)
{
	var tekst=Q.weetje+'|'+Q.extra+'|'+Q.PopUp+'@@'+Q.hl[gekozenoptie]+'|POPUP_PAWAARDE|'+Q.PAWaarde[gekozenoptie];
	SwFbToF( Q.True[gekozenoptie], Q.Fb[gekozenoptie], Q.vv[gekozenoptie], tekst,gekozenoptie);
}