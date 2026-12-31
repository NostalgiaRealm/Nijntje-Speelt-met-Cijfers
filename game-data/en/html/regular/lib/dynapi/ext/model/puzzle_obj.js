//	Reinder Nijhoff
//
//		12:05 29-12-00	-- model gemaakt
//

function Puzzle_obj_Init()
{
	if(Q.FirstTime)
	{
		// de vraag
		ChAn(Q.Vraag)
		Q.Xres=Q.OptCo.length
		Q.Yres=1
		Q.Picture1=Q.Picture1.replace(/>/gi, ' name=\"Puzzle_obj_'+Q_ID+'\">')
		Q.AA[1].AL(Q.Picture1)
		Q.AA[1].LA[1].setVisible(false)

		// zet de achtergrond goed..
		Q.imgW=IQI_findObj("Puzzle_obj_"+Q_ID).width
		Q.imgH=IQI_findObj("Puzzle_obj_"+Q_ID).height
		Q.imgS=IQI_findObj("Puzzle_obj_"+Q_ID).src

		var mx=0
		var my=0	// vindt maximale hoogte
		var tx=0
		var ty=0	// vindt maximale hoogte

		// de array's
		for(var tl=0; tl<Q.OptCo.length; tl++)
		{	
			var tmpar=Q.OptCo[tl].split('#X#');
			var w=tmpar[2]-tmpar[0]
			var h=tmpar[3]-tmpar[1]
			tx+=w+Q_Puz;
			ty+=h+Q_Puz;
			if(w>mx) mx=w;
			if(h>my) my=h;
		}
		if(tx>Q.imgW) Q.layW=tx; else Q.layW=Q.imgW;
		Q.layH=my+Q_PuzT+Q.imgH;
		Q.bord=IQI_parseInt((Q_MW-Q_TL-Q_TR-Q.layW)/2);
		if(Q.bord<0) Q.bord=0;
		
		ChQ("<img src=\"lib/images/spacer.gif\" border=0  height=\""+Q.layH+"\" Width=\""+(Q.layW+Q.bord*2)+"\">", 1);

		var tx=0
		var ty=0
		var mx=0
		var my=0

		// de array's
		for(var tl=0; tl<Q.OptCo.length; tl++)
		{	
			var tmpar=Q.OptCo[tl].split('#X#');
			var x=IQI_parseInt(tmpar[0])
			var y=IQI_parseInt(tmpar[1])
			var w=IQI_parseInt(tmpar[2])-x
			var h=IQI_parseInt(tmpar[3])-y
			Q.QA[1].AL(Q.Picture2, true, w, h, -x,-y, 'move');
			var obj=Q.QA[1].LA[ Q.QA[1].AantalLayers ]
			obj.puz_index=tl;
			obj.puz_xdest=x;
			obj.puz_ydest=y;
			obj.tx=tx;
			obj.ty=ty;
			tx+=w+Q_Puz
			ty+=h+Q_Puz
			if(w>mx) mx=w;
			if(h>my) my=h;
			myDrop=new EventListener(obj)
			myDrop.ondragend=function(e) {
				var obj=e.getTarget();
				var tx=obj.getX();
				var ty=obj.getY();
				if(tx>=Q.bord && tx <Q.imgW+Q.bord && ty>=0 && ty<Q.imgH)
				{
					Q.targeta[obj.puz_index]=true;
				}
				else Puzzle_obj_MoveToEmptySource( obj );
			}
			obj.addEventListener(myDrop)
		}
		// en tenslotte het eindvlak
		Q.QA[1].AL(Q.Picture1, null, Q.imgW, Q.imgH)
		Q.QA[1].LA[ Q.QA[1].AantalLayers ].moveTo(Q.bord, 0)
		Q.QA[1].LA[ Q.QA[1].AantalLayers ].setBgColor(Q_PuzC)
	}

	for(tl=0; tl<Q.OptCo.length;tl++) Puzzle_obj_MoveToEmptySource( Q.QA[1].LA[1+tl] );
}

function Puzzle_obj_Evaluate()
{
	var cor=true;
	for(tl=0; tl<Q.OptCo.length;tl++)
	{
		if(!Q.targeta[tl]) cor=false;
	}


	if(!cor)	//vergeten
	{
		SwFbToF(false, Q_Wrong+"<br><br>"+Q_PuzV,'')
	}
	else
	{
		for(tl=0; tl<Q.OptCo.length;tl++)
		{
			if( Math.abs(Q.QA[1].LA[1+tl].getX()-Q.bord-Q.QA[1].LA[1+tl].puz_xdest)<=Q.PuzAfw && Math.abs(Q.QA[1].LA[1+tl].getY()-Q.QA[1].LA[1+tl].puz_ydest)<=Q.PuzAfw)
			{
				Q.QA[1].LA[1+tl].moveTo((Q.bord+Q.QA[1].LA[1+tl].puz_xdest),Q.QA[1].LA[1+tl].puz_ydest);
			}
			else
			{
				Puzzle_obj_MoveToEmptySource( Q.QA[1].LA[1+tl] )
				cor=false;
			}
		}
		if(cor) SwFbToF(true, Q.CorA,''); else SwFbToF(false, Q_Wrong+"<br><br>"+Q_PuzVP,'');
	}
}

function Puzzle_obj_MoveToEmptySource( obj )
{
	obj.moveTo(obj.tx, Q.imgH+Q_PuzT);
	Q.targeta[obj.puz_index]=false;
}