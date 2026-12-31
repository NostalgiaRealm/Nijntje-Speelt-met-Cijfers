//	Reinder Nijhoff
//
//	12:36 13-12-00	-- bestand gemaakt
//

DynAPI.include('core.ext.form.js')
DynAPI.include('core.ext.popup.flash.js');
DynAPI.include('core.ext.popup.sound.js');

function soundmulselect_Init()
{
	var lengte=Q.Op.length
	var algevuld=new Array()
	var quitloop=false
	var randomgetal
	var algevuldt1 = 0
	Q.vert=(Q.vert||'test')
	if(Q.vert=='test') Q.vert=false; else Q.vert=true;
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
		if(Q.finalfbFl!="")
		{
			var pop=Q.Popup.length
			Q.Popup[pop]=new QPopup("POPUP_FLASH")
			Q.Popup[pop].event="FEEDBACK_OPEN; FEEDBACK_BUTTON; HIDE"
			Q.Popup[pop].args=Q.finalfbFl+"#Q#"
		}
		if(Q.finalfbWa!="")
		{
			var pop=Q.Popup.length
			Q.Popup[pop]=new QPopup("POPUP_WAV")
			Q.Popup[pop].event="FEEDBACK_OPEN; FEEDBACK_BUTTON; HIDE"
			Q.Popup[pop].args=Q.finalfbWa+"#Q#"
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
	
		Q.Volg=new Array()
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

	if((Q.Radpos||'left')=='left')	// button left..
	{

				Q.Volg[algevuldt1]=randomgetal
				algevuldt1++
				algevuld[randomgetal]=true
				if(algevuldt1==lengte) quitloop=true
				if(!Q.vert) Hstr+="<tr>"
				Hstr+="<td valign=top>"+RadioB( randomgetal, true)+"</td>"
				Hstr+="<td>"+RadioL(randomgetal, true)
				Hstr+=Q.Op[randomgetal]+"</font></a>"
				if(Q.OpFl[randomgetal]!="") Hstr+=" "+soundmpc_butfl(Q.OpFl[randomgetal])
				if(Q.OpWa[randomgetal]!="") Hstr+=" "+soundmpc_butwa(Q.OpWa[randomgetal])
				Hstr+="</td>"
				if(!Q.vert) Hstr+="</tr>"
	}
	else						// button right..
	{
				Q.Volg[algevuldt1]=randomgetal
				algevuldt1++
				algevuld[randomgetal]=true
				if(algevuldt1==lengte) quitloop=true
				if(!Q.vert) Hstr+="<tr>"
				Hstr+="<td align=right>"
				if(Q.OpFl[randomgetal]!="") Hstr+=" "+soundmpc_butfl(Q.OpFl[randomgetal])
				if(Q.OpWa[randomgetal]!="") Hstr+=" "+soundmpc_butwa(Q.OpWa[randomgetal])
				Hstr+=RadioL(randomgetal, true)+Q.Op[randomgetal]+"</font></a>"
				Hstr+="</td>"
				Hstr+="<td valign=top align=right width=1%>"+RadioB( randomgetal, true)+"</td>"

				if(!Q.vert) Hstr+="</tr>"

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
			Q.Volg[t1]=t1
			if(!Q.vert) Hstr+="<tr>"
			Hstr+="<td valign=top>"+RadioB( t1, true)+"</td>"
			Hstr+="<td>"+RadioL(t1, true)
			Hstr+=Q.Op[t1]+"</font></a>"
			if(Q.OpFl[t1]!="") Hstr+=" "+soundmpc_butfl(Q.OpFl[t1])
			if(Q.OpWa[t1]!="") Hstr+=" "+soundmpc_butwa(Q.OpWa[t1])
			Hstr+="</td>"
			if(!Q.vert) Hstr+="<tr>"
	}
	else						// button right..
	{
			Q.Volg[t1]=t1
			if(!Q.vert) Hstr+="<tr>"
			Hstr+="<td align=right>"
			if(Q.OpFl[t1]!="") Hstr+=" "+soundmpc_butfl(Q.OpFl[t1])
			if(Q.OpWa[t1]!="") Hstr+=" "+soundmpc_butwa(Q.OpWa[t1])
			Hstr+=RadioL(t1, true)+Q.Op[t1]+"</font></a>"
			Hstr+="</td>"
			Hstr+="<td valign=top align=right width=1%>"+RadioB( t1, true)+"</td>"

			if(!Q.vert) Hstr+="<tr>"
	}

		}
	}
	Hstr+="</table>"
	ChAn(Hstr,1)
}

function soundmulselect_Evaluate()
{// is er iets aangevinkt?
	var cor=false
	for(var tl=0; tl<Q.Radio.length; tl++)
		if(Q.Radio[tl]) cor=true;
	if(cor) SwFbToF( true, Q.finalfb, "");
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