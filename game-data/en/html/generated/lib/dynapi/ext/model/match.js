//	Reinder Nijhoff	11:35 15-3-01
//

DynAPI.include('core.ext.sort.js')

function match_Init()
{
	if(Q.FirstTime)
	{
		Q.mawi=Q_MatchW||2*((Q_MW-Q_TL-Q_TR)/2);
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
		ChAn(test)

		Q.hgt=32
		var queststring="<img id=\"IMGMATCH_"+Q_ID+"\" name=\"IMGMATCH_"+Q_ID+"\" src=\"lib/images/spacerwb.gif\" border=0  height=\""+(Q.hgt*(Q.Op1.length-1))+"\" width=\""+Q.mawi+"\"><br>"
		if(!is.ie) var queststring="<img id=\"IMGMATCH_"+Q_ID+"\" name=\"IMGMATCH_"+Q_ID+"\" src=\"lib/images/spacerwb.gif\" border=0  height=\""+((Q.Op1.length-1)*32)+"\" width=\""+Q.mawi+"\"><br>"
		ChQ(queststring)

		for(var t1=0; t1<Q.Op1.length; t1++)
		{
			Q.QA[1].AL( Q.Op1[t1], false, (Q.mawi/3-3), 24, null, null, '', '', true );
			Q.QA[1].LA[t1+1].setBgColor(Q_DragN)
			Q.QA[1].LA[t1+1].sortIndex=String.fromCharCode(t1+65)
			Q.QA[1].LA[t1+1].setZIndex(0)
		}
		for(var t1=0; t1<Q.Op2.length; t1++)
		{
			Q.QA[1].AL( Q.Op2[t1], true, (Q.mawi/3-3), 24, null, null, 'move', Q_BordC, true );
			Q.QA[1].LA[t1+Q.Op1.length+1].setBgColor(Q_DragN)
			Q.QA[1].LA[t1+Q.Op1.length+1].sortIndex=String.fromCharCode(t1+65)
			Q.QA[1].LA[t1+Q.Op1.length+1].setZIndex(IQI_parseInt(Math.random()*100))
		}
		Q.hgt=match_find_max_height()
		var height=(Q.hgt+2)*Q.Op1.length+32;
		if(is.ie)
		{
			var obj=IQI_findObj("IMGMATCH_"+Q_ID);
			obj.height=height;
		}
	}

	Q.rorder=new Array()
	var algevuld=new Array()
	for(var t1=0; t1<=Q.Op1.length; t1++) algevuld[t1]=false;
	var lengte=Q.Op1.length;
	var quitloop=false;
	var algevuldt=0;
	if(Q.Random)
	{
		while(!quitloop)
		{
			randomgetal=IQI_parseInt(Math.random()*lengte)
			if(!algevuld[randomgetal])
			{
				algevuldt++
				algevuld[randomgetal]=true
				if(algevuldt==lengte) quitloop=true
				Q.rorder[randomgetal+1]=algevuldt;
			}
		}
	}
	else 
	{
		for(var t1=1; t1<=Q.Op1.length; t1++) Q.rorder[t1]=t1;
	}
	for(var t1=1; t1<=Q.Op1.length; t1++)
	{
		Q.QA[1].LA[Q.rorder[t1]].moveTo(0, (t1-1)*(Q.hgt+2))
		Q.OptGI[t1]=-1;
	}
	for(var t1=1; t1<=Q.Op1.length; t1++)
	{
		Q.QA[1].LA[t1+Q.Op1.length].moveTo((2*Q.mawi/3)+3, IQI_parseInt(20*Math.random()))
		Q.QA[1].LA[t1+Q.Op1.length].setBgColor(Q_DragN);
	}
	match_arrangelayers()
}

function match_Evaluate()
{
// check eerst of alles in het middelste vak staat.
	var allesgoed=true;
	for(var tl=Q.Op1.length+1; tl<=Q.Op1.length*2; tl++)
	{
		if(Q.QA[1].LA[tl].x>(2*Q.mawi)/3) allesgoed=false;
	}

	if(!allesgoed)
	{
		SwFbToF(false, Q_Wrong+"<br><br>"+Q_MaAll, "")
	}
	else
{	
// check vervolgens of ze goed staan.
	var str=match_arrangelayers()
	var cor=true
	var str2="<table class=iqi border=0 cellspacing=2 cellpadding=0>"
	var vv=""
	var img="<img src=lib/images/arrow.gif width=50 height=11>"

	for(var tl=1; tl<=Q.Op1.length; tl++)
	{
		var op2num=match_get_number(str.charAt(tl-1))
		if(Q_Debug) alert(Q.rorder[tl]+' - '+op2num)
		if(Q.rorder[tl]==(op2num-Q.Op1.length) && Q.QA[1].LA[ op2num ].x<2*Q.mawi/3)
		{	// goed
			Q.QA[1].LA[op2num].moveTo(Q.mawi/3+3);
			Q.QA[1].LA[op2num].setBgColor(Q_PuzGreen);

			if(Q.OptGI[tl]==-1)
			{
				str2+="<tr><td class=iqi colspan=2>"+Q_Style
				str2+="<font color="+Q_Green+">"
				Q.OptGI[tl]=tl;
				str2+=Q.Op1[Q.rorder[tl]-1].replace(/<br>/gi, ' ')+" - "+Q.Op2[ op2num-Q.Op1.length-1].replace(/<br>/gi, ' ')+"</font></font></td></tr><tr><td class=iqi width=10>"+img+"</td><td><div align=\"left\">"
				str2+=Q_Style+(Q.FbT[ op2num-Q.Op1.length-1 ]||Q_Right)+"</font></div></td></tr>"
			}
		}
		else
		{	// fout
			Q.QA[1].LA[op2num].moveTo(2*Q.mawi/3+3);
			Q.QA[1].LA[op2num].setBgColor(Q_DragN);

			str2+="<tr><td class=iqi colspan=2>"+Q_Style
			str2+="<font color="+Q_Red+">"
			Q.OptGI[tl]=-1;
			str2+=Q.Op1[Q.rorder[tl]-1].replace(/<br>/gi, ' ')+" - "+Q.Op2[ op2num-Q.Op1.length-1].replace(/<br>/gi, ' ')+"</font></font></td></tr><tr><td class=iqi width=10>"+img+"</td><td><div align=\"left\">"
			str2+=Q_Style+(Q.FbF[ op2num-Q.Op1.length-1 ]||Q_Wrong)+"</font></div></td></tr>"
			cor=false
		}
	}
	str2+="</table>"
	SwFbToF( cor, str2, vv)
}
}

function match_arrangelayers()
{
	var str=sort_LA( Q.QA[1], Q.Op1.length+1, Q.Op1.length*2+1, false)
	for(var tl=0; tl<str.length; tl++)
		for(var tl2=Q.Op1.length+1; tl2<=Q.Op1.length*2; tl2++)
			if(str.charAt(tl)==Q.QA[1].LA[tl2].sortIndex) Q.QA[1].LA[tl2].moveTo(null, tl*(Q.hgt+2));
	return str;
}

function match_find_max_height()
{
	var hgt=0;
	for(var tl=1; tl<=Q.Op1.length; tl++)
		if(Q.QA[1].LA[tl].getContentHeight()>hgt) hgt=Q.QA[1].LA[tl].getContentHeight();
	for(var tl=1; tl<=Q.Op1.length; tl++)
		if(Q.QA[1].LA[tl+Q.Op1.length].getContentHeight()>hgt) hgt=Q.QA[1].LA[tl+Q.Op1.length].getContentHeight();
	
	for(var tl=1; tl<=Q.Op1.length*2; tl++)
		Q.QA[1].LA[tl].setHeight(hgt+2);

	return hgt+2;
}

function match_get_number(str)
{
	for( var tl=Q.Op1.length+1; tl<Q.QA[1].LA.length; tl++) if(Q.QA[1].LA[tl].sortIndex==str) return tl;
	return -1;
}