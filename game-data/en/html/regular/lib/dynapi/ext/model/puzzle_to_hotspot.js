//	Reinder Nijhoff
//
//		12:05 29-12-00	-- model gemaakt
//

function Puzzle_to_hotspot_Init()
{
	if(Q.FirstTime)
	{
		// check alle opties... is er wel een goed antwoord?
		Q.Opn=new Array()
		for(tl=0; tl<Q.OptCo.length; tl++)
		{
			Q.Opn[tl]=false;
		}
		cor=false;
		for(tl=0; tl<Q.OpAR.length; tl++)
		{
			if(Q.True[tl]) {Q.Opn[Q.OpAR[tl]]=true;cor=true;}
			Q.OpPA[tl]=Q.OpPA[tl].toLowerCase();
		}
		if(!cor) alert('ERROR\n\nno correct answer defined!');

		// de vraag
		ChAn(Q.Vraag)

		Q.pattern_array = (Q.Pattern.toLowerCase()).split('|');
		Q.Picture1=Q.pattern_array[0];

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
		Q.wid=Q.layW+Q.bord*2;
		if(ty>Q.wid) Q.wid=ty;
		if(Q.bord<0) Q.bord=0;

		Q.res_vert = Q.pattern_array.length-2;
		Q.res_hor = Q.pattern_array[1].length;
		Q.num_hor = IQI_parseInt("" + (Q.imgW)/Q.res_hor);
		Q.num_vert = IQI_parseInt("" + (Q.imgH)/Q.res_vert);
		
		ChQ("<img src=\"lib/images/spacer.gif\" border=0  height=\""+Q.layH+"\" Width=\""+(Q.wid)+"\">", 1);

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
			if(Q.Mid[tl]==true || Q.Mid[tl]=="centre") obj.cent=true;
			tx+=w+Q_Puz
			ty+=h+Q_Puz
			if(w>mx) mx=w;
			if(h>my) my=h;
			myDrop=new EventListener(obj)
			myDrop.ondragend=function(e) {
				var obj=e.getTarget();
				if(obj.cent)
				{
					obj.tarx=obj.getX()+obj.puz_w;   // was +obj.puz_w; om midden te nemen
					obj.tary=obj.getY()+obj.puz_h;   // was +obj.puz_h; om midden te nemen
				}
				else
				{
					obj.tarx=obj.getX();   // was +obj.puz_w; om midden te nemen
					obj.tary=obj.getY();   // was +obj.puz_h; om midden te nemen
				}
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
				if(obj.tarx>=Q.bord && obj.tarx <Q.imgW+Q.bord && obj.tary>=0 && obj.tary<Q.imgH)
				{
					Q.targeta[obj.puz_index]=true;
				}
				else Puzzle_to_hotspot_MoveToEmptySource( obj );
			}
			obj.addEventListener(myDrop)
		}
		// en tenslotte het eindvlak
		Q.QA[1].AL("", null, Q.imgW, Q.imgH)
		Q.QA[1].LA[ Q.QA[1].AantalLayers ].moveTo(Q.bord, 0)
		if(Q.Picture1=="") Q.QA[1].LA[ Q.QA[1].AantalLayers ].setBgColor(Q_PuzC)
		Q.markpoints=Q.QA[1].LA.length
		for(tl=0; tl<Q.OptCo.length; tl++)
		{
			Q.QA[1].AL( "<center><font face=\"Arial, Helvetica, sans-serif\" size=1 color=black style=\"font-style: bold; text-decoration: none\"><b>"+(tl+1)+"</b></font><center>", false, 17, 16);
			Q.QA[1].LA[tl+Q.markpoints].setBgImage("lib/images/point/markeer.gif");
		}

		Q.HdFbF+="Puzzle_to_hotspot_clean_up();"

	}

	for(tl=0; tl<Q.OptCo.length;tl++)
	{
		Puzzle_to_hotspot_MoveToEmptySource( Q.QA[1].LA[1+tl] );
		Q.QA[1].LA[tl+Q.markpoints].moveTo(-100,-100);
		Q.QA[1].LA[tl+Q.markpoints].setZIndex(10000);
	}

	Q.QA[1].LA[Q.OptCo.length+1].setHTML(Q.Picture1);
}

function Puzzle_to_hotspot_Evaluate()
{
	var cor=true;
	var verg=false;
	var pointtel=0;

	for(tl=0; tl<Q.Opn.length;tl++)
	{
		if(!Q.targeta[tl] && Q.Opn[tl]) {cor=false;verg=true;
			if(Q_Debug) alert('Q.targeta['+tl+'] = '+Q.targeta[tl]+'\noptie '+tl+' vergeten. Is wel goed');
		}
	}

	var str="<table border=0 cellspacing=2 cellpadding=0>"
	var vv=""
	var img="<img src=lib/images/arrow.gif width=50 height=11>"

	for( tl=0; tl<Q.Opn.length; tl++)
	if(Q.targeta[tl])
	{
		str+="<tr><td colspan=2>"+Q_Style
		var returnw = Puzzle_to_hotspot_match( Q.QA[1].LA[tl+1].puz_ans, tl )
		if(returnw>-1)
		{
			if(!Q.True[returnw])
			{
				cor=false
				str+="<div style=\"width:17px; height:16px; background-image:url(lib/images/point/markeerfout.gif); layer-background-image:url(lib/images/point/markeerfout.gif);\">"
				if(is.ie) str+="<center><font face=\"Arial, Helvetica, sans-serif\" size=1 color=black style=\"font-style: bold; text-decoration: none\"><b>"+(pointtel+1)+"</b></font><center>";
				else str+="<font face=\"Arial, Helvetica, sans-serif\" size=1 color=black style=\"font-style: bold; text-decoration: none\"><b>"+(tl+1)+"</b></font>";
				str+="</div></td></tr><tr><td width=10>"+img+"</td><td>"
				str+=Q_Style+(Q.Fb[ returnw ]||Q_Wrong)+"</font></td></tr><tr><td> </td></tr>"
				Q.QA[1].LA[pointtel+Q.markpoints].setBgImage("lib/images/point/markeerfout.gif");
				Q.QA[1].LA[pointtel+Q.markpoints].moveTo(Q.QA[1].LA[tl+1].tarx,Q.QA[1].LA[tl+1].tary);
				Q.targeta[tl]=false;
				pointtel++;
			}
			else
			{
				str+="<div style=\"width:17px; height:16px; background-image:url(lib/images/point/markeergoed.gif); layer-background-image:url(lib/images/point/markeergoed.gif);\">"
				if(is.ie) str+="<center><font face=\"Arial, Helvetica, sans-serif\" size=1 color=black style=\"font-style: bold; text-decoration: none\"><b>"+(pointtel+1)+"</b></font><center>";
				else str+="<font face=\"Arial, Helvetica, sans-serif\" size=1 color=black style=\"font-style: bold; text-decoration: none\"><b>"+(tl+1)+"</b></font>";
				str+="</div></td></tr><tr><td width=10>"+img+"</td><td>"
				str+=Q_Style+(Q.Fb[ returnw ]||Q_Right)+"</font></td></tr><tr><td> </td></tr>"
				Q.QA[1].LA[pointtel+Q.markpoints].setBgImage("lib/images/point/markeergoed.gif");
				Q.QA[1].LA[pointtel+Q.markpoints].moveTo(Q.QA[1].LA[tl+1].tarx,Q.QA[1].LA[tl+1].tary);
				pointtel++;
			}
		}
		else
		{
			cor=false
			str+="<div style=\"width:17px; height:16px; background-image:url(lib/images/point/markeerfout.gif); layer-background-image:url(lib/images/point/markeerfout.gif);\">"
			if(is.ie) str+="<center><font face=\"Arial, Helvetica, sans-serif\" size=1 color=black style=\"font-style: bold; text-decoration: none\"><b>"+(pointtel+1)+"</b></font><center>";
			else str+="<font face=\"Arial, Helvetica, sans-serif\" size=1 color=black style=\"font-style: bold; text-decoration: none\"><b>"+(tl+1)+"</b></font>";
			str+="</div></td></tr><tr><td width=10>"+img+"</td><td>"
			str+=Q_Style+(Q.FbF[Q.QA[1].LA[tl+1].puz_index]||Q_Wrong)+"</font></td></tr><tr><td> </td></tr>"
			Q.QA[1].LA[pointtel+Q.markpoints].setBgImage("lib/images/point/markeerfout.gif");
			Q.QA[1].LA[pointtel+Q.markpoints].moveTo(Q.QA[1].LA[tl+1].tarx,Q.QA[1].LA[tl+1].tary);
			Q.targeta[tl]=false;
			pointtel++;
		}
	}

	str+="</table>"
	if(verg) str+="<br>"+Q_SelV;
	if(cor && ((Q.CorA||'niks')!='niks')) str+="<br>"+Q.CorA;
	if(cor && (Q.Picture3!=""))	// verander het plaatje
	{
		Q.QA[1].LA[Q.Opn.length+1].setHTML(Q.Picture3);
	}
	SwFbToF( cor, str, vv)
}

function Puzzle_to_hotspot_MoveToEmptySource( obj )
{
	obj.moveTo(obj.tx, Q.imgH+Q_PuzT);
	Q.targeta[obj.puz_index]=false;
}

function Puzzle_to_hotspot_match( wrd, num )
{
	if(Q_Debug) alert(wrd+', '+num)
	for( var tl2=0; tl2<Q.OpAR.length; tl2++) if(Q.OpAR[tl2]==num && (Q.OpPA[tl2].indexOf(wrd)>=0)) return tl2;
	return -1;
}

function Puzzle_to_hotspot_clean_up()
{
	for(tl=0; tl<Q.OptCo.length;tl++)
	{
		if(!Q.targeta[tl]) Puzzle_to_hotspot_MoveToEmptySource( Q.QA[1].LA[1+tl] );
		Q.QA[1].LA[tl+Q.markpoints].moveTo(-100,-100);
	}
}