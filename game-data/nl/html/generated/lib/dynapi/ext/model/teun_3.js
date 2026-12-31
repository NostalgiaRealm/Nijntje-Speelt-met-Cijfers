//	Reinder Nijhoff
//
//	11:36 29-1-02

var qwerty=		"1234567890-=qwertyuiop[]asdfghjkl;'zxcvbnm,./";
var qwertyhand=	"012336678999012336678999012336678990123366789";
var qwerty_shift=	"!@#$%^&*()_+QWERTYUIOP{}ASDFGHJKL:\"ZXCVBNM<>?";
var oldkey="";

function teun_3_Init()
{
	var width=550;
	var height=240;
	Q.FormF= "teun_3_eval_letter();"
	Q.aanslagen=0;
	Q.starttijd=0;
	Q.fouten=0;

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
		if(Q.SwTxt) test+="<br>"+Q.text;
		ChQ(test)
	}
	Q.An=new Array();
	ChAn(InvTextArea(1),1);
	setF(1);
}

function teun_3_eval_letter()
{
	if(!Q.starttijd) Q.starttijd=new Date();

	Q.aanslagen++;
	return true;
}

Q_Teun="";

function teun_3_Evaluate()
{
	var now = new Date()
		
	Q.tmpOp=new Array();
	Q.tmpCheck=new Array();
	Q.tmpTorF=new Array();

	Q.tmpOp[0]=Q.text;
	Q.tmpCheck[0]=256;
	Q.tmpTorF[0]=true;

	var ret=open_match(Q.An[1], [Q.text], [256], [true], "", "");
	if(ret>-1) Q_Teun=Q.text;

	if(Q_Debug) alert(Q.An[1]+'\n'+Q.text+'\n'+testspelling(Q.An[1], Q.text)+'\n'+language_errors);

	var str="<table class=iqi>";
	str+="<tr><td>Aanslagen:</td><td>"+Q.aanslagen+"</td><td>&nbsp;</td></tr>";
	str+="<tr><td>Fouten:</td><td>"+language_errors+"</td><td>&nbsp;</td></tr>";
	str+="<tr><td>Snelheid:</td><td>"+IQI_parseInt(60*1000*Q.aanslagen/(now-Q.starttijd))+" pm</td><td>&nbsp;</td></tr>";

	str+="<tr><td>Correctie:</td><td colspan=2><font color="+Q_Red+"><u>foute</u></font>, <font color="+Q_Red+">_</font>ontbrekende en <font color="+Q_Red+"><s>overbodige</s></font> tekens</td></tr>";
	str+="</table><br>"+Q_Teun;
	SwFbToF( true, str, "")
}
