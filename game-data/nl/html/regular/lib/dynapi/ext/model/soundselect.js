//	Reinder Nijhoff
//
//	12:36 13-12-00	-- bestand gemaakt
//

DynAPI.include('core.ext.form.js')
DynAPI.include('core.ext.popup.flash.js');
DynAPI.include('core.ext.popup.sound.js');

function soundselect_Init()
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

	for( var t1=0; t1<lengte; t1++) {algevuld[t1]=false;Q.Radio[t1]=false}
	if(Q.Random)  //random
	{
		while(!quitloop)
		{
			randomgetal=IQI_parseInt(Math.random()*lengte)
			while(Q.Op[randomgetal]==null) {randomgetal=IQI_parseInt(Math.random()*lengte)}
			if(!algevuld[randomgetal])
			{
				Q.Volg[algevuldt1]=randomgetal
				algevuldt1++
				algevuld[randomgetal]=true
				Q.OpT[randomgetal]=false
				if(algevuldt1==lengte) quitloop=true
			}
		}
	}
	else
	if(!Q.Random)  //niet random..
	{
		for( var t1=0; t1<lengte; t1++)
		{
			Q.Volg[t1]=t1
			Q.OpT[t1]=false
		}
	}
	select_UpdateAn()
}

function soundselect_Evaluate()
{
	antwstr=""
	vinktl=0
	vinktl2=0
	for(t1=0; t1<Q.Radio.length; t1++)
	{
		if(Q.Radio[t1]==true)
		{
			antwstr+=""+t1
			vinktl++
			if(t1<Q.Radio.length-1) antwstr+='-'
		}
		if(Q.True[t1]) vinktl2++
	}
	Q.An=antwstr
	if(Q_Score==true) score.antwstr( antwstr )

	var cor=true
	var veran=false
	var str="<table border=0 cellspacing=2 cellpadding=0 width=100%>"
	if(Q.vert) str+="<tr><td>"
	var img="<img src=lib/images/arrow.gif width=50 height=11>"
	if((Q.Radpos||'left')!='left') img="<img src=lib/images/arrow_arab.gif width=50 height=11>"
	var vergeten=false
	if(((vinktl==0) && (vinktl2!=Q.Radio.length)) || ((vinktl==Q.Radio.length) && (vinktl2!=Q.Radio.length))) sell=false; else sell=true;
	var aantalcor=0
	if(sell || !Q.Training)
	for(t2=0; t2<Q.Radio.length; t2++)
	{	
		t1=Q.Volg[t2]
// goed en vergeten (alleen als examen)
		if(Q.True[t1] && !Q.Radio[t1] && Q.mincor==0)
		{
			if(!Q.Training)
			{
			if((Q.Radpos||'left')=='left')
			{
				str+="<tr><td colspan=2><img src=lib/images/form/checkbox.gif> "+Q_Style+"<font color="+Q_Red+">"+Q.Op[t1]+"</font>"
				str+="</font></td></tr><tr><td width=10>"+img+"</td><td>"
				str+=Q_Style+Q_SelVV+"</font>"
				if(Q.FbFl[t1]!="") str+=" "+soundmpc_butfl(Q.FbFl[t1])
				if(Q.FbWa[t1]!="") str+=" "+soundmpc_butwa(Q.FbWa[t1])
				str+="</td></tr><tr><td> </td></tr>"
			}
			else
			{
				str+="<tr><td colspan=2>"+Q_Style+"<font color="+Q_Red+">"+Q.Op[t1]+"</font>"
				str+="</font>&nbsp;<img src=lib/images/form/checkbox.gif></td></tr><tr>"
				if(Q.FbFl[t1]!="") str+=soundmpc_butfl(Q.FbFl[t1])+" "
				if(Q.FbWa[t1]!="") str+=soundmpc_butwa(Q.FbWa[t1])+" "
				str+=Q_Style+Q_SelVV+"</font>"
				str+="<tr><td width=10>"+img+"</td><td>"
				str+="</td></tr><tr><td> </td></tr>"
			}
			}
			cor=false
			vergeten=true
			veran=true
		}
		// fout en toch aangekruist
		if(!Q.True[t1] && Q.Radio[t1])
		{
		if((Q.Radpos||'left')=='left')
		{
			str+="<tr><td colspan=2><img src=lib/images/form/checkboxcheck.gif> "+Q_Style+"<font color="+Q_Red+">"+Q.Op[t1]+"</font>"
			str+="</font></td></tr><tr><td width=10>"+img+"</td><td>"
			if(Q.Fb[t1]!='') var tmpstr=Q.Fb[t1]; else var tmpstr=Q_Wrong;
			str+=Q_Style+tmpstr+"</font>"
			if(Q.FbFl[t1]!="") str+=" "+soundmpc_butfl(Q.FbFl[t1])
			if(Q.FbWa[t1]!="") str+=" "+soundmpc_butwa(Q.FbWa[t1])
			str+="</td></tr><tr><td> </td></tr>"
		}
		else
		{
			str+="<tr><td colspan=2 align=right>"+Q_Style+"<font color="+Q_Red+">"+Q.Op[t1]+"</font>"
			str+="</font>&nbsp;<img src=lib/images/form/checkboxcheck.gif></td></tr><tr><td align=right>"
			if(Q.Fb[t1]!='') var tmpstr=Q.Fb[t1]; else var tmpstr=Q_Wrong;
			if(Q.FbFl[t1]!="") str+=soundmpc_butfl(Q.FbFl[t1])+" "
			if(Q.FbWa[t1]!="") str+=soundmpc_butwa(Q.FbWa[t1])+" "
			str+=Q_Style+tmpstr+" </font>"
			str+="</td><td width=10>"+img+"</td></tr><tr><td> </td></tr>"
		}
			
			cor=false
			veran=true
		}
		if(Q.True[t1] && Q.Radio[t1]) aantalcor++;
		// goed
		if(Q.True[t1] && Q.Radio[t1] && !Q.OpT[t1])
		{
		if((Q.Radpos||'left')=='left')
		{
			str+="<tr><td colspan=2><img src=lib/images/form/checkboxcheck.gif> "+Q_Style+"<font color="+Q_Green+">"+Q.Op[t1]+"</font>"
			str+="</font></td></tr><tr><td width=10>"+img+"</td><td>"
			if(Q.Fb[t1]!='') var tmpstr=Q.Fb[t1]; else var tmpstr=Q_Right;
			str+=Q_Style+tmpstr+"</font>"
			if(Q.FbFl[t1]!="") str+=soundmpc_butfl(Q.FbFl[t1])+" "
			if(Q.FbWa[t1]!="") str+=soundmpc_butwa(Q.FbWa[t1])+" "
			str+="</td></tr><tr><td> </td></tr>"
		}
		else
		{
			str+="<tr><td colspan=2 align=right>"+Q_Style+"<font color="+Q_Green+">"+Q.Op[t1]+"</font>"
			str+="</font>&nbsp;<img src=lib/images/form/checkboxcheck.gif></td></tr><tr><td align=right>"
			if(Q.Fb[t1]!='') var tmpstr=Q.Fb[t1]; else var tmpstr=Q_Right;
			if(Q.FbFl[t1]!="") str+=" "+soundmpc_butfl(Q.FbFl[t1])
			if(Q.FbWa[t1]!="") str+=" "+soundmpc_butwa(Q.FbWa[t1])
			str+=Q_Style+tmpstr+"</font>"
			str+="</td><td width=10>"+img+"</td></tr><tr><td> </td></tr>"
		}	
			Q.OpT[t1]=true
			veran=true
		}
	}
	if( aantalcor<Q.mincor) cor=false;

	if(Q.vert) str+="</td></tr>"
	str+="</table>"
	if(vergeten && Q.Training) str+="<br>"+Q_SelV
	if(!Q.Training) {Q.StFb=str;Q.AantalKansen=-1;}
	if(!sell) {str=Q_Wrong+"<br><br>"+Q_SelN;cor=false;}
	if(!veran && sell) str=Q.CorA||Q_Right; else if(cor) str+="<br>"+(Q.CorA||Q_Right);
	SwFbToF( cor, str, "")
	select_UpdateAn();
}

function select_UpdateAn()
{
	//NewRadio()

	var Hstr = "<table border=0 cellspacing=2 cellpadding=0 vspace=0 hspace=0 width=100%>"
	for(t2=0; t2<Q.OpT.length; t2++)
	{	
		t1=Q.Volg[t2]
		if(Q.OpT[t1])
		{
			if(!Q.vert) Hstr+="<tr>"
			if((Q.Radpos||'left')=='left')	// button left..
			{
				Hstr+="<td valign=top width=1%><img src=lib/images/form/checkboxcheck.gif width=18 height=14></td>"
				Hstr+="<td align=left>"+Q_Style+"<font color="+Q_Green+">"
				Hstr+=Q.Op[t1]+"</font></font>"
				if(Q.OpFl[t1]!="") Hstr+=" "+soundmpc_butfl(Q.OpFl[t1])
				if(Q.OpWa[t1]!="") Hstr+=" "+soundmpc_butwa(Q.OpWa[t1])
			}
			else
			{
				Hstr+="<td align=right>"+Q_Style+"<font color="+Q_Green+">"
				if(Q.OpFl[t1]!="") Hstr+=" "+soundmpc_butfl(Q.OpFl[t1])
				if(Q.OpWa[t1]!="") Hstr+=" "+soundmpc_butwa(Q.OpWa[t1])
				Hstr+=Q.Op[t1]+"</font></font>"
				Hstr+="<td valign=top width=1%>&nbsp;<img src=lib/images/form/checkboxcheck.gif width=18 height=14></td>"
			}
			Hstr+="</td>"
			if(!Q.vert) Hstr+="<tr>"
		}
		else
		{
			if(!Q.vert) Hstr+="<tr>"
			if((Q.Radpos||'left')=='left')	// button left..
			{
				Hstr+="<td valign=top width=1%>"+RadioB( t1, true, Q.Radio[t1])+"</td>"
				Hstr+="<td align=left>"+RadioL(t1, true)
				Hstr+=Q.Op[t1]+"</font></a>"
				if(Q.OpFl[t1]!="") Hstr+=" "+soundmpc_butfl(Q.OpFl[t1])
				if(Q.OpWa[t1]!="") Hstr+=" "+soundmpc_butwa(Q.OpWa[t1])
			}
			else
			{
				Hstr+="<td align=right>"
				if(Q.OpFl[t1]!="") Hstr+=" "+soundmpc_butfl(Q.OpFl[t1])
				if(Q.OpWa[t1]!="") Hstr+=" "+soundmpc_butwa(Q.OpWa[t1])
				Hstr+=RadioL(t1, true)+Q.Op[t1]+"</font></a>"
				Hstr+="<td valign=top width=1%>&nbsp;"+RadioB( t1, true, Q.Radio[t1])+"</td>"
			}
			Hstr+="</td>"
			if(!Q.vert) Hstr+="<tr>"
		}
	}
	Hstr+="</table>"
	ChAn(Hstr,1);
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