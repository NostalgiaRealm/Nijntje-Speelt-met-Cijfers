//		Reinder Nijhoff	1-11-2000
//
//	14:52 4-12-00	-- popup toegevoegd
//	16:23 1-11-00	-- bestand gemaakt
//

var POPUP_CHEM=true
var POPUP_CHEM_FUNC="SwChem"
var POPUP_CHEM_ICON="lib/images/icons/atom.gif"

var POPUP_PDB=true
var POPUP_PDB_FUNC="SwPDB"
var POPUP_PDB_ICON="lib/images/icons/atom.gif"

function SwPDB(naam, code)
{
	var scale=15;

	var tmpar=new Array();

	//alert(code);
	code=code=code||['leeg'];
	if(code[0]!='leeg')
	{	// er is iets.. dus ga een molecuul maken..
		for(var tl=0; tl<code.length; tl++)
		if(code[tl].indexOf('ATOM')!=-1)
		{
			code[tl]=code[tl].replace(/\t/gi, ' ');
			while(code[tl].indexOf('  ')!=-1) code[tl]=code[tl].replace(/  /gi, ' ');
			var tmp=code[tl].split(' ');
			var str=tmp[2].charAt(0)+','+(tmp[5]*scale)+','+(tmp[6]*scale)+','+(tmp[7]*scale);
			tmpar[tmpar.length]=str;
		}
		//alert(tmpar);
		SwChem(naam, tmpar);
	}
}

function SwChem(naam, tekst)
{
	HdTip()
	Q_Tip_Hide_Hide();
	var txt, main;
	Q_TIPSOBER?txt=Q_Tip_Hide:txt=Q_Tip.textdiv;
	Q_TIPSOBER?main=Q_Tip_Hide:main=Q_Tip.maindiv;

	// alert("test1");
	txt.deleteAllChildren();
	// alert("test2");

	if(Q_TIPSOBER) naam="<table width=100% border=0 cellspacing=0 cellpadding=0><tr align=top><td align=top>"+naam+"&nbsp;</td><td align=top width=1%><img src='lib/images/common/close.gif' width=10 height=10 border=0>&nbsp;</td></tr></table>";
	txt.setHTML("<img src='lib/images/atom/pixel.gif' width=390 height=200><br><i>"+naam+"</i>")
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
	txt.addChild(example)

	okfnc = "HdTip();"
    	tipBtstr = "<div align='right'><!--Q_IMGBUTTON--><a href=\"javascript:"+okfnc+"\" "+Q_Status+">"+B_Ok+"</a></div>"
      Q_Tip.buttondiv.setHTML(tipBtstr)

	example.setVisible(true) 
	example.useMouse(true)
	example.start();

	eval(Q_SwTipF)

	if(Q_TIPSOBER)
	{
		Q_TIPSOBER=false;
		Q_Tip_Hide.setSize( Q_Tip_Hide.getContentWidth(), Q_Tip_Hide.getContentHeight());
		Q_Tip_Hide.setVisible(true);
		Q_Tip_Hide.setSize( Q_Tip_Hide.getContentWidth()+2, Q_Tip_Hide.getContentHeight()+2);
	}
	else
	{
		pageY=is.ie ?pageY=document.body.scrollTop:pageY=window.pageYOffset
		if(Q_Verz) pageY=0
		Q_Tip.Resize()
		Q_Tip.maindiv.moveTo( Q_TIPL, pageY+Q_TIPR)
		Q_Tip.maindiv.setZIndex(2)
  		Q_Tip.Show()
	}
}