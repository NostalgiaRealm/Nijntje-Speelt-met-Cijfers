Q_InitF+="checks();"


function checks()
{
	alert('start controle');

for(var tl=1; tl<Q_Q.length; tl++)
{
	Q=Q_Q[tl];
	var cor=true;

	Q.CD=String("@@"+Q.ID.charAt(2)+Q.ID.charAt(3)+Q.ID.charAt(4)+Q.ID.charAt(5)+Q.ID.charAt(6)+Q.ID.charAt(7)+"#"+Q.Vraag.toLowerCase())

	ee=IQI_parseInt(Q.ID.charAt(8));
	t=10*IQI_parseInt(Q.ID.charAt(9+ee))+IQI_parseInt(Q.ID.charAt(10+ee));
	if(t==0 || IQI_parseInt(Q.CD.charAt(t+1))==1) {} else cor+=' ->1 pos('+t+')='+Q.CD.charAt(t+1);

	ee=IQI_parseInt(Q.ID.charAt(8));
	t=10*IQI_parseInt(Q.ID.charAt(12+ee))+IQI_parseInt(Q.ID.charAt(13+ee));
	if(t==0 || IQI_parseInt(Q.CD.charAt(t+1))==2) {} else cor+=' ->2 pos('+t+')='+Q.CD.charAt(t+1);

	ee=IQI_parseInt(Q.ID.charAt(8));
	t=10*IQI_parseInt(Q.ID.charAt(18+ee))+IQI_parseInt(Q.ID.charAt(19+ee));
	if(t==0 || Q.CD.charAt(t+1)=='t') {} else cor+=' ->t pos('+t+')='+Q.CD.charAt(t+1);

	ee=IQI_parseInt(Q.ID.charAt(8));
	t=10*IQI_parseInt(Q.ID.charAt(15+ee))+IQI_parseInt(Q.ID.charAt(16+ee));
	if(t==0||Q.CD.charAt(t+1)=='e'){} else cor+=' ->e pos('+t+')='+Q.CD.charAt(t+1);

//	alert(Q.CD+', '+Q.ID);
	if(cor!=true) alert('fout ID in '+Q.FileName+' fout in: '+cor);
	if(!dasf()) alert('ITEM verlopen: '+Q.FileName);
}

}