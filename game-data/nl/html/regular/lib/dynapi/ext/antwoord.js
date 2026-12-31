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

function InvoerVeld( nummer, size, tkstv, tkstna, kup )
{
	Q.FrmNmb=nummer
	var str=InvForm()
	str+=(tkstv||" ")+InvVeld(nummer, size, kup)+(tkstna||" ")+" </FORM>\n"
	return str
}

function InvVeld( nummer, size, kup)
{
	kup=kup||'false';
	
	if(!size) {if(is.ie) size=50; else size=35;}
	str = "<input type='text' onBlur=javascript:key_init();Q.An["+nummer+"]=value; onMouseDown=javascript:EndThink();Q.An["+nummer+"]=value onChange=javascript:Q.An["+nummer+"]=value"+
	" name=\"text_"+nummer+"\" size='"+size+"' text='' value='' onKeyDown=key_dinit(); "+Q_FStyle
	if(kup!='false') str+=" "+kup+" "
	str+=">"
	return str
}

function InvForm()
{
	Q.FrmNmb=1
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
	if(is.ie) 
	{
		eval('if(document.all["form'+Q_ID+'_x"]) form'+Q_ID+'_x.text_'+number+'.value=\"'+tekst+'\"')
	}
	else
	{
		eval('if(Q.AA[1].textdiv.doc.form'+Q_ID+'_x) Q.AA[1].textdiv.doc.form'+Q_ID+'_x.text_'+number+'.value=\"'+tekst+'\"')
	}
}