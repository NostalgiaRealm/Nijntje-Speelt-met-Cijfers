//	Reinder Nijhoff
//
//	12:36 13-12-00	-- bestand gemaakt
//

DynAPI.include('core.ext.form.js')
DynAPI.include('core.ext.popup.wn.js')

function openselectwn_Init()
{
	var lengte=Q.Op.length
	var algevuld=new Array()
	var quitloop=false
	var randomgetal
	var algevuldt1 = 0
	NewRadio()
		if(Q.Picture!="")
		{
			Q.Picpos=Q.Picpos||'top';
			if(Q.Picpos===true) Q.Picpos='left';

			if(Q.Picpos=='left'){var test = "<table border=0 cellspacing=2 cellpadding=0 width=100%><tr><td width=1% valign=texttop>"+Q.Picture+"</td><td valign=texttop>\n"+Q.Vraag+"</td></tr></table>";}
			else if(Q.Picpos=='right'){var test = "<table border=0 cellspacing=2 cellpadding=0 width=100%><tr><td valign=texttop>\n"+Q.Vraag+"</td><td width=1% valign=texttop>"+Q.Picture+"</td></tr></table>";}
			else if(Q.Picpos=='bottom'){var test = Q.Vraag+"<br>\n<center>"+Q.Picture+"</center>";}
			else {var test = "<center>"+Q.Picture+"</center><br>\n"+Q.Vraag;}
		}
		else var test=Q.Vraag;

	ChQ(test, 1, Q.PopUp+'@@'+Q.PopUpHigh)  

	ee=IQI_parseInt(Q.ID.charAt(8));	t=10*IQI_parseInt(Q.ID.charAt(12+ee))+IQI_parseInt(Q.ID.charAt(13+ee));
	if(t==0 || IQI_parseInt(Q.CD.charAt(t+1))==2)
	if(Q.FirstTime)
	{
		Q.Volg=new Array()
	}
	for( var t1=0; t1<lengte; t1++) algevuld[t1]=false

	var Hstr = "<table border=0 cellspacing=2 cellpadding=0 vspace=0 hspace=0>"
	if(Q.Random)  //random
	{
		while(!quitloop)
		{
			randomgetal=IQI_parseInt(Math.random()*lengte)
			while(Q.Op[randomgetal]==null) {randomgetal=IQI_parseInt(Math.random()*lengte)}
			if(!algevuld[randomgetal])
			{
				Q.Volg[algevuldt1]=randomgetal
				algevuldt1++
				algevuld[randomgetal]=true
				Q.OpT[randomgetal]=false
				if(algevuldt1==lengte) quitloop=true
				Hstr+="<tr><td valign=top>"+RadioB( randomgetal, true)+"</td>"
				Hstr+="<td>"+RadioL(randomgetal, true)
				Hstr+=Q.Op[randomgetal]+"</font></a></td></tr>"
			}
		}
	}
	else
	if(!Q.Random)  //niet random..
	{
		for( var t1=0; t1<lengte; t1++)
		{
			Q.Volg[t1]=t1
			Q.OpT[t1]=false
			Hstr+="<tr><td valign=top>"+RadioB( t1, true)+"</td>"
			Hstr+="<td>"+RadioL(t1, true)
			Hstr+=Q.Op[t1]+"</font></a></td></tr>"
		}
	}
	Hstr+="</table>"
	Q.Antwoord2=Hstr;

	ChAn(tfVeld(1),1, Q.Aanpak)
	Q.An[1]=""
	if( IQI_parseInt(Q.ID.charAt(4))<2) tfSetT(1,""); else tfSetT(1,"illegal copy");
	Q.textfield=true
}

function openselectwn_Evaluate()
{
	if(Q.textfield)
	{
		Q.textfield=false
		if(Q_Score==true) score.antwstr(Q.An[1])
		ChAn(Q.Antwoord2,1, Q.Aanpak)
		ChQ("Jouw tekst:<br><br>"+Q.An[1].replace(/\n/gi,'<br>')+"<br><br>Welke punten heb je in je antwoord genoemd?", 1, Q.PopUp+'@@'+Q.PopUpHigh)
	}
	else
	{
	antwstr=""
	vinktl=0
	vinktl2=0
	for(t1=0; t1<Q.Radio.length; t1++)
	{
		if(Q.Radio[t1]==true)
		{
			antwstr+=""+t1
			vinktl++
			if(t1<Q.Radio.length-1) antwstr+='-'
		}
		if(Q.True[t1]) vinktl2++
	}
	if(Q_Score==true) score.antwstr( antwstr )

	var cor=true
	var veran=false
	var str="<table border=0 cellspacing=2 cellpadding=0>"
	var vv=""
	var img="<img src=lib/images/arrow.gif width=50 height=11>"
	var vergeten=false
	if(((vinktl==0) && (vinktl2!=Q.Radio.length)) || ((vinktl==Q.Radio.length) && (vinktl2!=Q.Radio.length))) sell=false; else sell=true;

	if(sell || !Q.Stuur)
	for(t2=0; t2<Q.Radio.length; t2++)
	{	
		t1=Q.Volg[t2]
// goed en vergeten (alleen als examen)
		if(Q.True[t1] && !Q.Radio[t1])
		{
			if(!Q.Stuur)
			{
				str+="<tr><td colspan=2><img src=lib/images/form/checkbox.gif> "+Q_Style+"<font color="+Q_Red+">"+Q.Op[t1]+"</font>"
				vv=Q.vv[ t1]
				str+="</font></td></tr><tr><td width=10>"+img+"</td><td>"
				str+=Q_Style+Q_SelVV+/*" "+Q.Fb[t1]+*/"</font></td></tr><tr><td> </td></tr>"
			}
			cor=false
			vergeten=true
			veran=true
		}
		// fout en toch aangekruist
		if(!Q.True[t1] && Q.Radio[t1])
		{
			str+="<tr><td colspan=2><img src=lib/images/form/checkboxcheck.gif> "+Q_Style+"<font color="+Q_Red+">"+Q.Op[t1]+"</font>"
			vv=Q.vv[ t1]
			str+="</font></td></tr><tr><td width=10>"+img+"</td><td>"
			str+=Q_Style+Q_Wrong+" "+Q.Fb[t1]+"</font></td></tr><tr><td> </td></tr>"
			cor=false
			veran=true
		}
		// goed
		if(Q.True[t1] && Q.Radio[t1] && !Q.OpT[t1])
		{
			str+="<tr><td colspan=2><img src=lib/images/form/checkboxcheck.gif> "+Q_Style+"<font color="+Q_Green+">"+Q.Op[t1]+"</font>"
			vv=Q.vv[ t1]
			str+="</font></td></tr><tr><td width=10>"+img+"</td><td>"
			str+=Q_Style+Q_Right+" "+Q.Fb[t1]+"</font></td></tr><tr><td> </td></tr>"
			Q.OpT[t1]=true
			veran=true
		}
	}
	str+="</table>"
	if(vergeten && Q.Stuur) str+="<br>"+Q_SelV
	if(!veran && sell) str=Q_Right
	if(!Q.Stuur) {if(vv=="") vv="end"}
	if(!sell) {str=Q_Wrong+"<br><br>"+Q_SelN;cor=false;}
	SwFbToF( cor, str, vv, (Q.weetje+'|'+Q.extra+'|'+Q.goedantwoord+'|'+Q.PopUp+'@@'+Q.fbhl) )
	}
}