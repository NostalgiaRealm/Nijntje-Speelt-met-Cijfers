//	Reinder Nijhoff
//
//	15:08 15-1-02	-- model gemaakt
//

var GrafPath;
var getallen=[0,0];
var br
var left

function Num_Match_Graph_Init()
{
	for(var x=0; x<getallen.lenth; x++) getallen[x]=0;

	if(Q.FirstTime)
	{
		var cof=Q.Func.split(' ');
		for(var tl=0; tl<Q.Degree+1; tl++)
		{
			Q.Cof[tl]=cof[tl]||0;
		}	
		if(Q.Picture!="")
		{
			Q.Picpos=Q.Picpos||'top';
			if(Q.Picpos===true) Q.Picpos='left';

			if(Q.Picpos=='left'){var test = "<table class=iqi border=0 cellspacing=2 cellpadding=0 width=100%><tr><td class=iqi width=1% valign=texttop>"+Q.Picture+"</td><td class=iqi valign=texttop>\n"+Q.Vraag+"</td></tr></table>";}
			else if(Q.Picpos=='right'){var test = "<table class=iqi border=0 cellspacing=2 cellpadding=0 width=100%><tr><td class=iqi valign=texttop>\n"+Q.Vraag+"</td><td class=iqi width=1% valign=texttop>"+Q.Picture+"</td></tr></table>";}
			else if(Q.Picpos=='bottom'){var test = Q.Vraag+"<br>\n<center>"+Q.Picture+"</center>";}
			else {var test = "<center>"+Q.Picture+"</center><br>\n"+Q.Vraag;}
		}
		else var test=Q.Vraag;

		ChQ("<OBJECT ID=\"DAControl_"+Q_ID+"\" WIDTH=280 HEIGHT=280 ALIGN=CENTER CLASSID=\"CLSID:B6FFC24C-7E13-11D0-9B47-00C04FC2F51D\"></OBJECT><br>"+test)
		draw_function(Num_make_func(), Q.xmin, Q.xmax, Q.ymin, Q.ymax);

		var anstr="f(x)&nbsp;=&nbsp;";
		for(var tl=0; tl<Q.Degree+1; tl++)
		{
			anstr+=(Q.Cof[tl]||"0");
			if((Q.Degree-tl)>1) anstr+="&nbsp;x<sup>"+(Q.Degree-tl)+"</sup>&nbsp+&nbsp";
			else if((Q.Degree-tl)==1) anstr+="&nbsp;x&nbsp+&nbsp";
		}
		if(!Q.StFb) Q.StFb=Q_Wrong+"<br><br>"+anstr;
	}
	
	var anstr="f(x)&nbsp;=&nbsp;";
	for(tl=0; tl<Q.Degree; tl++)
	{
		if(tl<Q.Degree-1) macht=Q.Degree-tl; else macht="";
		if(Q.RTU) anstr+=InvVeld(tl+1, 2, "onKeyUp=Num_Match_Graph_Update();")+"&nbsp;x<sup>"+macht+"</sup>&nbsp;+&nbsp;";
		else anstr+=InvVeld(tl+1, 2)+"&nbsp;x<sup>"+macht+"</sup>&nbsp;+&nbsp;";
	}
	if(Q.RTU) anstr+=InvVeld(tl+1, 2, "onKeyUp=Num_Match_Graph_Update();");
	else anstr+=InvVeld(tl+1, 2);

	ChAn(anstr,1);

	Q.An[1]=""
	setF(1);
}

function pow(x, m)
{
	if(m) return Math.pow(x,m);
	else return 1;
}

function Num_make_func()
{
	var func="0";
	for(var tl=0; tl<Q.Degree+1; tl++)
	{
		arg=Q.Cof[tl]||0;
		arg=IQI_parseInt(arg);
		func+="+"+arg+"*pow(x,"+(Q.Degree-tl)+")";
	}
	return func;
}

function Num_Match_Graph_Update()
{
	var func="0";
	for(var tl=0; tl<Q.Degree+1; tl++)
	{
		arg=0;
		if(IQI_findObj("text_"+(tl+1))) arg=(IQI_findObj("text_"+(tl+1)).value)||0;
		arg=IQI_parseInt(arg);
		func+="+"+arg+"*pow(x,"+(Q.Degree-tl)+")";
	}
//	alert(func);
	draw_form( func )
}

function Num_Match_Graph_Evaluate()
{
	Num_Match_Graph_Update();
	var anstr="f(x) = ";
	cor=true;
	for(var tl=0; tl<Q.Degree+1; tl++)
	{
		if((Q.An[tl+1]||0)==Q.Cof[tl])	// goed..
		{
			if(Q.Cof[tl])
			{
				anstr+="<font color="+Q_Green+">"+(Q.An[tl+1]||"-")+"</font>";
				if((Q.Degree-tl)>1) anstr+="&nbsp;x<sup>"+(Q.Degree-tl)+"</sup>&nbsp+&nbsp";
				else if((Q.Degree-tl)==1) anstr+="&nbsp;x&nbsp+&nbsp";
			}
		}
		else
		{
			cor=false;
			anstr+="<font color="+Q_Red+">"+(Q.An[tl+1]||"0")+"</font>";
			if((Q.Degree-tl)>1) anstr+="&nbsp;x<sup>"+(Q.Degree-tl)+"</sup>&nbsp+&nbsp";
			else if((Q.Degree-tl)==1) anstr+="&nbsp;x&nbsp+&nbsp";
		}
	}
	if(cor) anstr=Q_Right+"<br><br>"+anstr;
	else anstr=Q_Wrong+"<br><br>"+anstr;
	SwFbToF(cor, anstr, "", "", "");
}

function draw_function( func, xl, xr, yb, yt)
{
	eval("m = DAControl_"+Q_ID+".MeterLibrary;")
	ls = m.DefaultLineStyle;
	ls2 = m.DefaultLineStyle.Color(m.Red);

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

	for(var xt=0; xt<60; xt++)
	{
		var x=xt*br/60+left
		eval('getallen[xt*2+1]='+func+';');
		if(!isFinite(getallen[xt*2+1])) getallen[xt*2+1]=0;
		getallen[xt*2]=x;
	}
	GrafPath.SwitchTo(m.Polyline(getallen) );
}