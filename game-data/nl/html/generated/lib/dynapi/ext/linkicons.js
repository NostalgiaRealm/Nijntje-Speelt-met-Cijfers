//	Reinder Nijhoff
//
//	17:31 7-12-00	-- bestand gemaakt
//

Q_SwFbTF += "Q_ImgL[Q_ID]=Q.IQIKT;"
Q_HdQF += "LinkHdQ();"
Q_ItemF += "LinkIcon();"

var Q_NumRep = 0;

var Q_ImgL = new Array()

function LinkHdQ()
{
	Q_NumRep=Q_ImgL[Q_ID];
	if( Q_ImgL[Q_ID]>-1 )
	{
		if(Q_ImgL[Q_ID]>0 ) IQI_swapImage('QQ_Img'+Q_ID,'','lib/images/linkicons/half.gif',1);
			else IQI_swapImage('QQ_Img'+Q_ID,'','lib/images/linkicons/correct.gif',1);
	}
	else IQI_swapImage('QQ_Img'+Q_ID,'','lib/images/linkicons/wrong.gif',1)
	Q_ImgL[Q_ID]=-1
}

function LinkIcon()
{
	Q_ImgL[Q_ID]=-1
	Q_Link+="<img src=lib/images/linkicons/question.gif width=20 height=20 name='QQ_Img"+Q_ID+"' border=0 align=\"middle\"> "
}

IQI_preloadImages('lib/images/linkicons/correct.gif','lib/images/linkicons/wrong.gif','lib/images/linkicons/half.gif')