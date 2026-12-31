//	Reinder Nijhoff
//

DynAPI.include('core.ext.form.js')
DynAPI.include('core.ext.popup.flash.js');
DynAPI.include('core.ext.popup.sound.js');

function soundmpc_Init()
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
		if(Q.QuestFl!="")
		{
			var pop=Q.Popup.length
			Q.Popup[pop]=new QPopup("POPUP_FLASH")
			Q.Popup[pop].event="ANSWER_OPEN; ANSWER_BUTTON; HIDE"
			Q.Popup[pop].args=Q.QuestFl+"#Q#"
		}
		if(Q.QuestWa!="")
		{
			var pop=Q.Popup.length
			Q.Popup[pop]=new QPopup("POPUP_WAV")
			Q.Popup[pop].event="ANSWER_OPEN; ANSWER_BUTTON; HIDE"
			Q.Popup[pop].args=Q.QuestWa+"#Q#"
		}
		for(var tl=0; tl<Q.Op.length; tl++)
		{
			if(Q.FbFl[tl]!="")
			{
				var pop=Q.Popup.length
				Q.Popup[pop]=new QPopup("POPUP_FLASH")
				Q.Popup[pop].event="OPTION_"+(tl+1)+"_OPEN; OPTION_"+(tl+1)+"_BUTTON; HIDE"
				Q.Popup[pop].args=Q.FbFl[tl]+"#Q#"
			}
			if(Q.FbWa[tl]!="")
			{
				var pop=Q.Popup.length
				Q.Popup[pop]=new QPopup("POPUP_WAV")
				Q.Popup[pop].event="OPTION_"+(tl+1)+"_OPEN; OPTION_"+(tl+1)+"_BUTTON; HIDE"
				Q.Popup[pop].args=Q.FbWa[tl]+"#Q#"
			}
		}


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

  for( var t1=0; t1<lengte; t1++) algevuld[t1]=false

  var Hstr = "<table border=0 cellspacing=2 cellpadding=0 vspace=0 hspace=0 width=100%>"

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
		Hstr+="<tr><td valign=top width=1%>"+RadioB( randomgetal, false)+"</td>"
		Hstr+="<td>"+RadioL(randomgetal, false)
		Hstr+=Q.Op[randomgetal]+"</font></a>"
		if(Q.OpFl[randomgetal]!="") Hstr+=" "+soundmpc_butfl(Q.OpFl[randomgetal])
		if(Q.OpWa[randomgetal]!="") Hstr+=" "+soundmpc_butwa(Q.OpWa[randomgetal])
		Hstr+="</td></tr>"
	}
	else						// button right..
	{
		Hstr+="<tr><td align=right>"
		if(Q.OpFl[randomgetal]!="") Hstr+=soundmpc_butfl(Q.OpFl[randomgetal])+" "
		if(Q.OpWa[randomgetal]!="") Hstr+=soundmpc_butwa(Q.OpWa[randomgetal])+" "
		Hstr+=RadioL(randomgetal, false)+Q.Op[randomgetal]+"</font></a></td>"
		Hstr+="<td valign=top width=1%>&nbsp;"+RadioB( randomgetal, false)+"</td></tr>"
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
		Hstr+="<tr><td valign=top width=1%>"+RadioB( t1, false)+"</td>"
		Hstr+="<td>"+RadioL(t1, false)
		Hstr+=Q.Op[t1]+"</font></a>"
		if(Q.OpFl[t1]!="") Hstr+=" "+soundmpc_butfl(Q.OpFl[t1])
		if(Q.OpWa[t1]!="") Hstr+=" "+soundmpc_butwa(Q.OpWa[t1])
		Hstr+="</td></tr>"
	}
	else						// button right..
	{
		Hstr+="<tr><td align=right>"
		if(Q.OpFl[t1]!="") Hstr+=soundmpc_butfl(Q.OpFl[t1])+" "
		if(Q.OpWa[t1]!="") Hstr+=soundmpc_butwa(Q.OpWa[t1])+" "
		Hstr+=RadioL(t1, false)+Q.Op[t1]+"</font></a></td>"
		Hstr+="<td valign=top width=1%>&nbsp;"+RadioB( t1, false)+"</td></tr>"
	}
    }
  }
  Hstr+="</table>"

  ChAn(Hstr,1)
}

function soundmpc_Evaluate()
{
	for(var t1=0; t1<Q.Radio.length; t1++) if(Q.Radio[t1]==true) Q.An=t1;

	var gekozenoptie = Q.An
	if(Q.An!=-1)
	{
		Q_TIPHIDE=true;
		if(Q.FbFl[gekozenoptie]!="") SwFlash(Q.FbFl[gekozenoptie], "");
		else
		if(Q.FbWa[gekozenoptie]!="") SwWav(Q.FbWa[gekozenoptie], "");
		Q.QTRUE=false;
		if(Q_Score==true) score.antwstr( Q.An )
		SwFbToF( Q.True[gekozenoptie], Q.Fb[gekozenoptie], Q.vv[gekozenoptie],'',gekozenoptie)
	}
}

function soundmpc_butfl(arg)
{
	var hstr="<a href=javascript:Q_TIPHIDE=true;SwFlash('"+arg+"');>"
	hstr+="<img src=lib/images/texticons/sound.gif width=16 height=16 border=0 align=\"middle\"></a>"
	return hstr;
}

function soundmpc_butwa(arg)
{
	var hstr="<a href=javascript:Q_TIPHIDE=true;SwWav('"+arg+"');>"
	hstr+="<img src=lib/images/texticons/sound.gif width=16 height=16 border=0 align=\"middle\"></a>"
	return hstr;
}