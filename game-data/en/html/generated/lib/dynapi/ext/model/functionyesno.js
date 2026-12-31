//	Reinder Nijhoff
//

function functionyesno_Init()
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
	ChQ(test);
	
	Q.AA[1].Vis=false;
	
	var Bstr = "<div align='right'><!--Q_IMGBUTTON--></div>"
	var tipBtstr = "<!--Q_IMGBUTTON--><a href=\"javascript:Q_Q[Q_ID].SwFb(0);\" "+Q_Status+">"+B_Hint+"</a> "
	var jaBtstr = "<!--Q_IMGBUTTON--><a href=\"javascript:"+Q.funcy+"functionyesno_Evaluate();\" "+Q_Status+">"+B_Ja+"</a>"
	var neeBtstr = "<!--Q_IMGBUTTON--> <a href=\"javascript:"+Q.funcn+"functionyesno_Evaluate();\" "+Q_Status+">"+B_Nee+"</a>"
 
	Bstr = Bstr.replace( "<!--Q_IMGBUTTON-->", neeBtstr);
	Bstr = Bstr.replace( "<!--Q_IMGBUTTON-->", jaBtstr);
	if(Q.Tip) Bstr = Bstr.replace( "<!--Q_IMGBUTTON-->", tipBtstr);
	Q.QA[1].buttondiv.setHTML(Bstr);
}

function functionyesno_Evaluate()
{
	if(Q.FUT!="") SwVv(Q.FUT);
	else Q.HdQ2(true);
}