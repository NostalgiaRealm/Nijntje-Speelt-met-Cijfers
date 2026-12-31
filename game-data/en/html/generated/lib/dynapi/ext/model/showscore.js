//	Reinder Nijhoff
//
//	13:55 10-12-01

function showscore_Init()
{
	var imgwidth=200;
	var stotaal=totaal=0;
	var totgl=0;
	var totgr=0;
	var totrd=0;
	Q.RegScore = false;

	Q.hidescore=Q.hidescore||false;
	Q.Yellow=Q.Yellow||"yellow";
	var str="<table class=iqi width=100%>"
	for(var x=0; x<Q.Score.length; x++)
	{
		var subtotaal=0;
		var gr=IQI_parseInt(DynAPI.cookies.readCookie(Q.Score[x]+'_s2'))||'niks'
		var gl=IQI_parseInt(DynAPI.cookies.readCookie(Q.Score[x]+'_s1'))||'niks'
		var rd=IQI_parseInt(DynAPI.cookies.readCookie(Q.Score[x]+'_s0'))||'niks'
		if(gr=='niks') gr=0;
		if(gl=='niks') gl=0;
		if(rd=='niks') rd=0;
		subtotaal=gr+gl+rd;
		totaal+=gr+gl+rd
		if(Q.Yellow=="yellow") totgl+=gl;
		if(Q.Yellow=="red") rd+=gl;
		if(Q.Yellow=="green") gr+=gl;
		totgr+=gr
		totrd+=rd
		str+="<tr><td>"+Q_Style+Q.ScoreN[x]+"</font></td><td>&nbsp;"
		if(subtotaal>0)
		{
			var grw=(gr*imgwidth)/subtotaal;
			var glw=(gl*imgwidth)/subtotaal;
			var rdw=imgwidth-grw-glw;
			if(grw!=0) str+="<img src=lib/images/score/score_green.gif width="+grw+" height=20>"
			if(Q.Yellow=="yellow" && glw!==0) str+="<img src=lib/images/score/score_yellow.gif width="+glw+" height=20>"
			if(rdw!=0) str+="<img src=lib/images/score/score_red.gif width="+rdw+" height=20>"
		}
		str+="</td><td>";
		var name="scoreimg"+x;
		if(Q.ScoreR[x])
		{
			if(grw+glw+rdw>0) str+="<a href=javascript:showscore_reset("+x+");><img src=lib/images/score/trashdown.gif width=20 height=20 border=0 name='"+name+"' onMouseOut=\"IQI_swapImage('"+name+"','', 'lib/images/score/trashdown.gif',1);\" onMouseOver=\"IQI_swapImage('"+name+"','', 'lib/images/score/trash.gif',1);\"></a>";
			else str+="<img src=lib/images/score/trash.gif width=20 height=20 border=0>";
		}
		str+="</td></tr>";
		if(Q.Score[x]=="") stotaal=subtotaal;
	}
	str+="</table><br>"
	if(Q.hidescore) str="";
	if(totaal==0) totaal=-1;
	if(Q.legenda)
	{
		str+="<table class=iqi border=1 width=100%>"
		str+="<tr><td>"+Q_Style+Q_ScGoed+"</font></td><td><img src=lib/images/score/score_green.gif width=30 height=20></td>"
		str+="<td>"+Q_Style+num_get_deci( ((totgr/totaal)*100),2)+" %</font></td></tr>";
		if(Q.Yellow=="yellow")
		{
			str+="<tr><td>"+Q_Style+Q_ScVold+"</font></td><td><img src=lib/images/score/score_yellow.gif width=30 height=20></td>"
			str+="<td>"+Q_Style+num_get_deci( ((totgl/totaal)*100),2)+" %</font></td></tr>";
		}
		str+="<tr><td>"+Q_Style+Q_ScFout+"</font></td><td><img src=lib/images/score/score_red.gif width=30 height=20></td>"
		str+="<td>"+Q_Style+num_get_deci( ((totrd/totaal)*100),2)+" %</font></td></tr></table>";
		str+="<br>"
	}
	if(totaal==-1) totaal=0;
	if(stotaal>0) totaal=stotaal;
	if(Q.totaal && totaal!="1") str+= Q_Style+Q_ScTot.replace("#TOTAL",totaal);
	if(Q.totaal && totaal=="1") str+= Q_Style+Q_ScTot1.replace("#TOTAL",totaal);
	ChAn(str);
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
	test=test.replace("#total", totaal);
	test=test.replace("#red", totrd);
	test=test.replace("#yellow", totgl);
	test=test.replace("#green", totgr);
	ChQ(test);
}

function showscore_reset(arg)
{
	DynAPI.cookies.saveCookie(Q.Score[arg]+'_s2',"0",999)
	DynAPI.cookies.saveCookie(Q.Score[arg]+'_s1',"0",999)
	DynAPI.cookies.saveCookie(Q.Score[arg]+'_s0',"0",999)
	showscore_Init();
}

function showscore_Evaluate()
{
	Q.HdQ2(true, false);
}