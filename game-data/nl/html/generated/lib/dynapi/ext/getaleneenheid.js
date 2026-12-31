//	Reinder Nijhoff
//
//	15:41 20-11-00	-- bestand gemaakt
//

Q_SwQF += "Q_FbS=Q_Fb;"	// string die geevalueerd wordt als vraag geopend wordt

var Gtgttemp = new Array()
var Gtnhtemp = new Array()
var Gtafwtemp = new Array()
var gtlnhd_return = -1
var Gtnh_getallen = ['>','<','-','+','1','2','3','4','5','6','7','8','9','0','.',',',' ']
var Gtnh_getalntw=""
var Gtnh_eenheidntw=""
var Gtnh_Punt=true

// met punten of komma's?
var stringtmp="1"
var getaltmp=10/3
stringtmp = getaltmp.toString()
if(stringtmp.indexOf('.')>=0) Gtnh_Punt=true; else Gtnh_Punt=false
if(Q_Debug) alert('10/3='+stringtmp+'. Dus Gtnh_Punt = '+Gtnh_Punt)

function Gtlnhd_match(text, getalarray, eenheidarray, afwarray)
{
	if(Gtnh_Punt) text=text.replace(/,/gi,'.');
	else text=text.replace(/\./gi,',');	
	
	Q_FbS=Q_Fb	
	if(Q_Debug) alert(text)

	gtlnhd_return = -1
	Gtgtlength=getalarray.length
	
	for(t1=0; t1<getalarray.length; t1++)
	{
		Gtgttemp[t1] = getalarray[ t1 ]	
		Gtnhtemp[t1] = eenheidarray[ t1 ]
		Gtafwtemp[t1] = afwarray[ t1 ]
	}
  
if(Q.ChkUnit) // getal met eenheid
{
	if( Gtlnhd_CheckEenheidAanwezig(text) ) // is eenheid aanwezig?
	{
		if(gtlnhd_return==-1) Q_FbS=Q_NoUnit
		return gtlnhd_return;
	}
	else
  	if( Gtlnhd_CheckGtlnhd() ) // is eenheid aanwezig?
	{
		if(gtlnhd_return==-1) Q_FbS=Q_WrongUnit
		return gtlnhd_return;
	}
	else return gtlnhd_return;
}
else // alleen getal
{
	text=text.replace(/ /g, '');
	Gtnh_getalntw=parseFloat(text);
	if(text!=Gtnh_getalntw)	// geen getal
	{
		Q_FbS=Q_NoGet
		if( Gtlnhd_CheckEenheidAanwezig(text) ) // is eenheid aanwezig?
		{
			if(gtlnhd_return==-1) Q_FbS=Q_FbS=Q_NoGet
			return gtlnhd_return;
		}
		else
  		if( Gtlnhd_CheckGtlnhd() ) // is eenheid aanwezig?
		{
			if(gtlnhd_return==-1) Q_FbS=Q_NoGet
			return gtlnhd_return;
		}
		else return gtlnhd_return;
	}
	else
	for(t1=0; t1<Gtgtlength; t1++)
	{
		if(Gtlnhd_CheckGetal(t1))
		{
			return t1			
		}
	}
	return -1;
}
}

function Gtlnhd_CheckEenheidAanwezig(text)
{
	// split in getal en eenheid..
	Gtnh_getalntw=" "
	Gtnh_eenheidntw=""
	eindegetal=false;
	for(textt1=0; textt1<text.length; textt1++)
	{
		isgetal=false
		for(getalt1=0; getalt1<Gtnh_getallen.length; getalt1++)
		if(text.charAt(textt1)==Gtnh_getallen[getalt1])
		{
			if(text.charAt(textt1)!=" ") Gtnh_getalntw+=text.charAt(textt1)
			isgetal=true
			eindegetal=true
		}
		if(!isgetal && eindegetal) {Gtnh_eenheidntw+=text.slice(textt1, text.length); textt1=text.length;}
		else
		if(!isgetal) Gtnh_eenheidntw+=text.charAt(textt1)
	}

	if(Gtnh_Punt) Gtnh_getalntw=Gtnh_getalntw.replace(/,/gi,'.');
	else Gtnh_getalntw=Gtnh_getalntw.replace(/\./gi,',');
	Gtnh_getalntw=parseFloat(Gtnh_getalntw)

	if(Q_Debug) alert('getal='+Gtnh_getalntw+', eenheid='+Gtnh_eenheidntw)

	if(Gtnh_eenheidntw=="") return true; else return false;
}

function Gtlnhd_CheckGetal(Opnummer)
{
	if(Q_Debug) alert(Gtnh_getalntw+', '+Gtgttemp[Opnummer]+', '+(Gtnh_getalntw==Gtgttemp[Opnummer]))
  // komt getal overeen?
  if(Gtnh_getalntw==Gtgttemp[Opnummer]) 
  {
    return true;
  }
  else // check op groter dan teken..
  if(Gtgttemp[Opnummer].charAt(0)=='>')
  {  // is ntw groter dan model?
    getaltmp=Gtgttemp[Opnummer].replace('>','')	
    if(Q_Debug) alert(parseFloat(Gtnh_getalntw)+'>'+parseFloat(getaltmp)+', '+(parseFloat(Gtnh_getalntw)>parseFloat(getaltmp)))
    if(parseFloat(Gtnh_getalntw)>parseFloat(getaltmp)) return true; else return false;
  }
  else // check op groter dan teken..
  if(Gtgttemp[Opnummer].charAt(0)=='<')
  {  // is ntw groter dan model?
    getaltmp=Gtgttemp[Opnummer].replace('<','')	
    if(Q_Debug) alert(parseFloat(Gtnh_getalntw)+'<'+parseFloat(getaltmp)+', '+(parseFloat(Gtnh_getalntw)<parseFloat(getaltmp)))
    if(parseFloat(Gtnh_getalntw)<parseFloat(getaltmp)) return true; else return false;
  }
  else // check op afwijking..
  if(Gtafwtemp[Opnummer]>0)
  {
    getaltmp=parseFloat(Gtgttemp[Opnummer])
    ntwtmp=parseFloat(Gtnh_getalntw)
    afwtmp=((parseFloat(Gtafwtemp[Opnummer]))*getaltmp)/100
    if(Q_Debug) alert((getaltmp+afwtmp)+'>'+ntwtmp+'>'+(getaltmp-afwtmp)+'?')
    if( ((getaltmp+afwtmp)>ntwtmp) && (ntwtmp>(getaltmp-afwtmp))) return true; else return false;
  }
  else return false;
}

function Gtlnhd_CheckEenheid(Opnummer)
{
  if(Gtnhtemp[Opnummer]==Gtnh_eenheidntw) return true; else return false;
}

function Gtlnhd_CheckGtlnhd()
{
	alleeneenheidfout=false

	for(t1=0; t1<Gtgtlength; t1++)
	{
		if(Q_Debug) alert(Gtlnhd_CheckEenheid(t1)+'&'+ Gtlnhd_CheckGetal(t1))
		if(Gtlnhd_CheckEenheid(t1) && Gtlnhd_CheckGetal(t1))
		{
			gtlnhd_return=t1			
			return false;
			break;
		}
		if(Gtlnhd_CheckGetal(t1)) alleeneenheidfout=true //alleen eenheid fout
	}  
  
  if(alleeneenheidfout)
  {
	return true;
  } 
  else return false;
}
