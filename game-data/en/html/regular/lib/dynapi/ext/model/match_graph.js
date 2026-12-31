//	Reinder Nijhoff
//
//	13:32 8-2-01	-- model gemaakt
//

var GrafPath;
var getallen=[0,0];
var br
var left

function Match_Graph_Init()
{
	for(var x=0; x<getallen.lenth; x++) getallen[x]=0;
	if(Q.FirstTime)
	{	
		ChQ("<OBJECT ID=\"DAControl_"+Q_ID+"\" WIDTH=280 HEIGHT=280 ALIGN=CENTER CLASSID=\"CLSID:B6FFC24C-7E13-11D0-9B47-00C04FC2F51D\"></OBJECT>")
		draw_function("x*x/10+sin(x)", Q.xmin, Q.xmax, Q.ymin, Q.ymax);
	}
	if(Q.Picture!="") {test = "<center>"+Q.Picture+"</center><br>\n"+Q.Vraag} else test=Q.Vraag;
	if(Q.RTU) ChAn(test+"<br>"+InvoerVeld(1,0,"f(x) = ","", "onKeyUp=Match_Graph_Update();"),1);
	else ChAn(test+"<br>"+InvoerVeld(1,0,"f(x) = ",""),1);

	Q.An[1]=""
	InvSetT(1,"")
	draw_form( "0" )
}

function Match_Graph_Update()
{
	draw_form( IQI_findObj("form"+Q_ID+"_1").text.value )
}

function Match_Graph_Evaluate()
{
	if(Q_Score==true) score.antwstr( Q.An[1] )
	draw_form( Q.An[1])
}

function draw_function( func, xl, xr, yb, yt)
{
	eval("m = DAControl_"+Q_ID+".MeterLibrary;")
	ls = m.DefaultLineStyle;
	ls2 = m.DefaultLineStyle.Color(m.Red);

	func=func||"x*x"
	func=func.replace(/ /gi, '');
	func=func.replace(/sin/gi, 'Math.sin');
	func=func.replace(/cos/gi, 'Math.cos');
	func=func.replace(/tan/gi, 'Math.tan');
	func=func.replace(/aMath./gi, 'Math.a');

	func=func.replace(/abs/gi, 'Math.abs');
	func=func.replace(/exp/gi, 'Math.exp');
	func=func.replace(/sqrt/gi, 'Math.sqrt');
	func=func.replace(/log/gi, 'Math.log');

	breedte=xr-xl;
	var xscale=0.07/breedte;
	hoogte=yt-yb;
	var yscale=0.07/hoogte;
	br=breedte
	left=xl
// teken het assenstelsel
	var as=m.Line(m.Point2(xl,0), m.Point2(xr,0)).Draw(ls);
	as=m.OverLay(as, m.Line(m.Point2(0,yt), m.Point2(0,yb)).Draw(ls) );
// zet de streepjes...
	for(var x=xl; x<=xr; x++)
		if(parseInt(x)>=xl) as=m.OverLay(as, m.Line(m.Point2(parseInt(x),0), m.Point2(parseInt(x),-hoogte/50)).Draw(ls) );
	for(var y=yb; y<=yt; y++)
		if(parseInt(y)>=yb) as=m.OverLay(as, m.Line( m.Point2(0, parseInt(y)), m.Point2(-breedte/50, parseInt(y)) ).Draw(ls) );

// teken de grafiek, vul eerst de array..
	var getallen2=new Array()
	for(var xt=0; xt<60; xt++)
	{
		var x=xt*breedte/60+xl
		eval('getallen2[xt*2+1]='+func+';');
		getallen2[xt*2]=x;
	}


	GrafPath2 =  m.Polyline(getallen2);
	drawnGraf2 = GrafPath2.Draw(ls);
	as=m.Overlay(drawnGraf2, as)

	GrafPath =  m.ModifiableBehavior(m.Polyline(getallen));
	drawnGraf = GrafPath.Draw(ls2);
	as=m.Overlay(drawnGraf, as)

// verplaats alles naar het midden..
	as = as.Transform(m.Translate2((-breedte/2)-xl,(-hoogte/2)-yb) );
// schaal het assenstelsel..
	as = as.Transform(m.Scale2(xscale,yscale));

	finalImg = m.Overlay(as, m.SolidColorImage(m.White));
	eval("DAControl_"+Q_ID+".Image = finalImg;");
	eval("DAControl_"+Q_ID+".Start();");
}

function draw_form(func)
{
	eval("m = DAControl_"+Q_ID+".MeterLibrary;");
//	var func=document.form1.textfield.value
//	draw_function(func, -5, 5, -5, 5);

	func=func||"0"
	func=func.toLowerCase();

	func=func.replace(/ /gi, '');
	func=func.replace(/sin/gi, 'Math.sin');
	func=func.replace(/cos/gi, 'Math.cos');
	func=func.replace(/tan/gi, 'Math.tan');
	func=func.replace(/aMath./gi, 'Math.a');

	func=func.replace(/abs/gi, 'Math.abs');
	func=func.replace(/exp/gi, 'Math.exp');
	func=func.replace(/sqrt/gi, 'Math.sqrt');
	func=func.replace(/log/gi, 'Math.log');
	func=func.replace(/:/gi, '/');

	func=func.replace(/0x/gi, '0*x');
	func=func.replace(/1x/gi, '1*x');
	func=func.replace(/2x/gi, '2*x');
	func=func.replace(/3x/gi, '3*x');
	func=func.replace(/4x/gi, '4*x');
	func=func.replace(/5x/gi, '5*x');
	func=func.replace(/6x/gi, '6*x');
	func=func.replace(/7x/gi, '7*x');
	func=func.replace(/8x/gi, '8*x');
	func=func.replace(/9x/gi, '9*x');

	var hot=func.length;
	var hst=func.length;
	functmp=func;
	while(functmp.indexOf('(')>=0) functmp=functmp.replace('(', '');
	hot=hot-functmp.length

	functmp=func;
	while(functmp.indexOf(')')>=0) functmp=functmp.replace(')', '');
	hst=hst-functmp.length

	func=func.replace(/ex/gi, 'ez')
	var ls=func.charAt(func.length-1)
	if(ls=='x' || ls==')' || ls==parseInt(ls) )
	if(hst==hot)
	{
		func=func.replace(/ez/gi, 'ex')
		for(var xt=0; xt<60; xt++)
		{
			var x=xt*br/60+left
			eval('getallen[xt*2+1]='+func+';');
			if(!isFinite(getallen[xt*2+1])) getallen[xt*2+1]=0;
			getallen[xt*2]=x;
		}
	}
	GrafPath.SwitchTo(m.Polyline(getallen) );
}


Q_HdFbF+="if( IQI_parseInt(Q.ID.charAt(5))>3) Q_SwFTF+=';;;';"
