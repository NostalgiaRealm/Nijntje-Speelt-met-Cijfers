//	Reinder Nijhoff
//
//	10:01 5-12-00	-- InvForm en InvVeld toegevoegd
//	15:30 20-11-00	-- function InvSetT(number, tekst) toegevoegd
//	09:58 20-11-00	-- grootte van textveld veranderd voor NS
//	13:45 10-11-00	-- niet na enter evalueren. loopt te vaak mis.
//	16:10 7-11-00	-- ook als tip wordt geopend moet focus terug springen.
//	11:10 7-11-00	-- setF() toegevoegd. --> focus() van form
//	10:38 7-11-00	-- InvV(number) toegevoegd. Op enter klikken werkt nu.
//	10:28 7-11-00	-- bestand gemaakt

Q_HdFbF += "setF();"	// set focus als feedback scherm gesloten wordt.
Q_SwQF += "setF();"	// set focus als vraag geopend wordt.
Q_SwTipF += "setF();"
Q_HdTipF += "setF();"

var CurrentFilterDiaCod="";
var CurrentControl=false;
var CurrentShift=false;
var CurrentPosition=0;
var FilterDiaCar = "ŠšœŸcrµÀÁÂÃÄÅÆÇÈÉÊËÌÍÎÏÑÒÓÔÕÖØÙÚÛÜİàáâãäåæçèéêëìíîïğñòóôõöùúûüıÿ¢£¤¥§©®°±¿Ğß×÷"
var FilterDiaKey = "SsoYcruAAAAAAACEEEEIIIINOOOOOOUUUUYaaaaaaaceeeeiiiionooooouuuuyycLoYScro+?Dsx:"
var FilterDiaCod = "``&:::,`'^~:%&,`'^:`'^:~`'^~:/`'^:'`'^~:%&,`'^:`'^:&~`'^~:`'^:'://///%%%///&//"

function InvoerVeld( nummer, size, tkstv, tkstna, kup )
{
	Q.FrmNmb=nummer
	var str=InvForm()
	str+=(tkstv||" ")+InvVeld(nummer, size, kup)+(tkstna||" ")+" </FORM>\n"
	return str
}

function InvoerTextArea( nummer, size, tkstv, tkstna, kup )
{
	Q.FrmNmb=nummer
	var str=InvForm()
	str+=(tkstv||" ")+InvTextArea(nummer, size, kup)+(tkstna||" ")+" </FORM>\n"
	return str
}
function InvVeld( nummer, size, kup)
{
	kup=kup||'false';
	
	if(!size) {if(is.ie) size=50; else size=35;}
	str = "<input type='text' onBlur=Q.An["+nummer+"]=value;CurrentPosition=0; onMouseDown=javascript:EndThink();Q.An["+nummer+"]=value onChange=javascript:Q.An["+nummer+"]=value;"+
	" name=\"text_"+nummer+"\" size='"+size+"' text='' value='' "+Q_FStyle
	if(kup!='false') str+=" "+kup+" "
	str+=" onKeyPress=IQI_Accent(event) onKeyDown=IQI_Control(event) "
	str+=" maxlength=255>"
	return str
}

function InvTextArea( nummer, size, kup)
{
	kup=kup||'false';
	
	if(!size) {if(is.ie) size=50; else size=35;}
	str = "<TEXTAREA type='text' onBlur=Q.An["+nummer+"]=value;CurrentPosition=0; onMouseDown=javascript:EndThink();Q.An["+nummer+"]=value onChange=javascript:Q.An["+nummer+"]=value;"+
	" name=\"text_"+nummer+"\" cols="+size+" rows="+5+" "+Q_FStyle
	if(kup!='false') str+=" "+kup+" "
	str+=" onKeyPress=IQI_Accent(event) onKeyDown=IQI_Control(event) "
	str+=" maxlength=255></TEXTAREA>"
	return str
}

function optionVeld( nummer, values, kup)
{
	kup=kup||'false';
	nummer=nummer||Q.optionteller;
	str = "<select onBlur=Q.An["+nummer+"]=value;CurrentPosition=0; onMouseDown=javascript:EndThink();Q.An["+nummer+"]=value onChange=javascript:Q.An["+nummer+"]=value;"+
	" name=\"text_"+nummer+"\" "+Q_FStyle
	if(kup!='false') str+=" "+kup+" "
	str+=" onKeyPress=IQI_Accent(event) onKeyDown=IQI_Control(event) "
	str+=" maxlength=255>"

	for(var tl=0; tl<values.length; tl++)
	{
		if(values[tl]!="") str+="<option value="+tl+">" + values[tl]+"</option>";
	}
	str+="<option value="+(tl+1)+" selected>---</option>";
	str+="</select>";
	
	Q.optionteller++;
	return str
}

function IQI_Control(e)
{
	if(is.ie)
	{
		switch(event.keyCode){
			case 17:	// control
				CurrentControl=true;
				event.returnValue=false;
				break;
			case 16:	// shift
				CurrentShift=true;
				event.returnValue=false;
				break;
			case 37:	// <-
				CurrentPosition++;
				if(event.srcElement.value.length<CurrentPosition) CurrentPosition=event.srcElement.value.length;
				break;
			case 39:	// ->
				CurrentPosition--;
				if(CurrentPosition<0) CurrentPosition=0;
				break;
			case 53:	// %
				CurrentFilterDiaCod="%";
				break;
			case 54:	// ^
				CurrentFilterDiaCod="^";
				break;
			case 55:	// &
				CurrentFilterDiaCod="&";
				break;
			case 186:	// :
				CurrentFilterDiaCod=":";
				break;
			case 188:	// ,
				CurrentFilterDiaCod=",";
				break;
			case 191:	// /
				CurrentFilterDiaCod="/";
				break;
			case 192:	// ` of ~
				if(CurrentShift) CurrentFilterDiaCod="~"; else CurrentFilterDiaCod="`";
				break;
			case 222:	// '
				if(CurrentShift) CurrentFilterDiaCod=":"; else CurrentFilterDiaCod="'";
				break;
			default:
				break;
		}	
	}
	else
	{
/*		switch(e.which){
			case 96:	// `
				CurrentFilterDiaCod="`";
				break;
			case 126:	// ~
				CurrentFilterDiaCod="~";
				break;
			case 37:	// %
				CurrentFilterDiaCod="%";
				break;
			case 38:	// &
				CurrentFilterDiaCod="&";
				break;
			case 44:	// ,
				CurrentFilterDiaCod=",";
				break;
			case 47:	// /
				CurrentFilterDiaCod="/";
				break;
			case 58:	// :
				CurrentFilterDiaCod=":";
				break;
			case 34:	// "
				CurrentFilterDiaCod=":"; 
				break;
			case 39:	// "
				CurrentFilterDiaCod="'"; 
				break;
			default:
				break;
		}*/
	}

//	alert(CurrentPosition);
}

function IQI_Accent(e)
{
	if(Q.FormF) eval(Q.FormF);

	// eerst voor internet explorer
//	alert(CurrentPosition);
	if(is.ie)
	{
		var keyChar = String.fromCharCode(event.keyCode);
		if(CurrentFilterDiaCod!="" && CurrentControl)
		{
			var ind=-1;
			for(var tl=0; tl<FilterDiaKey.length; tl++)
				if(FilterDiaKey.charAt(tl)==keyChar && FilterDiaCod.charAt(tl)==CurrentFilterDiaCod) ind=tl;
			if(ind>0)
			{
				var tmp=event.srcElement.value;
				if(CurrentPosition) event.srcElement.value=tmp.slice(0,-CurrentPosition)+FilterDiaCar.charAt(ind)+tmp.slice(-CurrentPosition);
				else event.srcElement.value=tmp+FilterDiaCar.charAt(ind);
				CurrentPosition=0;
				event.returnValue=false;
			}
			else
			{
				event.returnValue=true;
			}
		}
		else
		{
			event.returnValue=true;
		}
		CurrentFilterDiaCod="";
		CurrentControl=false;
		CurrentShift=false;
	}
	else	// voor netscape, werkt niet goed kan event namelijk niet cancelen.. (return false werkt niet..
	{/*
		var keyChar = String.fromCharCode(e.which);
		if(keyChar==CurrentFilterDiaCod) {e.returnValue=false;return false;}

		if(CurrentFilterDiaCod!="")
		{
			var ind=-1;
			for(var tl=0; tl<FilterDiaKey.length; tl++)
				if(FilterDiaKey.charAt(tl)==keyChar && FilterDiaCod.charAt(tl)==CurrentFilterDiaCod) ind=tl;
			if(ind>0)
			{
				e.target.value += FilterDiaCar.charAt(ind);
				CurrentFilterDiaCod="";
				e.cancleBubble=true;
				e.returnValue=false;					
				return false;
			}
			else
			{
				CurrentFilterDiaCod="";
			}
		}
		return true;*/
	}
}

function InvForm(dontevaluate)
{
	Q.FrmNmb=1
	Q.optionteller=0;
	if(dontevaluate) Q.EvalFunction="";
	return "<FORM name='form"+Q_ID+"_x' id='form"+Q_ID+"_x' onSubmit='self.focus();"+Q.EvalFunction+"return(false);'>\n"
}

function InvV( number ){setF(number)}

function setF(number)	// zet focus op eerste text-veld van form indien aanwezig
{
	number=Q.FrmNmb||'false';
//	alert('set focus '+number);
// kijk of scherm zichtbaar is..
	if(number!='false')
	if(Q.AA[1].maindiv.getVisible())
	if(is.ie)
	{
		eval('if((document.all["form'+Q_ID+'_x"].text_'+number+'||"false")!="false") form'+Q_ID+'_x.text_'+number+'.focus()')
	}
	else
	{
	//	eval('if((Q.AA[1].textdiv.doc.form'+Q_ID+'_x.text_'+number+'||"false")!="false")  Q.AA[1].textdiv.doc.form'+Q_ID+'_x.text_'+number+'.focus()')
	}
}

function InvSetT(number, tekst)
{
	tekst=tekst.replace(/"/g, "");
	if(is.ie) 
	{
		eval('if(document.all["form'+Q_ID+'_x"]) form'+Q_ID+'_x.text_'+number+'.value=\"'+tekst+'\"')
	}
	else
	{
		eval('if(Q.AA[1].textdiv.doc.form'+Q_ID+'_x) Q.AA[1].textdiv.doc.form'+Q_ID+'_x.text_'+number+'.value=\"'+tekst+'\"')
	}
}