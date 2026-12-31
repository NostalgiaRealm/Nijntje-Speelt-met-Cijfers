//	Reinder Nijhoff
//
//	15:18 4-12-00	-- SwImg toegevoegd
//	12:42 4-12-00	-- popup toegevoegd
//	14:19 8-11-00	-- init tip in Q_initF ondergebracht
//	16:11 7-11-00	-- Q_SwTipF en Q_HdTipF toegevoegd.
//	16:03 7-11-00	-- OK-knop toegevoegd.
//	10:28 7-11-00	-- bestand gemaakt

Q_InitF+="Q_Tip.Create(\"Q_Tip\");"
Q_InitF+="Q_Tip_Hide_Create(\"Q_Tip_Hide\");"

Q_HdQF+="HdTip();"
Q_HdQF+="HdTip_Hide();"


var Q_SwTipF = ""	// string die geevalueerd moet worden als tip geopend wordt.
var Q_HdTipF = ""

var Q_Tip_Question=Q_Tip_Question||false;
var Q_Tip_Hide=false;
var Q_TIPHIDE=false;
var Q_TIPSOBER=false;
var Q_Tip = new LO("Q_Tip");
Q_Tip.dragable = true;
Q_Tip.id="tip";
Q_Tip.scroll=true;
Q_Tip.Texts = new Array()
Q_Tip.Titels = new Array()
Q_Tip.AantalText = 0
Q_Tip.Filenames = new Array()
Q_Tip.ItemInfo = new Array()
Q_Tip.border=true;
Q_Tip.bgcolor=Q_C3;
Q_Tip.closecross=true;
Q_Tip.wegklikbaar=true;

function Q_Tip_Hide_Hide()
{
	//	Q_TIPSOBER=false;
		Q_Tip_Hide.setVisible(false);
		Q_Tip_Hide.setHTML("");
		Q_Tip_Hide.setSize(1,1);
}


function Q_Tip_Hide_Create()
{
	Q_Tip_Hide = new DynLayer('Q_Tip_Hide',1,1,1,1, "","","","","hand", 1);

	DynAPI.document.addChild(Q_Tip_Hide);
	Q_Tip_Hide.setZIndex(100);
	Q_Tip_Hide.setBgColor(Q_PresC);
	myclick=new EventListener(Q_Tip_Hide)
	myclick.onmousedown=function(e) {
		Q_Tip_Hide_Hide();
	}
	Q_Tip_Hide.addEventListener(myclick)
}

var POPUP_HTML=true
var POPUP_TEXT=true
var POPUP_HTML_FUNC="SwTip"
var POPUP_TEXT_FUNC="SwTip"
var POPUP_HTML_ICON="lib/images/icons/text.gif"
var POPUP_TEXT_ICON="lib/images/icons/text.gif"
var POPUP_IMAGE=true
var POPUP_IMAGE_FUNC="SwImg"
var POPUP_IMAGE_ICON="lib/images/icons/image.gif"

function SwDelayTip()
{
	Q_Tip_Hide.setHTML( Q.Tip_Hide );
	Q_Tip_Hide.setVisible(true);
	Q_Tip_Hide.moveTo(1,1);
	Q_Tip_Hide.setSize(1,1);
}

function SwTip(arg1, arg2, sub)
{
//	if(is.ie && IQI_findObj("IQI_movie")) {IQI_movie.Stop();IQI_movie.src="";}
	HdTip()
	Q_Tip_Hide_Hide();
	Q_Tip.wegklikbaar=true;
	
	if(Q_TIPHIDE)
	{
		Q_TIPHIDE=false;
		Q_Tip_Hide.setHTML('loading sound...');
		Q_Tip_Hide.setVisible(false);
		Q_Tip_Hide.setHTML("loading sound...");
		Q.Tip_Hide=arg1+'<br>'+(arg2||'niks');
		setTimeout('SwDelayTip();', 400);
	}
	else
	if(Q_TIPSOBER)
	{
		HdTip()
		Q_TIPSOBER=false;
		Q_Tip_Hide_Hide();

		if(is.ie)
		{
			if(Q_Tip.border) Q_Tip_Hide.css.border="1px solid";
			else Q_Tip_Hide.css.border="";
			if(Q_Tip.bgcolor!="none")
			{
				if(Q_Tip.bgcolor=="standard") Q_Tip_Hide.setBgColor(Q_PresC);
				else Q_Tip_Hide.setBgColor(Q_Tip.bgcolor);
			}
			else Q_Tip_Hide.setBgColor(null);
		}
		
		if(Q_Tip.closecross && Q_Tip.closecross!="none")
		{
			arg2=arg2||"&nbsp; ";
			arg2="<table width=100% border=0 cellspacing=0 cellpadding=0><tr align=top><td align=top>"+arg2+"</td><td align=top width=1%><img src='lib/images/common/close.gif' width=10 height=10 border=0>&nbsp;</td></tr></table>";
		}
		else arg2=arg2||""
		if(arg2!=null && arg2!='') 
		{
			if(!sub) Q_Tip_Hide.setHTML("<table width=100% border=0 cellspacing=2 cellpadding=20><tr><td><b>"+arg2+"</b><br><br>"+arg1+"</td></tr></table>");
			else Q_Tip_Hide.setHTML("<table width=100% border=0 cellspacing=2 cellpadding=2><tr><td>"+arg1+"<br><i>"+arg2+"</i></td></tr></table>");
		}
		else Q_Tip_Hide.setHTML("<table width=100% border=0 cellspacing=2 cellpadding=2><tr><td>"+arg1+"</td></tr></table>");
		Q_Tip.WF?w=Q_Tip_Hide.getContentWidth():w=500;
		Q_Tip_Hide.setSize( w, Q_Tip_Hide.getContentHeight());
		Q_Tip_Hide.setVisible(true);
		Q_Tip_Hide.setSize( w+2, Q_Tip_Hide.getContentHeight()+2);
	}
	else
	if(Q_Tip_Question)
	{
		PopupChQ(arg1)
	}
	else
	{
		if(arg2!=null && arg2!='') 
		{
			if(!sub) Q_Tip.textdiv.setHTML("<b>"+arg2+"</b><br><br>"+arg1);
			else Q_Tip.textdiv.setHTML(arg1+"<br><i>"+arg2+"</i>");
		}
		else Q_Tip.textdiv.setHTML(arg1);

		var okfnc = "HdTip();"
    		var tipBtstr = "<div align='right'><!--Q_IMGBUTTON--><a href=\"javascript:"+okfnc+"\" "+Q_Status+">"+B_Ok+"</a></div>"
     		Q_Tip.buttondiv.setHTML(tipBtstr)

		Q_Tip.Show()
		Q_Tip.maindiv.setZIndex(2)

		pageY=is.ie ?pageY=document.body.scrollTop:pageY=window.pageYOffset
		if(Q_Verz) pageY=0
		Q_Tip.maindiv.moveTo( Q_TIPL, pageY+Q_TIPR)
	}
}

function HdTip() {eval(Q_HdTipF);Q_Tip.textdiv.setHTML("");Q_Tip.Hide();Q_Tip.textdiv.removeChild();}

function HdTip_Hide() {eval(Q_HdTipF);Q_Tip_Hide_Hide();}

function SwImg(arg1, arg2)
{
	Q_Tip.WF=true
	Q_Tip.scroll=false;
	SwTip(arg1, arg2, true);
	Q_Tip.scroll=true;
	Q_Tip.WF=false
}