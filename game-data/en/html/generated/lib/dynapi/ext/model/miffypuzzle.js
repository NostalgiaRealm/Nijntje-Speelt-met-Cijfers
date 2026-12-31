//	Reinder Nijhoff
//
//		12:05 29-12-00	-- model gemaakt
//

DynAPI.include('core.ext.popup.flashnijntje.js');

miffy_nextquestion=false;
miffy_pageupdate=false;

Q_InitF+="miffy_extra();"
var miffypic = new LO("Q_Tip")
var miffyscore=-1;

function miffy_extra()
{
	miffypic = new DynLayer('miffypic',210,87,1,1);
	DynAPI.document.addChild(miffypic);
}


function miffyPuzzle_Init()
{
	miffy_set_cookies()

	miffypic.setHTML(Q.exPicture);
	miffypic.setSize(miffypic.getContentWidth(), miffypic.getContentHeight());

	Q_SWA=false
	miffy_nextquestion=false;
	Q.QTRUE=false;
	Q.Check=false;
	var Q_xcorr=0;
	var Q_ycorr=0;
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
		Q.layW=IQI_parseInt((0+Q.imgW)/Q.Xres)-Q_xcorr
		Q.layH=IQI_parseInt((0+Q.imgH)/Q.Yres)-Q_ycorr
		Q.imgWhalf=Q.imgW/2

		// nu krijgen we iets met de positionering...
		Q.targetX=new Array()
		Q.targetY=new Array()
		Q.TarX=0;
		Q.TarY=0;
		if(Q.Pos=="right")
		{
			Q.TarX=50;
			Q.TarY=0;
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
			Q.TarY=0;
			for(var xt=0; xt<Q.Xres; xt++)		
			for(var yt=0; yt<Q.Yres; yt++)
			{
				Q.targetX[xt+yt*Q.Xres]=10+xt*(Q.layW+Q_Puz+1);
				Q.targetY[xt+yt*Q.Xres]=yt*(Q.layH+Q_Puz+1);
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
					var tx=IQI_parseInt(0.5+(obj.getX()-Q.TarX)/(Q.layW+Q_xcorr));
					var ty=IQI_parseInt(0.5+(obj.getY()-Q.TarY)/(Q.layH+Q_ycorr));
					if(tx>=0 && tx <Q.Xres && ty>=0 && ty<Q.Yres)
					{
						obj.moveTo(Q.TarX+tx*(Q.layW+Q_xcorr+0), Q.TarY+ty*(Q.layH+Q_ycorr+0));
						if(Q.targeta[tx][ty]!=false) Puzzle_MoveToEmptySource( Q.QA[1].LA[ Q.targeta[tx][ty] ]);
						Q.targeta[tx][ty]=obj.index;
						if(miffypuzzlecheck() && !Q.Check)
						{
							Q.Check=true;
							setTimeout("miffyPuzzle_Evaluate();", 500);
						}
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
		if(Q.bgPicture!="") Q.QA[1].LA[ Q.QA[1].AantalLayers ].setHTML(Q.bgPicture);
		else Q.QA[1].LA[ Q.QA[1].AantalLayers ].setBgColor(Q_PuzC);
		
		myClick=new EventListener(obj)
		myClick.onmousedown=function(e) {
			Q_TIPHIDE=true;
			SwFlash("media/p003080w.swf");
		}

		Q.QA[1].LA[ Q.QA[1].AantalLayers ].addEventListener(myClick);
		
		
		Q.QA[1].WF=true
		for(xt=0; xt<Q.Xres; xt++) Q.targeta[xt] = new Array()
	}
	// zet array op nul...
	for(var xt=0; xt<Q.Xres*Q.Yres; xt++) Q.sourcea[xt]=false;

	for(var xt=0; xt<Q.Xres; xt++)
		for(var yt=0; yt<Q.Yres; yt++)
			Q.targeta[xt][yt]=false;

	/* een nieuwe truc */
	var plaatsen=new Array()

	for(var xt=0; xt<Q.Xres*Q.Yres; xt++) {
		plaatsen[xt] = new Array();
		plaatsen[xt][0]=IQI_parseInt( (Math.random()*Q.Xres*Q.Yres*100) );
		plaatsen[xt][1]=xt;
	}

	plaatsen.sort(arraySort);
	for(var xt=0; xt<Q.Xres*Q.Yres; xt++) {
		var index=plaatsen[xt][1];
		
		if(xt==0 && plaatsen[0][1]==0) {
			index=plaatsen[1][1];
		}
		if(xt==1 && plaatsen[0][1]==0) {
			index=0;
		}
		
		var obj=Q.QA[1].LA[ index+1 ];
		Puzzle_MoveToEmptySource( obj );
	}
	
	Q_TIPHIDE=true;
	if(Q.Vraag!="") SwFlash(Q.Vraag, "");
	Q.teller=0;

	var Q_NijntjeNiveau = Q_NijntjeNiveau||0;
	if( (Q_NijntjeNiveau||0) != 0 ) {
		DynAPI.cookies.saveCookie("Niveau", Q_NijntjeNiveau+' ',999);
	}
}

function arraySort(a, b) 
{ 
   if(a[0] < b[0]) 
      return -1 
   if(a[0] > b[0]) 
      return 1 
   return 0 
} 

function miffypuzzlecheck()
{
	var val=true;

	for(var xt=0; xt<Q.Xres; xt++)
		for(var yt=0; yt<Q.Yres; yt++)
			if(Q.targeta[xt][yt]==false) val=false;
	return val;
}

function miffyPuzzle_Evaluate()
{
	Q.Check=false;
	vrtrue=true;
	Q.teller++;
	//alert(Q.teller);
	for(var xt=0; xt<Q.Xres; xt++)
		for(var yt=0; yt<Q.Yres; yt++)
			if(Q.targeta[xt][yt]!=false)
			{
				if(Q.QA[1].LA[ Q.targeta[xt][yt] ].puz_xdest!=xt || Q.QA[1].LA[ Q.targeta[xt][yt] ].puz_ydest!=yt)
				{
					vrtrue=false;
					Puzzle_MoveToEmptySource( Q.QA[1].LA[ Q.targeta[xt][yt] ] )
					Q.targeta[xt][yt]=0
				}
			}
			else vrtrue=false;

	if(vrtrue)	// antwoord is goed..
	{
		Q.QTRUE=true;
		miffyscore=Q.punten||1;
		miffy_nextquestion=true;
		if(Q.finPicture!="")
		{
			Q.QA[1].LA[ Q.QA[1].AantalLayers ].setHTML(Q.finPicture);
			for(var tl=1; tl<Q.QA[1].AantalLayers; tl++) Q.QA[1].LA[ tl ].setVisible(false);
						
			Q.QA[1].LA[ Q.QA[1].AantalLayers ].removeAllEventListeners();
		}
		Q_TIPHIDE=true;
		if(Q.fbic!="") SwFlash(Q.fbic, ""); else
		if(Q.finalfb!="") SwFlash(Q.finalfb, "");
		goto_end_flash();
	}
	else
	{	// antwoord is fout..
		if(Q.teller==1)
		{
			Q_TIPHIDE=true;
			if(Q.wrongfb1!="") SwFlash(Q.wrongfb1, "");
		}
		else if(Q.teller==2)
		{
			Q_TIPHIDE=true;
			if(Q.wrongfb2!="") SwFlash(Q.wrongfb2, "");
		}
		else if(Q.teller==3)
		{
			Q_TIPHIDE=true;
			if(Q.wrongfb3!="") SwFlash(Q.wrongfb3, "");
		}
		else
		{
			miffy_nextquestion=true;
			if(Q.finPicture!="")
			{
				Q.QA[1].LA[ Q.QA[1].AantalLayers ].setHTML(Q.finPicture);
				for(var tl=1; tl<Q.QA[1].AantalLayers; tl++) Q.QA[1].LA[ tl ].setVisible(false);
			}
			Q_TIPHIDE=true;
			if(Q.finalfb!="") SwFlash(Q.finalfb, "");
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

function goto_end_flash() {
	miffy_set_mouse();
	//setTimeout("end_flash()",Q_MiffyTimer||12000);
}

function end_flash() {
	if( miffy_nextquestion ) {
		miffy_goto_next_page();
	}
}

function miffy_goto_next_page() {
	miffy_set_next_page();
	self.location.href=Q_NextP;
}

function miffy_set_mouse() {
	myListener = new EventListener();
	myListener.onmousedown=function(e) {
		end_flash();
	}
	DynAPI.document.addEventListener(myListener);
}

function miffy_set_cookies()
{
	var niv=DynAPI.cookies.readCookie("Niveau")||'1';
	var puzniv=DynAPI.cookies.readCookie("Puz_Niv")||'1';
	if(niv>3) niv=3;
	if(puzniv!=niv)	// nieuwe pagina.. reset cookies..
	{
		DynAPI.cookies.saveCookie("Puz1", '0', 999);
		DynAPI.cookies.saveCookie("Puz2", '0', 999);
		DynAPI.cookies.saveCookie("Puz3", '0', 999);
		DynAPI.cookies.saveCookie("Puz4", '0', 999);
		DynAPI.cookies.saveCookie("Puz_Niv", niv+' ', 999);
	}
}

function miffy_set_next_page()
{
	/*  added: 4 puzzels, 2 van 1 punt en 2 van 2 punten
	 *  4 cookies die de laatste 4 gemaakte puzzels bijhouden
	 *  vanaf 5 van de 6 punten ga je een niveau omhoog
	 */

	DynAPI.cookies.saveCookie("Puz4", DynAPI.cookies.readCookie("Puz3")||"0", 999);
	DynAPI.cookies.saveCookie("Puz3", DynAPI.cookies.readCookie("Puz2")||"0", 999);
	DynAPI.cookies.saveCookie("Puz2", DynAPI.cookies.readCookie("Puz1")||"0", 999);
	DynAPI.cookies.saveCookie("Puz1", miffyscore, 999);
	
//	alert(miffyscore+'\n'+(IQI_parseInt(DynAPI.cookies.readCookie("Puz1"))*1+IQI_parseInt(DynAPI.cookies.readCookie("Puz2"))+IQI_parseInt(DynAPI.cookies.readCookie("Puz3"))))

	if(4< (IQI_parseInt(DynAPI.cookies.readCookie("Puz1"))*1+IQI_parseInt(DynAPI.cookies.readCookie("Puz2"))+IQI_parseInt(DynAPI.cookies.readCookie("Puz3"))+IQI_parseInt(DynAPI.cookies.readCookie("Puz4"))))
	{	// naar een volgende pagina
		var niv=(IQI_parseInt(DynAPI.cookies.readCookie("Puz_Niv")||'2')+1);
		if(niv<1) niv=1;
		if(niv>3) niv=3;
		DynAPI.cookies.saveCookie("Niveau", niv, 999);
	}
	if(-2>(IQI_parseInt(DynAPI.cookies.readCookie("Puz1"))+IQI_parseInt(DynAPI.cookies.readCookie("Puz2"))*1+IQI_parseInt(DynAPI.cookies.readCookie("Puz3"))+IQI_parseInt(DynAPI.cookies.readCookie("Puz4"))))
	{	// naar een volgende pagina
		var niv=(IQI_parseInt(DynAPI.cookies.readCookie("Puz_Niv")||'2')-1);
		if(niv<1) niv=1;
		if(niv>3) niv=3;
		DynAPI.cookies.saveCookie("Niveau", niv, 999);
	}
}