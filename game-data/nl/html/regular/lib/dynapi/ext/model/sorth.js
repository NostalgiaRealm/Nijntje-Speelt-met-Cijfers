//	Reinder Nijhoff
//
//	15:28 5-2-01	-- model volledig herschreven. Maak gebruik van core.ext.sort.js
//

DynAPI.include('core.ext.sort.js')

function SortH_init()
{
	if(Q.FirstTime)
	{
		Q.tmp=Q.goedevolgorde[0].split(',')
		for(var tl=1; tl<Q.zinnen.length+1; tl++)
		{
			var kv=false;
			for( var tl2=0; tl2<Q.tmp.length; tl2++)
				if(tl==IQI_parseInt(Q.tmp[tl2])) kv=true;
			if(!kv) Q.tmp[ Q.tmp.length ]=tl
		}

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

		Q.bgPic=Q.bgPic.replace(/<img/gi, '<img name=PIC'+Q_ID);
		var queststring=""
		if(Q.bgPic=="") queststring+="<img src=\"lib/images/themes/"+Q_Theme+"/sorth.gif\" border=0  height=\"100\" Width=\""+Math.max((Q_MW-Q_TL-Q_TR), Q.tmp.length*50)+"\"><br>";
		else queststring+=Q.bgPic+"<br>";
		queststring+="<img src=\"lib/images/spacer.gif\" border=0  height=\"80\" Width=\""+Math.max((Q_MW-Q_TL-Q_TR), Math.max(Q.tmp.length, Q.zinnen.length)*50)+"\"><br>"
		if(Q.bgPic!="") Q.hoog=IQI_findObj('PIC'+Q_ID).height; else Q.hoog=100;
		ChQ(queststring)
		
		for(var t1=0; t1<Q.tmp.length; t1++)
		{
			Q.QA[1].AL( "", true, 24, 24 , null, null, 'move', Q_BordC );
			Q.QA[1].LA[t1+1].setHTML(" "+Q.zinnen[ IQI_parseInt(Q.tmp[t1])-1 ])
			Q.QA[1].LA[t1+1].setBgColor(Q_DragN)
			Q.QA[1].LA[t1+1].setZIndex(IQI_parseInt(Math.random()*100))
			Q.QA[1].LA[t1+1].setSize(Math.max(50,Q.QA[1].LA[t1+1].getContentWidth()+2),Math.max(40, Q.QA[1].LA[t1+1].getContentHeight()+2))
			Q.QA[1].LA[t1+1].sortIndex=String.fromCharCode( IQI_parseInt(Q.tmp[t1])+64);
		}
	}

	for(var t1=0; t1<Q.tmp.length; t1++)
		Q.QA[1].LA[ t1+ 1].moveTo( 50, IQI_parseInt(Math.random()*(Q.zinnen.length-1)*32) )

	if(Q.FirstTime)
	{
		Q.sort_temp=new Array()
		for(var tl=0; tl<Q.goedevolgorde.length; tl++)
			Q.sort_temp[tl]=make_sort_str(Q.goedevolgorde[tl])
	}
	sort_LA( Q.QA[1], 1, Q.QA[1].LA.length, false)
	SortH_arrangelayers()
	for(var t1=0; t1<Q.tmp.length; t1++)
		Q.QA[1].LA[ t1+ 1].moveTo( null, Q.hoog+10 )
}

function SortH_evaluate()
{
	var newsort=sort_LA( Q.QA[1], 1, Q.QA[1].LA.length, true, 80)
	
if(newsort)
{
	SortH_arrangelayers()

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
}

function SortH_arrangelayers()
{
	Q.QA[1].LA[ Q.volgorde[0] ].moveTo( 4, 4 )
	var top=0

	for( var t1=1; t1<Q.volgorde.length; t1++)
	{
		top=Q.QA[1].LA[ Q.volgorde[ t1-1 ] ].getWidth()+Q.QA[1].LA[ Q.volgorde[ t1-1 ] ].getX()
		Q.QA[1].LA[ Q.volgorde[ t1 ] ].moveTo( top+4, 4)
	}
}
