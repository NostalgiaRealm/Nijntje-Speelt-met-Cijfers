//	Reinder Nijhoff
//
//	15:07 27-3-01	-- bestand gemaakt

DynAPI.include('core.ext.formcda.js')

function cda_Init()
{
	Q.An = -1
	NewRadioCDA()
	Q.VraagN=0
	cda_SwQ(Q.VraagN)
}

function cda_Evaluate()
{
	Q.VraagN++
	if(Q.VraagN<Q.Op1.length) cda_SwQ(Q.VraagN); else Q.HdQ();
}

function cda_SwQ(number)
{
	var rand=IQI_parseInt( Math.random()+ 0.49)

	var Hstr = "<table class=iqi  width=690 border=0 cellspacing=2 cellpadding=0 vspace=0 hspace=0>"

	if(rand>0) Hstr+="<tr><td class=iqi valign=\"top\" width=240 rowspan=3>"+Q_Style+Q.Op1[number]+"</td>";
	else Hstr+="<tr><td class=iqi valign=\"top\" width=240 rowspan=3>"+Q_Style+Q.Op2[number]+"</td>";

	Hstr+="<td class=iqi width=210 height=35 valign=top>&nbsp;</td>"
	

	if(rand>0) Hstr+="<td class=iqi valign=\"top\" width=240 rowspan=3>"+Q_Style+Q.Op2[number]+"</td>";
	else Hstr+="<td class=iqi valign=\"top\" width=240 rowspan=3>"+Q_Style+Q.Op1[number]+"</td>";

  	Hstr+="</tr><tr>"
	Hstr+="<td class=iqi valign=\"top\" width=200 height=100><center>"+RadioBCDA( 0)+RadioBCDA( 1)+RadioBCDA( 2, false)+RadioBCDA( 3)+RadioBCDA( 4)+"</center></td>"
  	Hstr+="</tr>"
  	Hstr+="<tr><td>&nbsp;</td></tr>"

      Hstr+="</table>"

	ChAn(Hstr,1)
}