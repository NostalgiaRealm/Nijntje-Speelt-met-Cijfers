//	Reinder Nijhoff
//
//	10:14 13-12-00	-- bestand gemaakt

IQI_preloadImages('lib/images/form/checkboxcheck.gif','lib/images/form/checkbox.gif','lib/images/form/radiocheck.gif','lib/images/form/radio.gif')

function NewRadio()
{
	Q.Radio=new Array()
	Q.Radiotl=0
	Q.RadioUsed=new Array();
	for(var tl=0; tl<100; tl++) Q.RadioUsed[tl]=false;
}

function RadioB( num, sel, vink, ignore)
{
	Q.Radiotl++
	if(!ignore) Q.RadioUsed[num]=true;
	
	str=RadioL(num, sel)
	if((vink||'niks')=='niks')
	{
		Q.Radio[num]=false
		if(sel) str+="<img src=lib/images/form/checkbox.gif width=18 height=14 name='QQ_Img"+Q_ID+"Radio"+num+"' border=0 align=\"texttop\"></a>";
		else str+="<img src=lib/images/form/radio.gif width=18 height=14 name='QQ_Img"+Q_ID+"Radio"+num+"' border=0 align=\"texttop\"></a>";
	}
	else
	{
		Q.Radio[num]=true
		if(sel) str+="<img src=lib/images/form/checkboxcheck.gif width=18 height=14 name='QQ_Img"+Q_ID+"Radio"+num+"' border=0 align=\"texttop\"></a>";
		else str+="<img src=lib/images/form/radiocheck.gif width=18 height=14 name='QQ_Img"+Q_ID+"Radio"+num+"' border=0 align=\"texttop\"></a>";
	}
	return str;
}

function RadioL(num, sel)
{
	if(sel) str="<a href=\"javascript:SlRadioB("+num+", "+sel+");EndThink();\" onMouseOver=\"self.status='';return true\">"+Q_Style
	else str="<a href=\"javascript:ChkRadioB("+num+", "+sel+");EndThink();\" onMouseOver=\"self.status='';return true\">"+Q_Style
	return str;
}

function ChkRadioB(num)
{
	for(tl=0; tl<Q.Radio.length; tl++)
	{
		Q.Radio[tl]=false;
		if(Q.RadioUsed[tl]) IQI_swapImage('QQ_Img'+Q_ID+'Radio'+tl,'','lib/images/form/radio.gif',1);
	}
	Q.Radio[num]=true
	IQI_swapImage('QQ_Img'+Q_ID+'Radio'+num,'','lib/images/form/radiocheck.gif',1);
}

function SlRadioB(num, sel)
{
	if(Q.Radio[num])
	{
		Q.Radio[num]=false
		if(sel) IQI_swapImage('QQ_Img'+Q_ID+'Radio'+num,'','lib/images/form/checkbox.gif',1);
		else IQI_swapImage('QQ_Img'+Q_ID+'Radio'+num,'','lib/images/form/radio.gif',1);
	}
	else
	{
		Q.Radio[num]=true
		if(sel) IQI_swapImage('QQ_Img'+Q_ID+'Radio'+num,'','lib/images/form/checkboxcheck.gif',1);
		else IQI_swapImage('QQ_Img'+Q_ID+'Radio'+num,'','lib/images/form/radiocheck.gif',1);
	}
}