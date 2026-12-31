//	Reinder Nijhoff
//
//	11:53 16-1-02

var stapelz=0;
var bezet=new Array();
var aantal_vuilnis=0;
var aantal_stapel=0;

function topx_Init()
{	
	if(Q.FirstTime)
	{
		Q.width=80+Q.TopX*140;
		//Maak ruimte voor de vraag..
		ChQ("<img src=\"lib/images/spacer.gif\" border=0 height="+300+" width="+Q.width+">", 1);

		// voeg de opties toe
		for(var tl=0; tl<Q.Op.length; tl++)
		{
			Q.QA[1].AL("<table width=98 height=98><tr valign=top><td class=iqi valign=top>"+Q.Op[tl]+"</td></tr><tr height=10><td><center><number></center></td></tr></table>", true, 100, 100, "", "", "move", 1)
			obj=Q.QA[1].LA[ Q.QA[1].AantalLayers ];
			obj.moveTo(100, 0);
			obj.setBgColor(Q_PuzC);
			obj.xxhtml="<table width=98 height=98><tr valign=top><td class=iqi valign=top>"+Q.Op[tl]+"</td></tr><tr height=10><td><center><number></center></td></tr></table>";
			Q.QA[1].WF=true

			myDrop=new EventListener(obj)
			myDrop.ondragend=function(e) {
				me=e.getTarget();
				topx_find_target(me);
			}
			myDrop.ondragstart=function(e) {
				me=e.getTarget();
				me.dragged=true;
				if(me.position=="stapel") aantal_stapel--;
				if(me.position=="vuilnis") aantal_vuilnis--;
			}
			myDrop.onmouseup=function(e) {
				me=e.getTarget();
				if(!me.dragged && (me.position=="stapel" || me.position=="vuilnis"))
				{
					me.setZIndex(-me.getZIndex());
					if(me.position=="stapel") topx_orderstapel();
					else topx_ordervuilnis();
				}
				me.dragged=false;
			}
			obj.addEventListener(myDrop)
		}
		// er wordt gesorteerd in veldjes.. maak deze veldjes..
		for(tl=0; tl<Q.TopX; tl++)
		{
			Q.QA[1].AL("", null, 120, 120);
			Q.QA[1].LA[ Q.QA[1].AantalLayers ].moveTo(40+tl*140, 160);
			Q.QA[1].LA[ Q.QA[1].AantalLayers ].setBgColor("#00FF00");
			Q.QA[1].LA[ Q.QA[1].AantalLayers ].status="target"+tl;
			Q.QA[1].WF=true
		}
		// en de vuilnisbak..
		Q.QA[1].AL("", null, 120, 120);
		Q.QA[1].LA[ Q.QA[1].AantalLayers ].moveTo(Q.width-180, 20);
		Q.QA[1].LA[ Q.QA[1].AantalLayers ].setBgColor("#FF0000");
		Q.QA[1].LA[ Q.QA[1].AantalLayers ].status="vuilnisbak";
		Q.QA[1].LA[ Q.QA[1].AantalLayers ].setZIndex(0);
		Q.QA[1].WF=true
		// cijfer stapel..
		Q.QA[1].AL("", null, 20, 20);
		Q.stapelnummer=Q.QA[1].AantalLayers 
		Q.QA[1].LA[ Q.QA[1].AantalLayers ].moveTo(Q.width/2, 0);
		// cijfer vuilnis..
		Q.QA[1].AL("", null, 20, 20);
		Q.vuilnisnummer=Q.QA[1].AantalLayers 
		Q.QA[1].LA[ Q.QA[1].AantalLayers ].moveTo(Q.width-120, 0);
	}
	for(var tl=0; tl<Q.Op.length; tl++)
	{
		obj=Q.QA[1].LA[ tl+1 ];
		obj.position="stapel";
		obj.setBgColor(Q_PuzC)
		if(Q.Random) obj.setZIndex(IQI_parseInt(Math.random()*100));
		else obj.setZIndex(tl);
	}

	for(var tl=0; tl<Q.TopX; tl++)
	{
		bezet[tl]=false;
	}
	topx_orderstapel()
	topx_orderstapel(Q.Numbers)
}

function topx_find_target(me)	// wordt er op een hoopje gedropt?
{
	var x=me.getX();
	var y=me.getY();
	var drop=false;

	if(me.position!="stapel" && me.position!="vuilnis")	// lag op een bezet..
	{
		bezet[ me.position ]=false;
	}

	for(var tl=0; tl<Q.TopX; tl++)
	{
		if(tl*140<x && x<tl*140+140)
		if(y>160-40 && y<280)
		{	// hij ligt op een stapeltje..
			me.moveTo(50+tl*140, 170);
		// check of dit stapeltje al bezet is...
			if(bezet[tl])
			{
				alert("Geen plaats")
			}
			else
			{
				me.position=tl;
				drop=true;
				bezet[tl]=true;
			}
		}
	}
	// check op vuilnisbak..
	if(x>Q.width-180-50 && x<Q.width-180+120)
	if(y>=0 && y<130)
	{
		me.moveTo(Q.width-170, 30);
		me.position="vuilnis";
		drop=true;
		topx_ordervuilnis();
	}
	if(!drop)	// geen drop, dus kaartje gaat terug naar de stapel..
	{
		me.position="stapel";
		topx_orderstapel()
	}
	else topx_set_cijfers();
}

function topx_orderstapel(number)
{
	aantal_stapel=0;
	var plus=0;
	var xdest=Q.width/2-50;
	var ydest=30;
	var tmpArray=new Array();

	for(var tl=0; tl<Q.Op.length; tl++)
	{
		obj=Q.QA[1].LA[tl+1];

		if(obj.position=="stapel")	// kaartje ligt op stapel
		{
		//	obj.moveTo(xdest, ydest);
			aantal_stapel++;
			tmpArray[tmpArray.length] = obj.getZIndex()+"#"+tl
		}
	}
	tmpArray.sort(topx_sort);
	for(var tl=0; tl<tmpArray.length; tl++)
	{
	//	alert(tmpArray[tl]);
		get=tmpArray[tl].split("#")[1];
		obj=Q.QA[1].LA[get*1+1];
		obj.setZIndex(tl+1);
		if(number) obj.setHTML( String(obj.xxhtml).replace('<number>', (tl+1)));
		obj.moveTo(xdest+plus, ydest+plus);
		plus-=2;
		if(plus<-6) plus=-6;
	}
	topx_set_cijfers();
}

function topx_ordervuilnis()
{
	aantal_vuilnis=0;
	var plus=0;
	var xdest=Q.width-170;
	var ydest=30;
	var tmpArray=new Array();

	for(var tl=0; tl<Q.Op.length; tl++)
	{
		obj=Q.QA[1].LA[tl+1];

		if(obj.position=="vuilnis")	// kaartje ligt op vuilnis
		{
			aantal_vuilnis++;
			tmpArray[tmpArray.length] = obj.getZIndex()+"#"+tl
		}
	}
	tmpArray.sort(topx_sort);
	for(var tl=0; tl<tmpArray.length; tl++)
	{
		get=tmpArray[tl].split("#")[1];
		Q.QA[1].LA[get*1+1].moveTo(xdest+plus, ydest+plus);
		Q.QA[1].LA[get*1+1].setZIndex(tl+1);
	//	alert((get*1+1)+" <-> "+(tl+1));
		plus-=2;
		if(plus<-6) plus=-6;
	}
	topx_set_cijfers();
}

function topx_set_cijfers()
{
	if(Q.Numbers)
	{
		if(aantal_vuilnis) Q.QA[1].LA[ Q.vuilnisnummer ].setHTML(aantal_vuilnis); else Q.QA[1].LA[ Q.vuilnisnummer ].setHTML("");
		if(aantal_stapel) Q.QA[1].LA[ Q.stapelnummer ].setHTML(aantal_stapel); else Q.QA[1].LA[ Q.stapelnummer ].setHTML("");
	}
}

function topx_sort(a, b)
{
	return a.split("#")[0]-b.split("#")[0];
}

function topx_Evaluate()
{
	anstr=Q.Comment+"<br><br>";
	for(var tl=0; tl<Q.TopX; tl++)
	for(var tl2=0; tl2<Q.Op.length; tl2++)
	{
		obj=Q.QA[1].LA[tl2+1];
		if(obj.position==tl) anstr+=Q.Op[tl2]+"<br>";
	}
	SwFbToF(true, anstr, "", "");
}