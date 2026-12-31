//	Reinder Nijhoff
//
//	10:14 5-3-01	-- bestand gemaakt
//

DynAPI.include('core.ext.form.js')

function cda_volks_Init()
{
	Q.An=-1;
	Q.tablew=400
	Q.tableh=200
	Q.imgw=300
	Q.Boom=true;

	if(Q.FirstTime)
	{
		if(Q.Vullen) ChQ(Q.introVullen); else ChQ(Q.introTest);
	}
	for(var t=0; t<Q.Geb.length; t++) Q.GebScore[t]=0;
	Q.Current_vraag=0;

	if(Q_Debug)
	{
		for(var t=0; t<Q.Geb.length; t++)
		{
			var sct=0;
			for(t2=0; t2<Q.Op1.length; t2++)
				if( (Q.Geb[t]==Q.Gb1[t2]) || (Q.Geb[t]==Q.Gb2[t2]) ) sct++;
			alert(Q.Geb[t]+': '+sct+' keer');
		}

		for(t2=0; t2<Q.Op1.length; t2++)
		{
			tmp=false;
			for(var t=0; t<Q.Geb.length; t++)
				if( Q.Geb[t]==Q.Gb1[t2]) tmp=true;
			if(!tmp) alert('vraag '+t2+', gebied '+Q.Gb1[t2]+' niet gevonden!');

			tmp=false;
			for(var t=0; t<Q.Geb.length; t++)
				if( Q.Geb[t]==Q.Gb2[t2]) tmp=true;
			if(!tmp) alert('vraag '+t2+', gebied '+Q.Gb2[t2]+' niet gevonden!');
		}
	}
}

function cda_volks_Evaluate()
{
	if(Q.Vullen)
	{
		if((Q.Radio||true)!=true) for(var t1=0; t1<Q.Radio.length; t1++) if(Q.Radio[t1]==true) Q.An=t1;
		if(Q.An==-1) cda_volks_get_function();
		else
		{
			Q.Functie=Q.Fnc[Q.An];
			Q.Current_vraag=0;
			Q.AA[1].buttondiv.setHTML('');
			cda_volks_Show_Pair(0);
		}
	}
	else
	{
		Q.Current_vraag=0;
		Q.AA[1].buttondiv.setHTML('');
		cda_volks_Show_Pair(0);
	}
}

function cda_volks_Show_Pair(num)
{
	if(num>=0 && num<Q.Op1.length)	// het is een paar..
	{
		if(Q_Debug) alert(Q.Op1[num]+'\n'+Q.Gb1[num]+'\n'+Q.Op2[num]+'\n'+Q.Gb2[num])

		var str="<table class=iqi width="+Q.tablew+" border=0 cellspacing=3 cellpadding=3 bordercolorlight=\"black\" bordercolordark=\"black\" bordercolor=\"black\">"
		str+="<tr valign=top>"
		str+="<td><font color=white>"+Q.Titel+"</font></td>"
		str+="<td class=iqi align=\"right\"><font color=white>Vraag :"+(num+1)+"/"+Q.Op1.length+"</font></td>"
		str+="</tr></table>"
		ChQ(str,1);
 		if(Q.Random)	// random twee opties kiezen..
		{
			var rand=IQI_parseInt(Math.random()*1000);
			if(rand & 1)
			{
				Q.tmpOp1=Q.Op1[num]
				Q.tmpGb1=Q.Gb1[num]
				Q.tmpOp2=Q.Op2[num]
				Q.tmpGb2=Q.Gb2[num]
			}
			else
			{
				Q.tmpOp1=Q.Op2[num]
				Q.tmpGb1=Q.Gb2[num]
				Q.tmpOp2=Q.Op1[num]
				Q.tmpGb2=Q.Gb1[num]
			}
		}
		else	// niet random..
		{
			Q.tmpOp1=Q.Op1[num]
			Q.tmpGb1=Q.Gb1[num]
			Q.tmpOp2=Q.Op2[num]
			Q.tmpGb2=Q.Gb2[num]
		}
// en maak de links..
		var str="<table class=iqi width="+Q.tablew+" border=0 cellspacing=3 cellpadding=3 bordercolorlight=\"black\" bordercolordark=\"black\" bordercolor=\"black\" height="+Q.tableh+">"
		str+="<tr valign=top height=50% bgcolor=#FFAF20><td class=iqi onMouseDown=javascript:cda_volks_Result(0); background=\"lib/images/cda/cda_1_bg.gif\">"
		str+="<a href=javascript:cda_volks_Result(0);><font color=black>"+Q.tmpOp1+"</font></a></td></tr>"
		str+="<tr valign=top height=50% bgcolor=#70A8FF><td class=iqi onMouseDown=javascript:cda_volks_Result(1); background=\"lib/images/cda/cda_2_bg.gif\">"
		str+="<a href=javascript:cda_volks_Result(1);><font color=black>"+Q.tmpOp2+"</font></a></td></tr>"
		str+="<tr><td><font color=white>Klik op de uitspraak die het meest op u van toepassing is.</font></td>"
		str+="</tr></table>"
		
		ChAn(str, 1)
		return true;
	}
	else return false;
}

function cda_volks_Result(num)
{
	if(!cda_volks_save_Result(num)) alert('Gebied niet gevonden')
// volgende vraag..
	Q.Current_vraag++;
	if(!cda_volks_Show_Pair(Q.Current_vraag))	// alle vragen gehad..
	{
		if(!Q.Vullen) // definitieve test..
		{
			cda_volks_show_Result(0)
		}
		else // het vullen is klaar. Een dank woordje en score opslaan..
		cda_volks_end_Results();
	}
}

function cda_volks_end_Results()
{
	var winstr='dataverw.php?ber='+
	(Q.Functie||'-')
	for(var t1=0; t1<Q.Geb.length; t1++) winstr+='&d'+(t1+1)+'='+Q.GebScore[t1];


	mywindow = window.open(winstr, "data_registratie", "width=100,height=50" )

	ChAn(Q.dankVullen);

		var str="<table class=iqi width="+Q.tablew+" border=0 cellspacing=3 cellpadding=3 bordercolorlight=\"black\" bordercolordark=\"black\" bordercolor=\"black\">"
		str+="<tr valign=top>"
		str+="<td><font color=white>"+Q.Titel+"</font></td>"
		str+="<td class=iqi align=\"right\">&nbsp;</td>"
		str+="</tr></table>"
		ChQ(str,1);

//	mywindow.resizeTo(1,1)
}

function cda_volks_get_function()
{
	ChQ(Q.VraagFnc);
	NewRadio();
	var Hstr = "<table class=iqi border=0 cellspacing=2 cellpadding=0 vspace=0 hspace=0>"

	for( var t1=0; t1<Q.Fnc.length; t1++)
	{
		Hstr+="<tr><td class=iqi valign=top>"+RadioB( t1, false)+"</td>"
		Hstr+="<td>"+RadioL(t1, false)
		Hstr+=Q.Fnc[t1]+"</font></a></td></tr>"
	}
	Hstr+="</table>"
	ChAn(Hstr,1);
}

function cda_volks_save_Result(num)
{
	if(num==0)
	var tmpgb = Q.tmpGb1;
	else
	var tmpgb = Q.tmpGb2;

	for(var t=0; t<Q.Geb.length; t++)
	{
		if(Q.Geb[t]==tmpgb)
		{
			Q.GebScore[t]++;
			return true;
		}
	}
	return false;
}

function cda_volks_show_Result(func)
{
	var Hstr = "<table class=iqi border=0 cellspacing=2 cellpadding=0 vspace=0 hspace=0>"
	for(var t=0; t<Q.Geb.length; t++)
	{
		Hstr+="<tr><td class=iqi valign=top>"+Q_Style+Q.Geb[t]+"</font></td>"
		Hstr+="<td class=iqi background=lib/images/cda/cda_ijk.gif width="+Q.imgw+">"
// bereken hoe breed de balk moet worden..
		var sc=Q.GebScore[t]
		var gm=(Q.GebGem[t].split('#X#')[func])||(Q.GebMax[t]/2)
		var mx=Q.GebMax[t]
		if(sc<gm) // score is lager dan gemiddelde..
		{
			var br=IQI_parseInt(Q.imgw*sc/(2*gm))
			if(Q.Boom)
			{
				Hstr+="<img src=lib/images/spacer.gif width="+IQI_parseInt(br)+" height=20>";
				if(Q.GebPos[t]) Hstr+="<img src=lib/images/cda/cda_green.gif width="+IQI_parseInt(Q.imgw/2-br)+" height=20>";
				else Hstr+="<img src=lib/images/cda/cda_red.gif width="+IQI_parseInt(Q.imgw/2-br)+" height=20>";
			}
			else
			{
				if(Q.GebPos[t]) Hstr+="<img src=lib/images/cda/cda_green.gif width="+IQI_parseInt(br)+" height=20>";
				else Hstr+="<img src=lib/images/cda/cda_red.gif width="+IQI_parseInt(br)+" height=20>";
			}
		}
		else // score is hoger of gelijk aan gemiddelde..
		{
			if(gm<mx) var br=IQI_parseInt(Q.imgw*(1+(sc-gm)/(mx-gm))/2); else var br=IQI_parseInt(Q.imgw);
			if(Q.Boom)
			{
				Hstr+="<img src=lib/images/spacer.gif width="+IQI_parseInt(Q.imgw/2)+" height=20>";
				if(Q.GebPos[t]) Hstr+="<img src=lib/images/cda/cda_green.gif width="+IQI_parseInt(br-Q.imgw/2)+" height=20>";
				else Hstr+="<img src=lib/images/cda/cda_red.gif width="+IQI_parseInt(br-Q.imgw/2)+" height=20>";
			}
			else
			{
				if(Q.GebPos[t]) Hstr+="<img src=lib/images/cda/cda_green.gif width="+IQI_parseInt(br)+" height=20>";
				else Hstr+="<img src=lib/images/cda/cda_red.gif width="+IQI_parseInt(br)+" height=20>";
			}
		}
		Hstr+=Q_Style+sc+", "+gm
		Hstr+="</td></tr>"
	}
	Hstr+="</table><br>"
	Hstr+=Q_Style+"Vergelijk uw score met een "
	Hstr+="<select "+Q_FStyle+" onChange=javascript:cda_volks_show_Result(value);>"
	for(var t=0; t<Q.Fnc.length; t++)
	{
		Hstr+="<option value="+t
		if(t==func) Hstr+=" selected "
		Hstr+=">"+Q.Fnc[t]+"</option>"
	}
      Hstr+="</select>"
	//alert(Hstr)
	
	ChAn(Hstr,1);
}