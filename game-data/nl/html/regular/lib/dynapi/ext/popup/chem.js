//		Reinder Nijhoff	1-11-2000
//
//	14:52 4-12-00	-- popup toegevoegd
//	16:23 1-11-00	-- bestand gemaakt
//

var POPUP_CHEM=true
var POPUP_CHEM_FUNC="SwChem"
var POPUP_CHEM_ICON="lib/images/icons/atom.gif"

function SwChem(naam, tekst)
{
	HdTip()
	
	Q_Tip.textdiv.deleteAllChildren();

	Q_Tip.textdiv.setHTML("<img src='lib/images/atom/pixel.gif' Width=390 height=200><br><b>"+naam+"</b>")
	example = new wx_vectors(0,0,390,200);

	tekst=tekst||[''];
if (tekst[0]=='') tekst=['C,-50,-10,0','C,-20,10,0','C,20,-10,0','C,50,10,0','H,20,-30,20','H,20,-30,-20','H,-20,30,20','H,-20,30,-20','H,60,30,20','H,60,30,-20','H,-60,-30,20','H,-60,-30,-20','H,-70,10,0','H,70,-10,0'];
	var atoomarray=tekst


	for(t1=0; t1<atoomarray.length; t1++)
	{
	   coordarray=atoomarray[t1].split(',')
	if(coordarray.length==4)
	{
	   x=coordarray[1]
	   y=coordarray[2]
	   z=coordarray[3]
	   if(coordarray[0]=='S') example.setDefaultImg('lib/images/atom/satoom.gif', 48, 48);
	   if(coordarray[0]=='H') example.setDefaultImg('lib/images/atom/hatoom.gif', 28, 28);
	   if(coordarray[0]=='O') example.setDefaultImg('lib/images/atom/oatoom.gif', 43, 43);
	   if(coordarray[0]=='C') example.setDefaultImg('lib/images/atom/catoom.gif', 47, 47);
	   if(coordarray[0]=='N') example.setDefaultImg('lib/images/atom/natoom.gif', 45, 45);
	   example.add(x,y,z);
	}
	}
	Q_Tip.textdiv.addChild(example)

	okfnc = "HdTip();"
    	tipBtstr = "<div align='right'><!--Q_IMGBUTTON--><a href=\"javascript:"+okfnc+"\" "+Q_Status+">"+B_Ok+"</a></div>"
      Q_Tip.buttondiv.setHTML(tipBtstr)

	example.setVisible(true) 
	example.useMouse(true)
	example.start();


	Q_Tip.Resize()
	Q_Tip.maindiv.moveTo( Q_TIPL, Q_TIPR)
	Q_Tip.maindiv.setZIndex(2)
  	Q_Tip.Show()
}