//	Reinder Nijhoff
//

function information_Init()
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
	ChAn(Q.Answer);

	Q.RegScore = false;

	// check op questionevents
	var q=false;
	for(var x=0; x<Q.Popup.length; x++) if(Q.Popup[x].event.indexOf("QUESTION")>=0) q=true;
	// check op answerevents
	var a=false;
	for(var x=0; x<Q.Popup.length; x++) if(Q.Popup[x].event.indexOf("ANSWER")>=0) a=true;


	if(Q.Vraag=="" && Q.Picture=="" && !q) Q.QA[1].Vis=false;
	if(Q.Answer=="" && !a)
	{
		Q.AA[1].Vis=false;
		Q.QA[1].buttondiv.setHTML(Q.AA[1].buttondiv.getHTML());
	}
}

function information_Evaluate()
{
	Q.HdQ2(true, false);
}