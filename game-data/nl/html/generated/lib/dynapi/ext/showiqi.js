//		Reinder Nijhoff
//
//	16:26 2-1-01	-- bestand gemaakt
//

Q_HdQF += "SwIqiQ=false;"
Q_SwQF += "SwIqiQ=true;"
Q_SwFbF += "SwIqiQ=true;"

SwIqiQ=false;

var SwIqiteller=0;

   function initKeys() {
      with (IQI_findObj('IQIFace')) {
	    vertices("14,99,0")

vertices("27,85,0        30,70,0    15,30,-12  19,31.5,10  6.1,16.8,44.5") //  1- 5 face
vertices("5,70,44        12,72,42   22,68,35    12,70,42  5,68,44.5")    //  6-10 brows

vertices("6,60,43.7      12,62,44   19,60,38    12,58,43  2,45,52")      // 11-15 eyes/nose
vertices("5,44,47        1,42.5,49  4,38,50     8,30.2,46 3,23.5,46")    // 16-20 nose/lips

vertices("2.1,35,48      5,31,47    1.5,29,47   12,60,37  14.1,62.1,37") // 21-25 mouth/eyeballs
vertices("13.15,61.15,37 7,34,44    7,29.2,42   4,47,48   26.5,55,14")   // 26-30 teeth,nostrils,cheeks,hair

vertices("28,30,0        12,95,27    22,80,24  12,99,13  16,36,33")     // 31-35 forehead,face,headtop
vertices("2,48.5,52.5    5,20.7,46.5 3,23,45  15,36,39  22,51,37")     // 36-40 misc

vertices("13.6,26,38     10,84,34    6,22,20    22,35,15  12,97,-5")     // 41-45
vertices("15,91,-17      18,80,-26   16,60,-29  10,40,-23 30,52,-4")     // 46-50

vertices("16,86,39     20,-40,-23  23.3,51.3,7   26.5,50.7,7 23,59,9") // 51-55
vertices("26,61,7      27.6,59.5,7")                                     // 56-57
noRotate()
vertices("13,50,0      16,16,0 40,7,0 40,0,0") // 58-61 neck,shoulders

polygons (.1,0,0, "58,59 59,60 60,61")
polygons (0,0,0, "15,16,17")
polygons(0,0,0, "39,41")
polygons(.93,.56,.56, "11,29,36")
polygons (.66,.36,.36, "15,29,16")
polygons (0,0,0, "3,49 49,48 48,47 47,46 46,45 1,45,46 1,46,47 50,47,48 48,49,3 30,3,4")
polygons (0,0,0, "34,32 34,1,33,32 1,30,33 45,34 34,45,1 50,1,47 50,48,3 50,3,30 50,30,1")
polygons (0,0,0, "32,51 51,42 32,33,51 51,33,42")
circles  (.93,.56,.56, "53,54")
polygons (.93,.56,.56, "54,53,55,56,57")
polygons (.82,.48,.48, "54,53,55,57")
polygons (1,1,1, "18,27 28,20")
polygons (1,1,1, "11,12,13,14")
circles  (.5 ,.15,.06, "24,25")
circles  (0,0,0, "24,26")
polygons(.93,.56,.56, "16,29,11")
polygons (.82,.48,.48, "13,12,9,8 12,11,10,9 5,43 5,4,43")
polygons (0,0,0, "6,7,9,10 7,8,9")
polygons (.93,.56,.56, "39,40,41 4,41,40 4,5,41 5,37,41 37,19,41 19,39,41 19,37,38,20")
polygons (.93,.56,.56, "6,10 10,11 11,36 36,15 17,18 20,38 38,37 37,5")
polygons (.93,.56,.56, "17,16,18 29,15,36")
polygons (.93,.56,.56, "42,6 42,7,6 42,33,8,7")
polygons (.93,.56,.56, "30,4,40 30,40,8 13,8,40 8,33,30 11,14,16")
polygons (.93,.56,.56, "40,16,14 13,40,14 40,39,16 16,39,18 18,39,19")
polygons (.66,.36,.36, "15,17 18,21 23,20 18,19,22,21 23,22,19,20")
polylines(0,0,0, "11,12,13,14,11")

flex("sayAh", "19 20 21 22 23 4 5 28 16 37 38 39 41",
"0,-3,-.6 0,-6,-1.2 0,.3 -1,-2.8,-.6 .6,-5.9,-1.2 1,-1.5,-.3 0,-4,-.8 0,-4.8,-1 .2,-.3 0,-5,-.8 0,-5,-1 0,-1,-.2 0,-5,-1")
flex("blink", "12 14", "0,-2 0,2")
flex("brows", "6 7 8 9 10 13 1 2 42", "-1,4 0,1 0,-2.3 0,1 0,4 0,-1 .4,.2 0,-1 -.5,1")
flex("lookX", "24 25 26", "2.8 3 3"); assymetric()
flex("lookY", "24 25 26", "0,2 0,2 0,2")
flex("lids",  "12 14 60", "0,2 0,2 0,3")
flex("sayOo", "18 19 20 21 22 23 3 4 18 27 28 39 41",
  ".5,.2 4,-.5,2 .5 1.6 4.7,.2,1 1.6 .2 .25,.4 .4 4 4 3 2")
flex("smile", "19 21 22 23 4 27 28 39 41", "0,4.2 -.8,1 -.8,2.6 -.8,1 0,1 0,1 0,.7 0,3 0,2")
flex("sneer", "18 21 16 17 29 27 39", "-1.5,2 -1.5,2 -.2,1 -.3 0,.8 0,.6 0,.4")
      
            map("'","brows",  1); map("_","brows",  0); map("`","brows", -1)
            map("@","blink",-.9); map("+","blink",  0); map("=","blink", .5); map("-","blink", 1 )
            map("t","lids" ,  1); map("c","lids" ,  0); map("b","lids" , -1)

            map("l","lookX", -1); map(".","lookX",  0); map("r","lookX",  1)
            map("u","lookY",  1); map(":","lookY",  0); map("d","lookY", -1)
            map("<","turn" ,  1); map("!","turn" ,  0); map(">","turn" , -1)
            map("^","nod"  ,  1); map("~","nod"  ,  0); map("v","nod"  , -1)
            map("\\","tilt", -1); map("|","tilt" ,  0); map("/","tilt" ,  1)

            map("m","sayAh", -1); map("e","sayAh",-.5); map("o","sayAh",  0); map("O","sayAh", .5)
            map("P","sayOo", .8); map("p","sayOo", .4);
            map("a","sayOo",  0); map("w","sayOo",-.4); map("W","sayOo",-.7)
            map("S","smile",1.5)
            map("s","smile",  1); map("n","smile",  0); map("f","smile",-.7)
            map("i","sneer",-.5); map("x","sneer",  0); map("h","sneer", .5); map("z","sneer", 1 )

	    //set("m")

		enableRender();
	}
	var scoretimer=setTimeout("UpdateIqi()", 1000)
}

function s(key) { IQI_findObj('IQIFace').set(key); }

function anim() {
	IQI_findObj('IQIFace').startAnim();
}


function SwIqi()
{
  SwTip("<applet code=Face2bApplet.class name=\"IQIFace\" width=135 height=200 target=1><param name=servletURL value=\"http://mrl.nyu.edu/saveface\"></applet>","")
  Q_Tip.WF=true
  Q_Tip.Resize()
  Q_Tip.Show()
  Q_Tip.WF=false
  initKeys()
}

function UpdateIqi()
{
	if(score.vraagdata[ score.currentvraag  ].pogingen>0 && SwIqiQ)
	{
      if(score.vraagdata[ score.currentvraag ].ok) s(' _+t.:!~ |ewsx');
	else 
	if(score.vraagdata[ score.currentvraag  ].pogingen==1) s('\'@t.:!~ |oanx');
	else
	if(score.vraagdata[ score.currentvraag  ].pogingen>1 && score.vraagdata[ score.currentvraag  ].pogingen<3) s('\'+t.:!~ |eanx');
	else
	if(score.vraagdata[ score.currentvraag  ].pogingen>3) s(' `=t.:!v |eafz');
	SwIqiQ=false
	SwIqiteller=0
	}
	else SwIqiteller++;

	if(SwIqiteller>20) //verander van houding
	{
		SwIqiteller=0
		var rd=IQI_parseInt(Math.random()*9)
  
 		if(rd==0) s('\'@t.:<^|oanx'); //frightened
      	if(rd==1) s(' _=t.:!~ |mpsx5z^-1ex2=1~am'); //kiss
      	if(rd==2) s('\'+t.:!~ |eanx');//disappointed
      	if(rd==3) s(' _-c.:<~\\manx');//sleeping
      	if(rd==4) s(' `=c.:!~ |manz[x');//annoyed
      	if(rd==5) s('\'@t.:!~ |oanx');//surprised
      	if(rd==6) s(' _+t.:!~ |ewsx');//happy
      	if(rd==7) s(' _=c.:!^ |manh[`');//arrogant
      	if(rd==8) s('=to1p1e1w1m1am1p1e1w1m1a~+c');//talk		
	}
  	if(IQI_findObj('IQIFace')) setTimeout("UpdateIqi()", 500)
}