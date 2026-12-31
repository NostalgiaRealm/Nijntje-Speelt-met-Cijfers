//	Reinder Nijhoff	15:08 9-5-01
//

DynAPI.include('core.ext.popup.flash.js');
DynAPI.include('core.ext.popup.sound.js');

DynAPI.include('core.ext.getaleneenheid.js');

function soundindicate_Init()
{
	Q.insc=new Array()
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
		if(Q.finalfbWa!="")
		{
			var pop=Q.Popup.length
			Q.Popup[pop]=new QPopup("POPUP_WAV")
			Q.Popup[pop].event="FEEDBACK_OPEN; FEEDBACK_BUTTON; HIDE"
			Q.Popup[pop].args=Q.finalfbWa+"#Q#"
		}
		if(Q.finalfbFl!="")
		{
			var pop=Q.Popup.length
			Q.Popup[pop]=new QPopup("POPUP_FLASH")
			Q.Popup[pop].event="FEEDBACK_OPEN; FEEDBACK_BUTTON; HIDE"
			Q.Popup[pop].args=Q.finalfbFl+"#Q#"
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

		ChAn("<img src=lib/images/spacer.gif width="+(Q_MW-Q_TL-Q_TR)+" height=140>");
		Q.indicatebackdiv=new DynLayer('indicateback',(Q_MW-Q_TL-Q_TR-300)/2,44,300,30)
		Q.indicatetextdiv=new DynLayer('indicatetext',0,80,(Q_MW-Q_TL-Q_TR),100)
		Q.indicateoptiondiv=new DynLayer('indicatetext',0,0,(Q_MW-Q_TL-Q_TR),42)
		Q.indicateforediv=new DynLayer('indicatefore',-300,0,301,30)
		Q.indicatebackdiv.setBgImage("lib/images/indicate/back.gif");
		Q.indicateforediv.setBgImage("lib/images/indicate/fore.gif");
		Q.indicatebackdiv.addChild(Q.indicateforediv)
		Q.AA[1].textdiv.addChild(Q.indicatebackdiv)
		Q.AA[1].textdiv.addChild(Q.indicatetextdiv)
		Q.AA[1].textdiv.addChild(Q.indicateoptiondiv)
	}
	myListener = new EventListener(Q.indicatebackdiv)
	myListener.onmousemove=function(e)
	{
		var x=e.x-300;
		if(x<-299) x=-299;
		Q.indicateforediv.moveTo(x, 0);
	}
	myListener.onmouseup=function(e)
	{
		soundindicate_Evaluate(e.x-300);
	}
	Q.indicatebackdiv.addEventListener(myListener)

	myListener = new EventListener(Q.indicateforediv)
	myListener.onmousemove=function(e)
	{
		var x=Q.indicateforediv.getX()+(e.x-300)
		if(x<-299) x=-299;
		Q.indicateforediv.moveTo(x, 0);
	}
	Q.indicateforediv.addEventListener(myListener)
	Q.AA[1].buttondiv.setHTML("");

	Q.questnum=0
	soundindicate_showquest(0)
}

function soundindicate_showquest(num)
{
		Q.indicatebackdiv.setBgColor('#'+IQI_parseInt(Math.random()*10)+IQI_parseInt(Math.random()*10)+IQI_parseInt(Math.random()*10)+IQI_parseInt(Math.random()*10)+IQI_parseInt(Math.random()*10)+IQI_parseInt(Math.random()*10))

		if((Q.Radpos||'left')=='left')
		{
			var Hstr="";
			Hstr+=Q.Op[num]
			if(Q.OpFl[num]!="") Hstr+=" "+soundmpc_butfl(Q.OpFl[num])
			if(Q.OpWa[num]!="") Hstr+=" "+soundmpc_butwa(Q.OpWa[num])
		}
            else
		{
			var Hstr="<div align=right>";
			if(Q.OpFl[num]!="") Hstr+=" "+soundmpc_butfl(Q.OpFl[num])
			if(Q.OpWa[num]!="") Hstr+=" "+soundmpc_butwa(Q.OpWa[num])
			Hstr+=Q.Op[num]
			Hstr+="</div>"
		}

		Q.indicateoptiondiv.setHTML(Hstr);
		var Hstr="<table width=100%><tr><td align=left valign=top>"+Q.lOp[num]
		if(Q.lOpFl[num]!="") Hstr+=" "+soundmpc_butfl(Q.lOpFl[num])
		if(Q.lOpWa[num]!="") Hstr+=" "+soundmpc_butwa(Q.lOpWa[num])
		Hstr+="</td><td align=right valign=top>"+Q.rOp[num]
		if(Q.rOpFl[num]!="") Hstr+=" "+soundmpc_butfl(Q.rOpFl[num])
		if(Q.rOpWa[num]!="") Hstr+=" "+soundmpc_butwa(Q.rOpWa[num])
		Hstr+="</td></tr></table>"
		Q.indicatetextdiv.setHTML(Hstr);

		var hgt=Q.indicateoptiondiv.getContentHeight()
		Q.indicateoptiondiv.setHeight(hgt);
		Q.indicatebackdiv.moveTo(null, Q.indicateoptiondiv.getY()+hgt);
		Q.indicatetextdiv.moveTo(null, Q.indicatebackdiv.getY()+Q.indicatebackdiv.getContentHeight());


}

function soundindicate_Evaluate(arg)
{
	arg+=300
	
	if(Q.lPoint[Q.questnum]>=Q.rPoint[Q.questnum])
	{
		Q.lPoint[Q.questnum]=0;
		Q.rPoint[Q.questnum]=10;
	}
	arg=Q.lPoint[Q.questnum]+(arg*(Q.rPoint[Q.questnum]-Q.lPoint[Q.questnum])/300)

	Q.insc[Q.insc.length]=num_get_deci( arg, 2);

	Q.questnum++
	if(Q.questnum<Q.Op.length)
	{
		soundindicate_showquest(Q.questnum)
	}
	else
	{
		Q.indicatebackdiv.removeAllEventListeners();
		Q.indicateforediv.removeAllEventListeners();
		var arg="";
		for(var x=0; x<Q.insc.length; x++) arg+=Q.insc[x]+"#";
		DynAPI.cookies.saveCookie(Q.FileName, arg, 999);
		SwFbToF( true, Q.finalfb||' ', "")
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