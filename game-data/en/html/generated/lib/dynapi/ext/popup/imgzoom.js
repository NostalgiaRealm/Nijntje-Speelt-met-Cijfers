//	Reinder Nijhoff
//
//	11:38 6-2-01	-- bestand gemaakt
//

var POPUP_IMGZOOM=true
var POPUP_IMGZOOM_FUNC="SwImgZoom"
var POPUP_IMGZOOM_ICON="lib/images/icons/imgzoom.gif"

function SwImgZoom( file1, file2, arg2 )
{
	var naam=arg2||''
	Q_Tip.textdiv.setHTML("<img src='lib/images/spacer.gif' width=520 height=200><br><i>"+naam+"</i>")

	file1=file1.replace(/>/gi, ' name=\"IMGZOOM_1\">')
	file2=file2.replace(/>/gi, ' name=\"IMGZOOM_2\">')

	var img=new DynLayer(null,0,0,50,50)
	var kader=new DynLayer(null,220,0,300,200)
	var img2=new DynLayer(null,0,0,200,200)

	kader.addChild(img2)
	Q_Tip.textdiv.addChild(img)
	Q_Tip.textdiv.addChild(kader)

	img.setHTML(file1);
	img2.setHTML(file2);

	Q_Tip.img=img
	Q_Tip.img2=img2

	Q_Tip.imgw=Q_Tip.img.getContentWidth();
	Q_Tip.imgh=Q_Tip.img.getContentHeight();
	Q_Tip.imgw2=Q_Tip.img2.getContentWidth();
	Q_Tip.imgh2=Q_Tip.img2.getContentHeight();

//	alert(Q_Tip.imgw+" - "+ Q_Tip.imgh)

	Q_Tip.img.setSize(Q_Tip.imgw, Q_Tip.imgh)
	Q_Tip.img2.setSize(Q_Tip.imgw2, Q_Tip.imgh2)

	var okfnc = "HdTip();"
    	var tipBtstr = "<div align='right'><!--Q_IMGBUTTON--><a href=\"javascript:"+okfnc+"\" "+Q_Status+">"+B_Ok+"</a></div>"
      Q_Tip.buttondiv.setHTML(tipBtstr)

	Q_Tip.Scroll=false
	//Q_Tip.WF=true
	Q_Tip.Resize()
	Q_Tip.Show()
	Q_Tip.WF=false
	Q_Tip.Scroll=true
	Q_Tip.maindiv.setZIndex(2)

	eval(Q_SwTipF)
	pageY=is.ie ?pageY=document.body.scrollTop:pageY=window.pageYOffset
	if(Q_Verz) pageY=0

	Q_Tip.maindiv.moveTo( Q_TIPL, pageY+Q_TIPR)
	
	myDrop=new EventListener(img)
	myDrop.onmousemove=function(e) {
		var obj=e.getTarget();
		var x=Q_Tip.imgw2-200
		if(x<0) x=0;
		var y=Q_Tip.imgh2-200
		if(y<0) y=0;
		Q_Tip.img2.moveTo( -x*e.x/Q_Tip.imgw, -y*e.y/Q_Tip.imgh);
	}
	img.addEventListener(myDrop)
	// zet de achtergrond goed..
}