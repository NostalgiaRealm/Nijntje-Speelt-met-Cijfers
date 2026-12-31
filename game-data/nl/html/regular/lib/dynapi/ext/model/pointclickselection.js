//	Reinder Nijhoff
//
//	14:16 12-3-01	-- bestand gemaakt
//
 
function Aanwijs_Selection_Init()
{
	if(Q.FirstTime) 
	{
		Q.PopupLow=true
		Q.pattern_array = Q.Pattern.split('|');
		ChQ(Q.pattern_array[0] , 1);
		for(tl=1; tl<=Q.Aantalop; tl++)
		{
			Q.QA[1].AL( "<center><font face=\"Arial, Helvetica, sans-serif\" size=1 color=black style=\"font-style: bold; text-decoration: none\"><b>"+tl+"</b></font><center>", false, 17, 16);
			Q.QA[1].LA[tl].setBgImage("lib/images/point/markeer.gif");
		}
		Q.QA[1].textdiv.setWidth(10)
		Q.QA[1].textdiv.setWidth(Q.QA[1].textdiv.getContentWidth())
		Q.img_height = Q.QA[1].textdiv.getContentHeight()
		Q.img_width = Q.QA[1].textdiv.getContentWidth()
		Q.res_vert = Q.pattern_array.length-2;
		Q.res_hor = Q.pattern_array[1].length;
		Q.num_hor = IQI_parseInt("" + (Q.img_width)/Q.res_hor);
		Q.num_vert = IQI_parseInt("" + (Q.img_height)/Q.res_vert);
		Q.realres_hor = Q.img_width/Q.res_hor
		Q.realres_vert = Q.img_height/Q.res_vert
		ChAn(Q.Vraag, 1)
	}

	for(tl=1; tl<=Q.Aantalop; tl++)
	{
		Q.QA[1].LA[tl].moveTo(-40,-40)
		Q.QA[1].LA[tl].setZIndex(100)
		Q.OptGI[tl-1]=-1;
	}
	Q.OptGI[Q.Aantalop]=-1;
	Q.pointtel=0;
}

function Aanwijs_Selection_Calculate(x,y, num)
{ 
	kolom = IQI_parseInt((x*Q.res_hor)/Q.img_width)+1;
	rij = IQI_parseInt((y*Q.res_vert)/Q.img_height)+1;
	rij_inhoud = Q.pattern_array[rij];
	choice = rij_inhoud.toString();
	choice = choice.substring(kolom-1,kolom);
	Q.An[num] = choice;
}

function Aanwijs_Selection_Evaluate()
{ 
	if(Q.pointtel>=Q.Aantalop)
{
	antwstr=""

	for( t1=0; t1<Q.Aantalop; t1++)
	{
		antwstr+=Q.An[t1+1]
		if(t1<Q.Aantalop-1) antwstr+='-'
	}
	if(Q_Score==true) score.antwstr( antwstr )

	var cor=true
	var str="<table border=0 cellspacing=2 cellpadding=0>"
	var vv=""
	var img="<img src=lib/images/arrow.gif width=50 height=11>"

	for( tl=0; tl<Q.Aantalop; tl++)
		if(Q.OptGI[tl]==-1)
		{
// plak het stukje zin ervoor 
			str+="<tr><td colspan=2>"+Q_Style
			var returnw = Aanwijs_Selection_match( Q.An[tl] )
			if(returnw>-1)
			{
				if(!Q.AnTrue[returnw])
				{
					cor=false
					str+="<div style=\"width:17px; height:16px; background-image:url(lib/images/point/markeerfout.gif); layer-background-image:url(lib/images/point/markeerfout.gif);\">"
					if(is.ie) str+="<center><font face=\"Arial, Helvetica, sans-serif\" size=1 color=black style=\"font-style: bold; text-decoration: none\"><b>"+(tl+1)+"</b></font><center>";
					else str+="<font face=\"Arial, Helvetica, sans-serif\" size=1 color=black style=\"font-style: bold; text-decoration: none\"><b>"+(tl+1)+"</b></font>";
					str+="</div></td></tr><tr><td width=10>"+img+"</td><td>"
					str+=Q_Style+Q.AnFb[ returnw ]+"</font></td></tr><tr><td> </td></tr>"

					Q.QA[1].LA[tl+1].setBgImage("lib/images/point/markeerfout.gif");
				}
				else
				{// check of waarde uniek is..
					var cortmp=true;
					for( var ot=0; ot<Q.Aantalop; ot++)
						if(Q.OptGI[ot]==returnw) cortmp=false;
					if(!Q.difa) cortmp=true;
					if(cortmp)
					{
						str+="<div style=\"width:17px; height:16px; background-image:url(lib/images/point/markeergoed.gif); layer-background-image:url(lib/images/point/markeergoed.gif);\">"
						if(is.ie) str+="<center><font face=\"Arial, Helvetica, sans-serif\" size=1 color=black style=\"font-style: bold; text-decoration: none\"><b>"+(tl+1)+"</b></font><center>";
						else str+="<font face=\"Arial, Helvetica, sans-serif\" size=1 color=black style=\"font-style: bold; text-decoration: none\"><b>"+(tl+1)+"</b></font>";
						str+="</div></td></tr><tr><td width=10>"+img+"</td><td>"
						str+=Q_Style+Q.AnFb[ returnw ]+"</font></td></tr><tr><td> </td></tr>"
						Q.OptGI[tl]=returnw;
						Q.QA[1].LA[tl+1].setBgImage("lib/images/point/markeergoed.gif");
					}
					else // antwoord al ergens anders genoemd.
					{
						cor=false
						str+="<div style=\"width:17px; height:16px; background-image: url(lib/images/point/markeerfout.gif); layer-background-image:url(lib/images/point/markeerfout.gif);\">"
						if(is.ie) str+="<center><font face=\"Arial, Helvetica, sans-serif\" size=1 color=black style=\"font-style: bold; text-decoration: none\"><b>"+(tl+1)+"</b></font><center>";
						else str+="<font face=\"Arial, Helvetica, sans-serif\" size=1 color=black style=\"font-style: bold; text-decoration: none\"><b>"+(tl+1)+"</b></font>";
						str+="</div></td></tr><tr><td width=10>"+img+"</td><td>"
						str+=Q_Style+Q_Slction+"</font></td></tr><tr><td> </td></tr>"
						Q.QA[1].LA[tl+1].setBgImage("lib/images/point/markeerfout.gif");
					}
				}
				vv=Q.Anvv[ returnw ]
			}
			else
			{
				cor=false
				str+="<div style=\"width:17px; height:16px; background-image:url(lib/images/point/markeerfout.gif); layer-background-image:url(lib/images/point/markeerfout.gif);\">"
				if(is.ie) str+="<center><font face=\"Arial, Helvetica, sans-serif\" size=1 color=black style=\"font-style: bold; text-decoration: none\"><b>"+(tl+1)+"</b></font><center>";
				else str+="<font face=\"Arial, Helvetica, sans-serif\" size=1 color=black style=\"font-style: bold; text-decoration: none\"><b>"+(tl+1)+"</b></font>";
				str+="</div></td></tr><tr><td width=10>"+img+"</td><td>"
				str+=Q_Style+Q_Wrong+" "+Q_FbS+"</font></td></tr><tr><td> </td></tr>"
				Q.QA[1].LA[tl+1].setBgImage("lib/images/point/markeerfout.gif");
			}			
		}
	str+="</table>"
	SwFbToF( cor, str, vv)
	Q.pointtel=0;
}
else SwFbToF( false, Q_Wrong+"<br><br>"+Q_Pctw, "");
}

function Aanwijs_Selection_match( an )
{
	an=an||'0'
	if(an=='0') return -1;

	for (var j = 0; j < Q.Op.length; j++)
	{
		if ( Q.Op[j].toLowerCase() == an.toLowerCase()) {return j;}
	}
	return -1;
}