//	Reinder Nijhoff
//
//		12:05 29-12-00	-- model gemaakt
//

function Puzzle_Init()
{
	if(Q.FirstTime)
	{
		if(Q.Xres<1) Q.Xres=1;
		if(Q.Yres<1) Q.Yres=1;
		// de vraag
		ChAn(Q.Vraag)

		Q.Picture=Q.Picture.replace(/>/gi, ' name=\"Puzzle_'+Q_ID+'\">')
		Q.AA[1].AL(Q.Picture)
		Q.AA[1].LA[1].setVisible(false)

		// zet de achtergrond goed..
		Q.imgW=IQI_findObj("Puzzle_"+Q_ID).width
		Q.imgH=IQI_findObj("Puzzle_"+Q_ID).height
		Q.imgS=IQI_findObj("Puzzle_"+Q_ID).src
		Q.layW=IQI_parseInt((1+Q.imgW)/Q.Xres)
		Q.layH=IQI_parseInt((1+Q.imgH)/Q.Yres)
		Q.imgWhalf=Q.imgW/2

		// nu krijgen we iets met de positionering...
		Q.targetX=new Array()
		Q.targetY=new Array()
		Q.TarX=0;
		Q.TarY=0;
		if(Q.Pos=="right")
		{
			Q.TarX=50;
			Q.TarY=10;
			for(var xt=0; xt<Q.Xres; xt++)		
			for(var yt=0; yt<Q.Yres; yt++)
			{
				Q.targetX[xt+yt*Q.Xres]=20+Q.TarX+Q.imgW+Q_Puz+xt*(Q.layW+Q_Puz);
				Q.targetY[xt+yt*Q.Xres]=yt*(Q.layH+Q_Puz);
			}
			var wid=20+Q.TarX+Q.imgW+(Q.layW+Q_Puz)*Q.Xres;
			var hei=(Q.layH+Q_Puz)*Q.Yres;
		}
		else
		if(Q.Pos=="left")
		{
			Q.TarX=(Q.layW+Q_Puz)*Q.Xres+30;
			Q.TarY=10;
			for(var xt=0; xt<Q.Xres; xt++)		
			for(var yt=0; yt<Q.Yres; yt++)
			{
				Q.targetX[xt+yt*Q.Xres]=10+xt*(Q.layW+Q_Puz);
				Q.targetY[xt+yt*Q.Xres]=yt*(Q.layH+Q_Puz);
			}
			var wid=Q.TarX+Q.imgW+20;
			var hei=(Q.layH+Q_Puz)*Q.Yres;
		}
		else
		{
			Q.TarX=IQI_parseInt(Q_MW/2-Q.imgWhalf);
			if(Q.TarX<0) Q.TarX=0;
			Q.TarY=10;
			for(var xt=0; xt<Q.Xres; xt++)		
			for(var yt=0; yt<Q.Yres; yt++)
			{
				Q.targetX[xt+yt*Q.Xres]=Q.TarX+xt*(Q.layW+Q_Puz);
				Q.targetY[xt+yt*Q.Xres]=Q.TarY+Q_Puz+Q.imgH+yt*(Q.layH+Q_Puz);
			}
			var wid=Q.TarX+Q.Xres*(Q_Puz+Q.layW);
			var hei=(Q.layH+Q_Puz)*Q.Yres+Q_Puz+Q.imgH+Q.TarY;
			if(wid<Q_MW) wid=Q_MW;
		}
		ChQ("<img src=\"lib/images/spacer.gif\" border=0  height="+hei+" width="+wid+">", 1);

		// de array's
		for(var xt=0; xt<Q.Xres; xt++)
			for(var yt=0; yt<Q.Yres; yt++)
			{	
				Q.QA[1].AL(Q.Picture, true, Q.layW, Q.layH, -Q.layW*xt,-Q.layH*yt, 'move');
				var obj=Q.QA[1].LA[ Q.QA[1].AantalLayers ]
				obj.puz_xdest=xt;
				obj.puz_ydest=yt;
				myDrop=new EventListener(obj)
				myDrop.ondragend=function(e) {
					var obj=e.getTarget();
					var tx=IQI_parseInt(0.5+(obj.getX()-Q.TarX)/Q.layW);
					var ty=IQI_parseInt(0.5+(obj.getY()-Q.TarY)/Q.layH);
					if(tx>=0 && tx <Q.Xres && ty>=0 && ty<Q.Yres)
					{
						obj.moveTo(Q.TarX+tx*Q.layW, Q.TarY+ty*Q.layH);
						if(Q.targeta[tx][ty]!=false) Puzzle_MoveToEmptySource( Q.QA[1].LA[ Q.targeta[tx][ty] ]);
						Q.targeta[tx][ty]=obj.index;
					}
					else Puzzle_MoveToEmptySource( obj );
				}
				myDrop.ondragstart=function(e) {
					me=e.getTarget();
					Puzzle_ClearSource(me);
					Puzzle_ClearTarget(me);
					return true;
				}
				obj.addEventListener(myDrop)
			}
		// en tenslotte het eindvlak
		Q.QA[1].AL("", null, Q.imgW, Q.imgH)
		Q.QA[1].LA[ Q.QA[1].AantalLayers ].moveTo(Q.TarX, Q.TarY)
		Q.QA[1].LA[ Q.QA[1].AantalLayers ].setBgColor(Q_PuzC)
		Q.QA[1].WF=true
		for(xt=0; xt<Q.Xres; xt++) Q.targeta[xt] = new Array()
	}
	// zet array op nul...
	for(var xt=0; xt<Q.Xres*Q.Yres; xt++) Q.sourcea[xt]=false;

	for(var xt=0; xt<Q.Xres; xt++)
		for(var yt=0; yt<Q.Yres; yt++)
			Q.targeta[xt][yt]=false;

	var quitloop=false;
	var algevuldt1=0;
	var algevuld=new Array()
	for(var xt=0; xt<Q.Xres*Q.Yres; xt++) algevuld[xt]=false;
	while(!quitloop)
	{
		var randomgetal=IQI_parseInt( (Math.random()*Q.Xres*Q.Yres) )
		while(randomgetal>=Q.Xres*Q.Yres || IQI_parseInt(randomgetal)!=randomgetal) {randomgetal=IQI_parseInt(Math.random()*Q.Xres*Q.Yres)}
 		if(!algevuld[randomgetal])
		{
			algevuldt1++
			algevuld[randomgetal]=true
			if(algevuldt1==Q.Xres*Q.Yres) quitloop=true
			var obj=Q.QA[1].LA[randomgetal+1]
			Puzzle_MoveToEmptySource( obj )
		}
	}
}

function Puzzle_Evaluate()
{
	var vrtrue=true;
	// check op vergeten
	for(var xt=0; xt<Q.Xres; xt++)
		for(var yt=0; yt<Q.Yres; yt++)
			if(Q.targeta[xt][yt]==0) vrtrue=false;
	if(!vrtrue) // dingen vergeten
	{
		SwFbToF(false, Q_Wrong+"<br><br>"+Q_PuzV,'')
	}
	else
	{
		for(var xt=0; xt<Q.Xres; xt++)
			for(var yt=0; yt<Q.Yres; yt++)
				if(Q.QA[1].LA[ Q.targeta[xt][yt] ].puz_xdest!=xt || Q.QA[1].LA[ Q.targeta[xt][yt] ].puz_ydest!=yt)
				{
					vrtrue=false;
					Puzzle_MoveToEmptySource( Q.QA[1].LA[ Q.targeta[xt][yt] ] )
					Q.targeta[xt][yt]=0
				}
		if(!vrtrue) // dingen vergeten
		{
			SwFbToF(false, Q_Wrong+"<br><br>"+Q_PuzVP,'')
		}
		else
		{
			if(Q.CorA!='') SwFbToF( true, Q.CorA, "", "", "");
			else SwFbToF( true, Q_Right, "", "", "");
		}
	}
}

function Puzzle_ClearSource(obj)
{
	for(var tl=0; tl<Q.sourcea.length; tl++)
		if(Q.sourcea[tl]==obj.index) Q.sourcea[tl]=false;
}

function Puzzle_MoveToEmptySource( obj )
{
	var tl=0;
	while(Q.sourcea[tl]!=false && tl<Q.sourcea.length) tl++;
	Q.sourcea[tl]=obj.index;
	var x=Q.targetX[tl]
	var y=Q.targetY[tl]
	obj.moveTo(x,y)
}

function Puzzle_ClearTarget(obj)
{
	for(var tx=0; tx<Q.Xres; tx++)
	for(var ty=0; ty<Q.Yres; ty++)
		if( Q.targeta[tx][ty]==obj.index) Q.targeta[tx][ty]=false;	
}