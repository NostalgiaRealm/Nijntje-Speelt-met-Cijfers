//	Reinder Nijhoff
//
//	10:58 21-11-00	-- bestand gemaakt
//

Q_HdFbF += "settfF();"	// set focus als feedback scherm gesloten wordt.
Q_SwQF += "settfF();"	// set focus als vraag geopend wordt.
Q_SwTipF += "settfF();"
Q_HdTipF += "settfF();"

function tfVeld( nummer, x, y)
{
	if(!x) {if(is.ie) x=50; else x=50;}
	if(!y) y=5;

	str = "<FORM name='form"+Q_ID+"_"+nummer+"' id='form"+Q_ID+"_"+nummer+"' action='javascript:tfV("+(nummer+1)+");//'>\n"+
	"  <TEXTAREA type='textarea' onBlur=javascript:Q.An["+nummer+"]=value onMouseDown=javascript:EndThink();Q.An["+nummer+"]=value onChange=javascript:Q.An["+nummer+"]=value"+
	" name=\"text\" cols='"+x+"' rows='"+y+"' text='' value='' "+Q_FStyle+"></TEXTAREA>\n"+
	"  </FORM>\n"
	
	return str
}

function tfV( number )
{
	if(is.ie) eval('if(document.all["form'+Q_ID+'_'+number+'"]) setF('+number+');// else {Q.HdFb();Q.An['+(number-1)+']=form'+Q_ID+'_'+(number-1)+'.text.value;'+Q.EvalFunction+'}')
 	if(is.ns) eval('if(Q.AA[1].textdiv.doc.form'+Q_ID+'_'+number+') setF('+number+');// else {Q.HdFb();Q.An['+(number-1)+']=Q.AA[1].textdiv.doc.form'+Q_ID+'_'+(number-1)+'.text.value;'+Q.EvalFunction+'}')
}

function settfF(number)	// zet focus op eerste text-veld van form indien aanwezig
{
  if(!number) number=1
// kijk of scherm zichtbaar is..
  if(Q.AA[1].maindiv.getVisible())
  if(is.ie) eval('if(document.all["form'+Q_ID+'_'+number+'"]) form'+Q_ID+'_'+number+'.text.focus()')
  else  eval('if(Q.AA[1].textdiv.doc.form'+Q_ID+'_'+number+') Q.AA[1].textdiv.doc.form'+Q_ID+'_'+number+'.text.focus()')
}

function tfSetT(number, tekst)
{
  if(is.ie) eval('if(document.all["form'+Q_ID+'_'+number+'"]) form'+Q_ID+'_'+number+'.text.value=\"'+tekst+'\"')
  else  eval('if(Q.AA[1].textdiv.doc.form'+Q_ID+'_'+number+') Q.AA[1].textdiv.doc.form'+Q_ID+'_'+number+'.text.value=\"'+tekst+'\"')
}