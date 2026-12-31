//	Reinder Nijhoff	15:08 9-5-01
//

DynAPI.include('core.ext.popup.flash.js');
DynAPI.include('core.ext.popup.sound.js');


function soundinshowsc_Init()
{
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
	}

	Q.ScoreReg=false;
	var imgw=200;
	var str="<table width=100%>";
	for(var tl=0; tl<Q.scfl.length; tl++)
	{
		var sc=(DynAPI.cookies.readCookie(Q.scfl[tl])||'#');
	//	alert(sc);
		Q.dat=sc.split('#');
		str+="<tr><td colspan=3>"+Q_Style+"<br>"
		str+=Q.Op[tl];
		if(Q.OpFl[tl]!="") str+=" "+soundmpc_butfl(Q.OpFl[tl])
		if(Q.OpWa[tl]!="") str+=" "+soundmpc_butwa(Q.OpWa[tl])
		str+="</font></td></tr>";
		for(var tl2=0; tl2<Q.lOp.length; tl2++)
		{
			str+="<tr><td>"+Q_Style
			str+=Q.lOp[tl2];
			if(Q.lOpFl[tl2]!="") str+=" "+soundmpc_butfl(Q.lOpFl[tl2])
			if(Q.lOpWa[tl2]!="") str+=" "+soundmpc_butwa(Q.lOpWa[tl2])
			str+="</font></td><td width=1%>";
			var get=Q.dat[tl2]||'0.1';
			var w1=IQI_parseInt((get*imgw)/10);
			if(w1<0) w1=0;
			if(w1>imgw-2) w1=imgw-2;
			str+="<img src=lib/images/indicate/scoreback.gif width="+w1+" height=16>";
			str+="<img src=lib/images/indicate/scorefore.gif width=2 height=16>";
			str+="<img src=lib/images/indicate/scoreback.gif width="+(imgw-2-w1)+" height=16>";
			str+="</td><td>"+Q_Style
			str+=Q.rOp[tl2];
			if(Q.rOpFl[tl2]!="") str+=" "+soundmpc_butfl(Q.rOpFl[tl2])
			if(Q.rOpWa[tl2]!="") str+=" "+soundmpc_butwa(Q.rOpWa[tl2])
			str+="</font></td></tr>";
		}
	}
	str+="</table>";
	ChAn(str);
}

function soundinshowsc_Evaluate()
{
	ChAn(" ");
	Q.HdQ(true);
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