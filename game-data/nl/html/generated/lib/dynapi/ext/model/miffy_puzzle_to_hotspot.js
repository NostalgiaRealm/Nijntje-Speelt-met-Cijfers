//	Reinder Nijhoff
//
//		12:05 29-12-00	-- model gemaakt
//

DynAPI.include('core.ext.popup.flashnijntje.js');

miffy_nextquestion=false;
miffy_pageupdate=false;

function miffy_Puzzle_to_hotspot_Init()
{
	Q_SWA=false
	miffy_nextquestion=false;
	Q.QTRUE=false;

	if(Q.FirstTime)
	{
		// de vraag
		Q.pattern_array = Q.Pattern.split('|');
		Q.Picture1=Q.pattern_array[0];
		Q.Sleep=-1;
		Q.Picture1=Q.Picture1.replace(/>/gi, ' name=\"miffy_Puzzle_obj_'+Q_ID+'\">')
		Q.AA[1].AL(Q.Picture1)
		Q.AA[1].LA[1].setVisible(false)

		// zet de achtergrond goed..
		Q.imgW=IQI_findObj("miffy_Puzzle_obj_"+Q_ID).width
		Q.imgH=IQI_findObj("miffy_Puzzle_obj_"+Q_ID).height
		Q.imgS=IQI_findObj("miffy_Puzzle_obj_"+Q_ID).src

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
		if(Q.imgW<300) Q.bord=160
		if(Q.bord<0) Q.bord=0;

		Q.res_vert = Q.pattern_array.length-2;
		Q.res_hor = Q.pattern_array[1].length;
		Q.num_hor = IQI_parseInt("" + (Q.imgW)/Q.res_hor);
		Q.num_vert = IQI_parseInt("" + (Q.imgH)/Q.res_vert);
		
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
			obj.puz_w=IQI_parseInt(w/2);
			obj.puz_h=IQI_parseInt(h/2);
			obj.tx=tx;
			obj.ty=ty;
			tx+=w+Q_Puz
			ty+=h+Q_Puz
			if(w>mx) mx=w;
			if(h>my) my=h;
			myDrop=new EventListener(obj)
			myDrop.ondragend=function(e) {
				var obj=e.getTarget();
				obj.tarx=obj.getX()+obj.puz_w;
				obj.tary=obj.getY()+obj.puz_h;
				var x=obj.tarx-Q.bord;
				var y=obj.tary;
				kolom = IQI_parseInt((x*Q.res_hor)/Q.imgW)+1;
				rij = IQI_parseInt((y*Q.res_vert)/Q.imgH)+1;
				if(kolom>Q.res_hor) kolom=Q.res_hor;
				if(rij>Q.res_vert) kolom=Q.res_vert;
				rij_inhoud = Q.pattern_array[rij];
				choice = String(rij_inhoud);
				choice = choice.charAt(kolom-1);
				if(Q_Debug) alert(rij+', '+kolom+': '+choice);
				obj.puz_ans=choice
				Q.Ans=choice
				if(obj.tarx>=Q.bord && obj.tarx <Q.imgW+Q.bord && obj.tary>=0 && obj.tary<Q.imgH)
				{
					Q.targeta[obj.puz_index]=true;
					Q.Sleep=obj.puz_index;
					miffy_Puzzle_to_hotspot_Evaluate()
				}
				else miffy_Puzzle_to_hotspot_MoveToEmptySource( obj );
			}
			obj.addEventListener(myDrop)
		}
		
		// en nu de boel centreren ...

		var totale_breedte=tx;
		var offset = (Q_MW-Q_TL-Q_TR-totale_breedte)/2;
				
		for(var tl=0; tl<Q.OptCo.length; tl++)
		{	
			var obj=Q.QA[1].LA[ Q.QA[1].AantalLayers-tl ]
			obj.tx+=offset;
		}
		
		
		// en tenslotte het eindvlak
		Q.QA[1].AL("", null, Q.imgW, Q.imgH)
		Q.QA[1].LA[ Q.QA[1].AantalLayers ].moveTo(Q.bord, 0)
		Q.QA[1].LA[ Q.QA[1].AantalLayers ].setBgColor(Q_PuzC)
	}

	for(tl=0; tl<Q.OptCo.length;tl++)
	Q.QA[1].LA[1+tl].setVisible(true);

	miffy_Puzzle_to_hotspot_clean_up()
	Q.QA[1].LA[Q.OptCo.length+1].setHTML(Q.Picture1);
	Q_TIPHIDE=true;
	if(Q.Vraag!="") SwFlash(Q.Vraag, "");
	Q.Aantalkeren=0;
}

function miffy_Puzzle_to_hotspot_Evaluate()
{
	Q.Aantalkeren++;
	Q_TIPHIDE=true;
	if(Q.Aantalkeren>=Q_ATK) miffy_nextquestion=true;
	miffy_Puzzle_to_hotspot_clean_up()

	if(Q.OpTrue[Q.Sleep])	// het ding is goed..
	{
		var retw=miffy_Puzzle_to_hotspot_match( Q.Ans )
		if(retw>=0)
		{
			if(Q.FbTrue[retw]) // antwoord is goed
			{
				Q.QTRUE=true;
				miffy_nextquestion=true;
				if(Q.Picture3!="") Q.QA[1].LA[Q.OptCo.length+1].setHTML(Q.Picture3);
				if(Q.Fb[retw]!="") SwFlash(Q.Fb[retw], "");
				else
				{
					if(Q.OpFb[Q.Sleep]!="") SwFlash(Q.OpFb[Q.Sleep], "");
					else
					if(Q.CorA!="") SwFlash(Q.CorA, "");
					else 
					if(Q.finalfb!="") SwFlash(Q.finalfb, "");
				}
			}
			else		// antwoord is fout
			{
				if(miffy_nextquestion)
				{
					if(Q.finalfb!="") SwFlash(Q.finalfb, "");
					else if(Q.CorA!="") SwFlash(Q.CorA, "");
					if(Q.Picture3!="") Q.QA[1].LA[Q.OptCo.length+1].setHTML(Q.Picture3);
				}
				else
				{
					if(Q.Fb[retw]!="") SwFlash(Q.Fb[retw], "");
				}
			}
		}
	}
	else			// het ding is fout..
	{
		if(miffy_nextquestion)
		{
			if(Q.finalfb!="") SwFlash(Q.finalfb, "");
			if(Q.Picture3!="") Q.QA[1].LA[Q.OptCo.length+1].setHTML(Q.Picture3);
			else if(Q.CorA!="") SwFlash(Q.CorA, "");
		}
		else
		{
			if(Q.OpFb[Q.Sleep]!="") SwFlash(Q.OpFb[Q.Sleep], "");
		}
	}
	if(miffy_nextquestion)
	{
		for(tl=0; tl<Q.OptCo.length;tl++)
		Q.QA[1].LA[1+tl].setVisible(false);
	}
}

function miffy_Puzzle_to_hotspot_MoveToEmptySource( obj )
{
	obj.moveTo(obj.tx, Q.imgH+Q_PuzT);
	Q.targeta[obj.puz_index]=false;
}

function miffy_Puzzle_to_hotspot_match( wrd )
{
	for( var tl2=0; tl2<Q.FbPA.length; tl2++) if(Q.FbPA[tl2].toLowerCase()==wrd.toLowerCase()) return tl2;
	return -1;
}

function miffy_Puzzle_to_hotspot_clean_up()
{
	for(tl=0; tl<Q.OptCo.length;tl++)
	{
		miffy_Puzzle_to_hotspot_MoveToEmptySource( Q.QA[1].LA[1+tl] );
	}
}


function end_flash()
{
	if(!miffy_pageupdate)
	{	//pagina weer bezocht
		miffy_pageupdate=true;
		Q_NijntjeAantal=DynAPI.cookies.readCookie(Q_NijntjePage)||'100';
		if(Q_NijntjeAantal=='100') Q_NijntjeAantal=0;
		Q_NijntjeAantal++;
		DynAPI.cookies.saveCookie(Q_NijntjePage, Q_NijntjeAantal+' ', 999);
	}
	DynAPI.cookies.saveCookie("Niveau", Q_NijntjeNiveau+' ',999);
	if(miffy_nextquestion)
	{
		Q_NijntjeGem++;
		if(Q.QTRUE) 
		{
			Q_NijntjeGoe++;
		}
		else
		{
		}
		if(Q_NijntjeGem==5)
		{
			if(Q_NijntjeGoe>=3) // 3 of meer keer goed..
			{
				Q_NextP=Q_NijntjeGoed
			}
			else	// 3 of meer keer fout..
			{
				if(Q_NijntjeAantal>=3)
				{
					Q_NextP=Q_NijntjeDrieKeerFout
				}
				else
				{
					Q_NextP=Q_NijntjeFout
				}
			}
		}
	//	alert('next question\n\nvraag is '+Q.QTRUE+'\nvragen goed beantwoord is:'+Q_NijntjeGoe+'\nvragen gemaakt: '+Q_NijntjeGem+'\nvolgende pagina: '+Q_NextP+'\npagina bezocht: '+Q_NijntjeAantal+'\nNiveau: '+Q_NijntjeNiveau);
		setTimeout('Q.HdQ()', 2000);
		if(Q.QTRUE) IQI_swapImage('Taart'+Q_NijntjeGem,'','images/piecorrect'+Q_NijntjeGem+'.gif',1);
		else IQI_swapImage('Taart'+Q_NijntjeGem,'','images/pieincorrect'+Q_NijntjeGem+'.gif',1);
	}
	miffy_nextquestion=false;
}