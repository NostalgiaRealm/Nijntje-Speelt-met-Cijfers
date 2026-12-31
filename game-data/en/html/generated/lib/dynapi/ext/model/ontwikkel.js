//	Reinder Nijhoff
//
//	10:22 9-1-01	-- bestand gemaakt
//

DynAPI.include('core.ext.form.js')

function ontwikkel_Init()
{
	Q.An = -1
	Q.VraagN=0;
	Q.Punten=0;

	if(Q.FirstTime)
	{
		Q.antwont=new Array()
		if(Q.Picture!="") {test = "<center>"+Q.Picture+"</center><br>\n"+Q.Vraag} else test=Q.Vraag
		ChQ(test)
	}

	var Hstr=ontwikkel_showvraag(Q.VraagN)
	ChAn(Hstr,1)
}

function ontwikkel_Evaluate()
{
	Q.An=-1;
// tel de punten
	for(t1=0; t1<Q.Radio.length; t1++) if(Q.Radio[t1]==true) Q.An=t1;

	if(Q.An>-1)	// is vraag beantwoord?
	{
		Q.Punten+=Q.OpP[Q.An];
		Q.antwont[Q.VraagN]=Q.An

// verhoog de vraag..
		Q.VraagN++;

		if(Q.VraagN<Q.Vragen.length)	// laat de volgende vraag zien...
		{
			ChAn(ontwikkel_showvraag(Q.VraagN), 1);
		}
		else					// laat de opties zien..
		{
			for(var tl=0; tl<Q.Fb.length; tl++)
			{
				if(Q.Punten<Q.FbP[tl])
				{
// deze regel speciaal voor het ontwikkelcentrum...
//					top.indexFrame.topFrame.tests[ IQI_parseInt(Q.FileName.charAt(5))-1 ]=(tl+1);
					tl=Q.Fb.length+10;
				}
			}
			ontwikkel_show_end(Q.Vragen.length)
		}
	}
}

function ontwikkel_show_end(num)
{
	var str="<table class=iqi border=0 cellspacing=2 cellpadding=0 vspace=0 hspace=0>"
	str+="<tr><td class=iqi width=1%>"

	if(num>0) str+="<a href=javascript:ontwikkel_show_end("+(num-1)+")><img src=\"items/back_blauw.gif\" border=0></a>";
	else str+="<img src=\"items/end_blauw.gif\" border=0>";

	str+="</td><td>"+Q_Style+"<center><font size=1>U kunt met de pijltjes nog eens bekijken wat u heeft ingevuld</font></center></font></td><td class=iqi width=1%>"
	
	if(num<Q.Vragen.length) str+="<a href=javascript:ontwikkel_show_end("+(num+1)+")><img src=\"items/forward_blauw.gif\" border=0></a>";
	else str+="<img src=\"items/end_blauw.gif\" border=0>";

	str+="</td></tr></table><br>"

	if(num>=Q.Vragen.length) //laat uitslag zien..
	{
		for(var tl=0; tl<Q.Fb.length; tl++)
		{
			if(Q.Punten<Q.FbP[tl])
			{
				str+="<table class=iqi width=\"100%\" border=\"1\" cellspacing=\"0\" cellpadding=\"4\" bordercolor=\"#000000\" bordercolordark=\"#000000\" bordercolorlight=\"#000000\">"
				str+="<tr><td>"
				str+=Q_Style
				str+="<div align=\"right\">Score: "+Q.Punten+" / "+(Q.Vragen.length*4)+"</div><br>"
				str+=Q.Fb[tl]
				str+="<br></font></td></tr></table>"
				tl=Q.Fb.length+10
			}
		}
	}
	else		// laat een vraag zien..
	{
		str += "<i>Vraag "+(num+1)+"</i>: "+Q.Vragen[num]+"<br><br>"
		str += "<table class=iqi border=0 cellspacing=2 cellpadding=0 vspace=0 hspace=0>"

		for(var tl=0; tl<Q.Op.length; tl++)
		{		
	      	str+="<tr><td class=iqi valign=top>"
			if(Q.antwont[num]==tl) str+="<img src=lib/images/form/radiocheck.gif>";
			else str+="<img src=lib/images/form/radio.gif>";
    	 	 	str+="</td><td>"
     			str+=Q_Style+Q.Op[tl]+"</font></td></tr>"
		}
		str+="</table>"
	}
	ChAn(str,1)
	Q.AA[1].buttondiv.setHTML('')
}

function ontwikkel_showvraag(num)
{
	NewRadio()

	var Hstr=""
	if(num<Q.Vragen.length)
	{
		Hstr += "<i>Vraag "+(num+1)+"</i>: "+Q.Vragen[num]+"<br><br>"
		Hstr += "<table class=iqi border=0 cellspacing=2 cellpadding=0 vspace=0 hspace=0>"

		for(var tl=0; tl<Q.Op.length; tl++)
		{		
	      	Hstr+="<tr><td class=iqi valign=top>"+RadioB( tl, false)+"</td>"
    	 	 	Hstr+="<td>"+RadioL(tl, false)
     			Hstr+=Q.Op[tl]+"</font></a></td></tr>"
		}
		Hstr+="</table>"
	}
	return Hstr;
} 