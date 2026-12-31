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
var Q_Tip = new LO("Q_Tip");
Q_Tip.dragable = true;
Q_Tip.id="tip";
Q_Tip.scroll=true;
Q_Tip.Texts = new Array()
Q_Tip.Titels = new Array()
Q_Tip.AantalText = 0
Q_Tip.Filenames = new Array()
Q_Tip.ItemInfo = new Array()

function Q_Tip_Hide_Create()
{
	Q_Tip_Hide = new DynLayer('Q_Tip_Hide',1,1,1,1);
	DynAPI.document.addChild(Q_Tip_Hide);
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
	if(Q_TIPHIDE)
	{
		HdTip()
		Q_TIPHIDE=false;
		Q_Tip_Hide.setHTML('loading sound...');
		Q_Tip_Hide.setVisible(false);
		Q_Tip_Hide.setHTML("loading sound...");
		Q.Tip_Hide=arg1+'<br>'+(arg2||'niks');
		setTimeout('SwDelayTip();', 100);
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
		Q_Tip.maindiv.moveTo( Q_TIPL, Q_TIPR)
	}
}

function HdTip() {eval(Q_HdTipF);Q_Tip.textdiv.setHTML("");Q_Tip.Hide();Q_Tip.textdiv.removeChild();}

function HdTip_Hide() {eval(Q_HdTipF);Q_Tip_Hide.setHTML("");Q_Tip_Hide.setVisible(false);}

function SwImg(arg1, arg2)
{
	Q_Tip.WF=true
	Q_Tip.scroll=false;
	SwTip(arg1, arg2, true);
	Q_Tip.scroll=true;
	Q_Tip.WF=false
}