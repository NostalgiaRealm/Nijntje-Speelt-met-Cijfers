//	Reinder Nijhoff
//
//	15:28 5-2-01	-- model volledig herschreven. Maak gebruik van core.ext.sort.js
//

DynAPI.include('core.ext.sort.js')

function SortV_init()
{
	if(Q.FirstTime)
	{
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
		ChAn(test)
	}

	ee=IQI_parseInt(Q.ID.charAt(8));	t=10*IQI_parseInt(Q.ID.charAt(15+ee))+IQI_parseInt(Q.ID.charAt(16+ee));
	if(t==0 || Q.CD.charAt(t+1)=='e') queststring=""
	if(Q.FirstTime) for(t1=0; t1<=Q.zinnen.length; t1++)
	queststring+="<img src=\"lib/images/spacer.gif\" border=0  height=\"32\" Width=\""+(Q_MW-Q_TL-Q_TR)+"\"><br>"

	if(Q.FirstTime) ChQ(queststring)

	if(Q.FirstTime)
	{
		var tmp=Q.goedevolgorde[0].split(',')
		for(var t1=0; t1<tmp.length; t1++)
		{
			Q.QA[1].AL( "", true, (Q_MW-Q_TL-Q_TR-24), 24 , null, null, 'move', Q_BordC );
			Q.QA[1].LA[t1+1].setHTML(" "+Q.zinnen[ IQI_parseInt(tmp[t1])-1 ])
			Q.QA[1].LA[t1+1].setBgColor(Q_DragN)
			Q.QA[1].LA[t1+1].setZIndex(IQI_parseInt(Math.random()*100))
			if(Q.QA[1].LA[t1+1].getContentHeight()>30) Q.QA[1].LA[t1+1].setHeight(Q.QA[1].LA[t1+1].getContentHeight()+2)
			Q.QA[1].LA[t1+1].sortIndex=String.fromCharCode( IQI_parseInt(tmp[t1])+64);
		}
	}

	for(var t1=0; t1<Q.zinnen.length; t1++)
		Q.QA[1].LA[ t1+ 1].moveTo( 50, IQI_parseInt(Math.random()*(Q.zinnen.length-1)*32) )

	if(Q.FirstTime)
	{
		Q.sort_temp=new Array()
		for(var tl=0; tl<Q.goedevolgorde.length; tl++)
			Q.sort_temp[tl]=make_sort_str(Q.goedevolgorde[tl])
	}
	sort_LA( Q.QA[1], 1, Q.QA[1].LA.length, false)
	SortV_arrangelayers()
}

function SortV_evaluate()
{
	var newsort=sort_LA( Q.QA[1], 1, Q.QA[1].LA.length, false)
	SortV_arrangelayers()

	if(sort_direct_match(Q.sort_temp, newsort) )
	{	// antwoord is goed..
		if(Q.CorA!='') SwFbToF( true, Q.CorA, "", "", "");
		else SwFbToF( true, Q_Right, "", "", "");
	}
	else // antwoord is fout..
	{
		var bestm=Q.sort_temp[ sort_find_best_match(Q.sort_temp, newsort) ]
		sort_give_comment( Q.QA[1], bestm, newsort)
		SwFbToF( false, "", "", "", "")
	}
}

function SortV_arrangelayers()
{
	// plaats het mooi
	
	Q.QA[1].LA[ Q.volgorde[0] ].moveTo( 0, 4 )
	var top=0

	for( var t1=1; t1<Q.volgorde.length; t1++)
	{
		top=Q.QA[1].LA[ Q.volgorde[ t1-1 ] ].getHeight()+Q.QA[1].LA[ Q.volgorde[ t1-1 ] ].getY()
		Q.QA[1].LA[ Q.volgorde[ t1 ] ].moveTo( 0, top+6)
	}
}
