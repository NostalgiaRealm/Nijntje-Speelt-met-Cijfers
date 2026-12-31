//	Reinder Nijhoff
//
//	11:36 29-1-02

var qwerty=		"1234567890-=qwertyuiop[]asdfghjkl;'zxcvbnm,./";
var qwertyhand=	"012336678999012336678999012336678990123366789";
var qwerty_shift=	"!@#$%^&*()_+QWERTYUIOP{}ASDFGHJKL:\"ZXCVBNM<>?";
var oldkey="";

function teun_2_Init()
{
	var width=550;
	var height=240;
	Q.KeyF= "teun_2_eval_letter();"

// 	even een simpele hack om hoofdletters te voorkomen..
	Q.text=Q.text.toLowerCase();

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
		// het keyboard...
		Q.QA[1].AL("<img src=\"lib/images/teun/keyboard.gif\" border=0 height=155 width=509>", false, 509, 155)
		// het tekstvlak..
		Q.QA[1].AL("", false, 400, 60);
		// de handjes
		Q.QA[1].AL("<img src=\"lib/images/teun/lhand.gif\" border=0 height=60 width=44>", false, 46, 60);
		Q.QA[1].AL("<img src=\"lib/images/teun/rhand.gif\" border=0 height=60 width=44>", false, 46, 60);
		// en zet alles op zijn plaats
		Q.QA[1].LA[1].moveTo(20,0);
		Q.QA[1].LA[2].moveTo(75,180);
		Q.QA[1].LA[3].moveTo(4,180);
		Q.QA[1].LA[4].moveTo(506,180);
		Q.QA[1].LA[3].setZIndex(10);
		Q.QA[1].LA[4].setZIndex(10);
		// nu de letters..
		Q.LetterIndex=new Array();
		Q.HandIndex=new Array();
		tmpqwerty=qwerty.split("");
		tmphandqwerty=qwertyhand.split("");
		for(var tl=0; tl<12; tl++)	// bovenste regel
		{
			Q.QA[1].AL("<center><font color=black size=2><b>"+tmpqwerty[tl]+"</b></font><center>", false, 30,30);
			Q.LetterIndex[""+tmpqwerty[tl]]=Q.QA[1].LA.length-1;
			Q.QA[1].LA[Q.QA[1].LA.length-1].moveTo(tl*37+26,4);
		}
		for(var tl=0; tl<12; tl++)	// regel daar onder
		{
			Q.QA[1].AL("<center><font color=black size=2><b>"+tmpqwerty[tl+12]+"</b></font><center>", false, 30,30);
			Q.LetterIndex[""+tmpqwerty[tl+12]]=Q.QA[1].LA.length-1;
			Q.QA[1].LA[Q.QA[1].LA.length-1].moveTo(tl*37+44,36);
		}
		for(var tl=0; tl<11; tl++)	// regel daar onder
		{
			Q.QA[1].AL("<center><font color=black size=2><b>"+tmpqwerty[tl+24]+"</b></font><center>", false, 30,30);
			Q.LetterIndex[""+tmpqwerty[tl+24]]=Q.QA[1].LA.length-1;
			Q.QA[1].LA[Q.QA[1].LA.length-1].moveTo(tl*37+62,66);
		}
		for(var tl=0; tl<10; tl++)	// laatste regel
		{
			Q.QA[1].AL("<center><font color=black size=2><b>"+tmpqwerty[tl+35]+"</b></font><center>", false, 30,30);
			Q.LetterIndex[""+tmpqwerty[tl+35]]=Q.QA[1].LA.length-1;
			Q.QA[1].LA[Q.QA[1].LA.length-1].moveTo(tl*37+80,96);
		}
		// en de spatie
		Q.QA[1].AL("<center><font color=black size=2><b>Spatie</b></font><center>", false, 60,30);
		Q.LetterIndex[" "]=Q.QA[1].LA.length-1;
		Q.QA[1].LA[Q.QA[1].LA.length-1].moveTo(230,130);
		// nu de handjes maken..
		Q.handar=new Array();
		for(var tl=0; tl<5; tl++)	// linker vingers
		{
			Q.QA[1].AL("<img src=\"lib/images/teun/lhand"+(tl+1)+".gif\" border=0 height=60 width=44>", false, 46, 60);
			Q.handar[tl]=Q.QA[1].LA.length-1;
			Q.QA[1].LA[Q.QA[1].LA.length-1].moveTo(4,180);
			Q.QA[1].LA[Q.QA[1].LA.length-1].setZIndex(1);
		}
		for(var tl=0; tl<5; tl++)	// rechter vingers
		{
			Q.QA[1].AL("<img src=\"lib/images/teun/rhand"+(tl+1)+".gif\" border=0 height=60 width=44>", false, 46, 60);
			Q.handar[tl+5]=Q.QA[1].LA.length-1;
			Q.QA[1].LA[Q.QA[1].LA.length-1].moveTo(506,180);
			Q.QA[1].LA[Q.QA[1].LA.length-1].setZIndex(1);
		}
		// en de vingers indexeren..
		for(tl=0; tl<tmpqwerty.length; tl++) Q.HandIndex[""+tmpqwerty[tl]]=Q.handar[ tmphandqwerty[tl] ];
  	}
	Q.LetAr=Q.text.split('');
	teun_2_ShowLetter(Q.LetAr[0])
	Q.typed="";
	Q.lettl=0;
	Q.aanslagen=0;
	Q.evalstring="";
	Q.fouten=0;
	Q.QA[1].LA[2].setHTML("");
	Q.starttijd=0;
}

function teun_2_ShowLetter(let)
{
	if(!let) {teun_2_Evaluate(); return false;}

	// alle vingers verbergen..
	for(var tl=0; tl<10; tl++) Q.QA[1].LA[ Q.handar[tl] ].setZIndex(5);

	if(oldkey!="")	// oude letter zwart maken..
	{
		if(oldkey==" ")	// spatie
		{
			// zorg dat de goede letter zwart wordt..
			Q.QA[1].LA[ Q.LetterIndex[""+oldkey] ].setHTML("<center><font color=black size=2><b>Spatie</b></font><center>");
		}
		else
		{
			// zorg dat de goede letter zwart wordt..
			Q.QA[1].LA[ Q.LetterIndex[""+oldkey] ].setHTML("<center><font color=black size=2><b>"+oldkey+"</b></font><center>");
		}
	}

	if(let==" ")	// spatie
	{
		// zorg dat de goede letter rood wordt..
		Q.QA[1].LA[ Q.LetterIndex[""+let] ].setHTML("<center><font color="+Q_Red+" size=2><b>Spatie</b></font><center>");
		// zorg dat de goede vinger rood wordt..
		// check eerst wat de hand van de vorige letter was..

		if(Q.HandIndex[""+oldkey]>=Q.handar[5]) Q.QA[1].LA[ Q.handar[4] ].setZIndex(20);
		else Q.QA[1].LA[ Q.handar[5] ].setZIndex(20);
	}
	else
	{
		// zorg dat de goede letter rood wordt..
		Q.QA[1].LA[ Q.LetterIndex[""+let] ].setHTML("<center><font color="+Q_Red+" size=2><b>"+let+"</b></font><center>");
		// zorg dat de goede vinger rood wordt..
		Q.QA[1].LA[ Q.HandIndex[""+let] ].setZIndex(20);
	}
	oldkey=let;
}

function teun_2_eval_letter()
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

			teun_2_ShowLetter(Q.LetAr[++Q.lettl]);
		}
	}
}
var Q_Teun="";

function teun_2_Evaluate()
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
