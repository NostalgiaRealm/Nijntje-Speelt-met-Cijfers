//	Reinder Nijhoff	15:08 9-5-01
//

DynAPI.include('core.ext.popup.flash.js');
DynAPI.include('core.ext.popup.sound.js');


function inshowsc_Init()
{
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

	Q.ScoreReg=false;
	var imgw=200;
	var str="<table class=iqi width=100%>";
	for(var tl=0; tl<Q.scfl.length; tl++)
	{
		var sc=(DynAPI.cookies.readCookie(Q.scfl[tl])||'#');
	//	alert(sc);
		Q.dat=sc.split('#');
		str+="<tr><td class=iqi colspan=3>"+Q_Style+"<br>"
		str+=Q.Op[tl];
		str+="</font></td></tr>";
		for(var tl2=0; tl2<Q.lOp.length; tl2++)
		{
			str+="<tr><td>"+Q_Style
			str+=Q.lOp[tl2];
			str+="</font></td><td class=iqi width=1%>";
			var get=Q.dat[tl2]||'0.1';
			var w1=IQI_parseInt((get*imgw)/10);
			if(w1<0) w1=0;
			if(w1>imgw-2) w1=imgw-2;
			str+="<img src=lib/images/indicate/scoreback.gif width="+w1+" height=16>";
			str+="<img src=lib/images/indicate/scorefore.gif width=2 height=16>";
			str+="<img src=lib/images/indicate/scoreback.gif width="+(imgw-2-w1)+" height=16>";
			str+="</td><td>"+Q_Style
			str+=Q.rOp[tl2];
			str+="</font></td></tr>";
		}
	}
	str+="</table>";
	ChAn(str);
}

function inshowsc_Evaluate()
{
	ChAn(" ");
	Q.HdQ(true);
}
