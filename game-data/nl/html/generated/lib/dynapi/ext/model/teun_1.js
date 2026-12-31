//	Reinder Nijhoff
//
//	11:36 29-1-02

function teun_1_Init()
{
	var width=200;
	var height=200;
	Q.KeyF= "teun_1_eval_letter();"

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
		ChAn(test)

		ChQ("<img src=\"lib/images/spacer.gif\" border=0 height="+height+" width="+width+">", 1);
		Q.QA[1].AL("", false, 100, 100)
		Q.QA[1].AL("", false, 400, 100)
		Q.QA[1].LA[1].moveTo(150,0);
		Q.QA[1].LA[2].moveTo(0,100);
  	}
	Q.LetAr=Q.text.split('');
	teun_1_ShowLetter(Q.LetAr[0])
	Q.typed="";
	Q.lettl=0;
	Q.aanslagen=0;
	Q.evalstring="";
	Q.fouten=0;
	Q.starttijd=0;

	Q.QA[1].LA[2].setHTML("");
}

function teun_1_ShowLetter(let)
{
	if(!let) {teun_1_Evaluate(); return false;}

	if(let!=" ")
	{
		var tekst="<font color="+Q_Red+" size=12>"+let+"</font>";
	}
	else
	{
		var tekst="<font color="+Q_Red+" size=6>Spatie</font>";
	}
	Q.QA[1].LA[1].setHTML("<table width=99 height=99><tr><td align=center valign=middle>"+tekst+"</td></tr></table>");
}

function teun_1_eval_letter()
{
	if(!Q.starttijd) Q.starttijd=new Date();

	Q.aanslagen++;
	if(Q.Key>13)	// enter
	{
		if(Q.lettl<Q.LetAr.length)
		{
			var let=String.fromCharCode(Q.Key);
			// doe een check.. is dit wel de goede letter?
			if(let.toLowerCase()==Q.LetAr[Q.lettl])	// goed
			{
				Q.evalstring+=let;
			}
			else	// fout..
			{
				Q.fouten++;
				Q.evalstring+="<font color="+Q_Red+"><u>"+let+"</u></font>";
			}

			Q.typed+=let;
			Q.QA[1].LA[2].setHTML(Q.typed);

			teun_1_ShowLetter(Q.LetAr[++Q.lettl]);
		}
	}
}
var Q_Teun="";

function teun_1_Evaluate()
{
	var now = new Date()

	Q.tmpOp=new Array();
	Q.tmpCheck=new Array();
	Q.tmpTorF=new Array();

	Q.tmpOp[0]=Q.text;
	Q.tmpCheck[0]=256;
	Q.tmpTorF[0]=true;

	var str="<table class=iqi>";
	str+="<tr><td>Aanslagen:</td><td>"+Q.aanslagen+"</td><td>&nbsp;</td></tr>";
	str+="<tr><td>Fouten:</td><td>"+Q.fouten+"</td><td>&nbsp;</td></tr>";
	str+="<tr><td>Snelheid:</td><td>"+IQI_parseInt(60*1000*Q.aanslagen/(now-Q.starttijd))+" pm</td><td>&nbsp;</td></tr>";

	str+="<tr><td>Correctie:</td><td colspan=2><font color="+Q_Red+"><u>foute</u></font>, <font color="+Q_Red+">_</font>ontbrekende en <font color="+Q_Red+"><s>overbodige</s></font> tekens</td></tr>";
	str+="</table><br>"+Q.evalstring;
	SwFbToF( true, str, "")
}
