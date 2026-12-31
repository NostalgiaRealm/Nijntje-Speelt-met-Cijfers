//	Reinder Nijhoff
//
//	15:18 4-12-00	-- SwImg toegevoegd
//	12:42 4-12-00	-- popup toegevoegd
//	14:19 8-11-00	-- init tip in Q_initF ondergebracht
//	16:11 7-11-00	-- Q_SwTipF en Q_HdTipF toegevoegd.
//	16:03 7-11-00	-- OK-knop toegevoegd.
//	10:28 7-11-00	-- bestand gemaakt

Q_InitF+="Q_Tip.Create();"

var Q_SwTipF = ""	// string die geevalueerd moet worden als tip geopend wordt.
var Q_HdTipF = ""

var Q_Tip = new LO()
Q_Tip.dragable = true
Q_Tip.id="tip"

var POPUP_HTML=true
var POPUP_TEXT=true
var POPUP_HTML_FUNC="SwTip"
var POPUP_TEXT_FUNC="SwTip"
var POPUP_HTML_ICON="lib/images/icons/text.gif"
var POPUP_TEXT_ICON="lib/images/icons/text.gif"
var POPUP_IMAGE=true
var POPUP_IMAGE_FUNC="SwImg"
var POPUP_IMAGE_ICON="lib/images/icons/image.gif"

// voor WN
var POPUP_AANPAK=true
var POPUP_AANPAK_FUNC="SwTip"
var POPUP_AANPAK_ICON="lib/images/WNicons/aanpak.gif"

var POPUP_EXTRA=true
var POPUP_EXTRA_FUNC="SwTip"
var POPUP_EXTRA_ICON="lib/images/WNicons/extra.gif"

var POPUP_INFO=true
var POPUP_INFO_FUNC="SwTip"
var POPUP_INFO_ICON="lib/images/WNicons/weetje.gif"

var POPUP_GOED=true
var POPUP_GOED_FUNC="SwTip"
var POPUP_GOED_ICON="lib/images/WNicons/goedant.gif"


function SwTip(arg1, arg2)
{
	eval(Q_SwTipF)
	pageY=is.ie ?pageY=document.body.scrollTop:pageY=window.pageYOffset
	if(Q_Verz) pageY=0

	Q_Tip.textdiv.setHTML("<b>"+arg1+":</b><br><br>"+arg2)
	var okfnc = "HdTip();"
    	var tipBtstr = "<div align='right'><!--Q_IMGBUTTON--><a href=\"javascript:"+okfnc+"\" "+Q_Status+">"+B_Ok+"</a></div>"
      Q_Tip.buttondiv.setHTML(tipBtstr)

	Q_Tip.Resize()
	Q_Tip.Show()
	Q_Tip.maindiv.setZIndex(2)
	Q_Tip.maindiv.moveTo( Q_QL*10, pageY+Q_QT*2)
}

function HdTip() {eval(Q_HdTipF);Q_Tip.Hide();Q_Tip.textdiv.removeChild();}

function SwImg(arg1, arg2)
{
	eval(Q_SwTipF)
	pageY=is.ie ?pageY=document.body.scrollTop:pageY=window.pageYOffset
	if(Q_Verz) pageY=0

	Q_Tip.textdiv.setHTML(arg1+"<br><b>"+arg2+"</b>")
	var okfnc = "HdTip();"
    	var tipBtstr = "<div align='right'><!--Q_IMGBUTTON--><a href=\"javascript:"+okfnc+"\" "+Q_Status+">"+B_Ok+"</a></div>"
      Q_Tip.buttondiv.setHTML(tipBtstr)

	Q_Tip.Resize()
	Q_Tip.Show()
	Q_Tip.maindiv.setZIndex(2)
	Q_Tip.maindiv.moveTo( Q_QL*10, pageY+Q_QT*2)
}