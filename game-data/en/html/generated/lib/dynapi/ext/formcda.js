//	Reinder Nijhoff
//
//	10:14 13-12-00	-- bestand gemaakt

function NewRadioCDA()
{
	Q.Radio?{}:Q.Radio=new Array()
	Q.Radiotl=0
}

function RadioBCDA( num )
{
	Q.Radiotl++
	Q.Radio[num]=false
	str=RadioLCDA(num)
	str+="<img src=lib/images/cda/cda"+num+".gif width=35 height=19 name='QQ_Img"+Q_ID+"Radio"+num+"' border=0 align=\"texttop\"></a>";
	return str;
}

function RadioLCDA(num)
{
	str="<a href=\"javascript:ChkRadioBCDA("+num+");EndThink();\" onMouseOver=\"self.status='';return true\">"+Q_Style
	return str;
}

function ChkRadioBCDA(num)
{
	for(tl=0; tl<Q.Radio.length; tl++)
	{
		Q.Radio[tl]=false;
		IQI_swapImage('QQ_Img'+Q_ID+'Radio'+tl,'','lib/images/cda/cda'+tl+'.gif',1);
	}
	Q.Radio[num]=true
	IQI_swapImage('QQ_Img'+Q_ID+'Radio'+num,'','lib/images/cda/cdacheck'+num+'.gif',1);
}