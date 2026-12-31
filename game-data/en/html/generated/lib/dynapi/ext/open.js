//	Reinder Nijhoff
//
//	todo:
//
//	zorg dat alles goed werkt met spelling etc.
//
//	17:44 8-12-00	-- check op lege string toegevoegd.
//	17:59 21-11-00	-- kan zelf verboden woorden toevoegen
//	18:02 20-11-00	-- kernwoorden alleen goed als er geen ontkenningen zijn
//	09:56 10-11-00	-- bestand gemaakt
//
//	Check Case			FLAG1
//	Check Punctuation		FLAG2
//	Check Accents		FLAG4
//	Use Synonyms		FLAG8
//	Ignore Common words	FLAG16
//	Ignore Order		FLAG32
//	Ignore Spelling errors	FLAG64
//	Check Keywords only	FLAG128
//	Check Spelling errors	FLAG256
//

Q_SwQF += "Q_FbS=Q_Fb;"	// string die geevalueerd wordt als vraag geopend wordt

var Optemp = new Array()
var Texttemp = new Array()
var Texttemp2 = new Array()
var Optrue = new Array()
var Opchange = new Array()
var Opcheck = new Array()
var Opextrasyn = ""
var OpNoKern = new Array()

var Oplength = 0
var open_return

function open_match(text, optiearray, checkarray, truearray, extrasyn, extranokern)
{
	if(text=='') return -1;

	Q_FbS=Q_Fb	
	if(Q_Debug) alert(text)

	Oplength=optiearray.length

	OpNoKern=extranokern.split('#X#')
	Opextrasyn=extrasyn

	for(t1=0; t1<optiearray.length; t1++)
	{
		Optemp[t1] = optiearray[ t1 ]
		Texttemp[t1] = text
		Texttemp2[t1] = Texttemp[t1]
		Optrue[t1] = truearray[ t1 ]
		Opcheck[t1] = checkarray[ t1 ]
		Opchange[t1] = true
	}

	if( Open_Direct(0, "direct") ) return open_return;
  	else
  	if( Open_Leestekens(2) ) // test leestekens
	{
		if(open_return==-1) Q_FbS=Q_Lstkns
		return open_return;
	}
	else
	if( Open_Accenten(4) ) // test accenten
	{
		if(open_return==-1) Q_FbS=Q_Accntn
		return open_return;
	}
	else
	if( Open_Hoofdletters(1) ) // test hoofdletters
	{
		if(open_return==-1) Q_FbS=Q_Hfdlttrs
		return open_return;
	}
	else
	if( Open_Spelling(256) ) {return open_return;}
	else
	if( Open_Synoniemen(8) ) {return open_return;}
	else
	if( Open_CommonWords(16) ) {return open_return;}
	else
	if( Open_Random(32) ) {return open_return;}
	else
	if( Open_Fono(64) ) {return open_return;}
	else
	if( Open_Kern(128) ) {return open_return;}
	else return -1
}

function Open_Direct(flag, stap)
{
	var match=false
	open_return=-2
 
	for(t1=0; t1<Oplength; t1++)
	{
		if(Q_Debug) alert(stap+": "+Texttemp[t1]+' == '+Optemp[t1]+' ?')
		if(Opchange[t1])
		if(Texttemp[t1]==Optemp[t1])
		{
			if(!match) {match=true;open_return=t1;}
			else
			if(Optrue[ t1]) {match=true;open_return=t1;} 
		}
		Opchange[t1]=false
	}
	if(flag & Opcheck[ open_return ]) open_return=-1
	return match
}

function Open_Hoofdletters(flag)
{
	for(t1=0; t1<Oplength; t1++)
	{
		if(( (Opcheck[t1] & 256) && (Opcheck[t1] & flag) ))	// spelling controle, laat dus accenten zitten..
		{
			Opcheck[t1]-=flag;
		}
		else if( (Opcheck[t1] & flag) )
		{
			Optemp[t1]=Optemp[t1].toLowerCase()
			Texttemp[t1]=Texttemp[t1].toLowerCase()
			Opchange[t1]=true
		}
	}
	return Open_Direct(flag, "hoofdletters")
}

function Open_Leestekens(flag)
{
	for(t1=0; t1<Oplength; t1++)
	{
		if(( (Opcheck[t1] & 256) && (Opcheck[t1] & flag) ))	// spelling controle, laat dus accenten zitten..
		{
			Opcheck[t1]-=flag;
		}
		else if( (Opcheck[t1] & flag) )
		{
			Optemp[t1]=clean( Optemp[t1], punct, "");
			Texttemp[t1]=clean( Texttemp[t1], punct, "");
			if( Opcheck[t1] & flag ) Texttemp2[t1] = Texttemp[t1]
			Opchange[t1]=true
		}
	}
	return Open_Direct(flag, "leestekens")
}

function Open_Accenten(flag)
{
	for(t1=0; t1<Oplength; t1++)
	{
		if(( (Opcheck[t1] & 256) && (Opcheck[t1] & flag) ))	// spelling controle, laat dus accenten zitten..
		{
			Opcheck[t1]-=flag;
		}
		else if( (Opcheck[t1] & flag) )
		{
			Optemp[t1]=clean( Optemp[t1], alldiac, nodiac)
			Texttemp[t1]=clean( Texttemp[t1], alldiac, nodiac)
			if( Opcheck[t1] & flag ) Texttemp2[t1] = Texttemp[t1]
			Opchange[t1]=true
		}
	}
	return Open_Direct(flag, "accenten")
}

function Open_Synoniemen(flag)
{
	for(t1=0; t1<Oplength; t1++)	
	if(flag & Opcheck[ t1 ])
	{
		Optemp[t1]=replacelist( Optemp[t1], synoniem+"#X#"+Opextrasyn, true).toLowerCase();
		Texttemp[t1]=replacelist( Texttemp[t1], synoniem+"#X#"+Opextrasyn, true).toLowerCase();
		if(Q_Debug) alert("syn: "+synoniem+"#X#"+Opextrasyn+'\n'+Optemp[t1]+'\n'+Texttemp[t1]);
		Opchange[t1]=true
	}
	return Open_Direct(0, "synoniemen")
}

function Open_CommonWords(flag)
{
	for(t1=0; t1<Oplength; t1++)	
	if(flag & Opcheck[ t1 ])
	{
		Optemp[t1]=nocommonwords( Optemp[t1], commonwords)
		Texttemp[t1]=nocommonwords( Texttemp[t1], commonwords)    
		Opchange[t1]=true
	}
	return Open_Direct(0, "commonwords")
}

function Open_Random(flag)
{
	for(t1=0; t1<Oplength; t1++)	
	if(flag & Opcheck[ t1 ])
	{
		Optemp[t1]=sortstring( Optemp[t1])
		Texttemp[t1]=sortstring( Texttemp[t1])    
		Opchange[t1]=true
	}
	return Open_Direct(0, "random")
}

function Open_Kern(flag)
{
	var notword=""
	for(t1=0; t1<Oplength; t1++)
	if(flag & Opcheck[ t1 ])
	{
		var ontk=false;
		for(t2=0; t2<ontkenningen.length; t2++)
			if( ("@@ "+Texttemp[t1]+" @@").indexOf( ontkenningen[t2] )>=0) {ontk=true;notword=ontkenningen[t2]}
		for(t2=0; t2<OpNoKern.length; t2++)
			if( ("@@ "+Texttemp[t1]+" @@").indexOf( " "+OpNoKern[t2]+" " )>=0) {ontk=true;notword=OpNoKern[t2]}
		if(!ontk)
		{
			texttemp=""	
			var txttmp=Texttemp[t1].split(' ')
			for(t2=0; t2<txttmp.length; t2++)
				if( Optemp[t1].indexOf( txttmp[t2] )>=0) texttemp+=txttmp[t2]+" "
			Texttemp[t1]=texttemp
			Optemp[t1]=Optemp[t1]+" "
			Opchange[t1]=true
		}
		else
		{
			open_return=-1
			Q_FbS=Q_NoKern+" \""+notword+"\"."
			return false
		}
	}
	return Open_Direct(0, "keywords");
}

function Open_Fono(flag) //moet veel sneller kunnen
{
	for(t1=0; t1<Oplength; t1++)
	if(flag & Opcheck[ t1 ])
	{
		Optemp[t1]=nospelling( Optemp[t1] )
		Texttemp[t1]=nospelling( Texttemp[t1 ] )
		Opchange[t1]=true
// synoniem
		if( Opcheck[ t1 ] & 8 )
		{
			Optemp[t1]=replacelist( Optemp[t1], nospelling(synoniem+"#X#"+Opextrasyn), true)
			Texttemp[t1]=replacelist( Texttemp[t1], nospelling(synoniem+"#X#"+Opextrasyn), true)
		}
//  random
		if( Opcheck[ t1 ] & 32 )
		{
			Optemp[t1]=sortstring( Optemp[t1])
			Texttemp[t1]=sortstring( Texttemp[t1])
		}
	}
	return Open_Direct(0, "phono")
}

function Open_Spelling(flag)
{
	var max=100
	var tmp=0

	for(t1=0; t1<Oplength; t1++)
	if( (flag & Opcheck[ t1 ]) && Optrue[ t1 ] )
	{
		tmp=testspelling(Optemp[t1], Texttemp[t1])
		if(tmp<max)
		{
			max=tmp
			var fout=max
			var foutt1=t1
		}
	}

	if(fout<Q_Openperc)
	{
		var err=false
		var string=""
		testspelling(Optemp[foutt1], Texttemp[foutt1])

		for(t1=0; t1<spelling.length; t1++)	
		{
			tmp=spelling.charAt( t1+3 )	
			if(tmp=="·") {string+="<font color="+Q_Red+">_</font>"+Texttemp2[foutt1].charAt(t1); err=true}
			else
			if(tmp=="¹") {string+="<font color="+Q_Red+"><s>"+Texttemp2[foutt1].charAt(t1)+"</s></font>"; err=true}
			else
			if(tmp=="=") string+=Texttemp2[foutt1].charAt( t1 )
			else {string+="<font color="+Q_Red+"><u>"+Texttemp2[foutt1].charAt(t1)+"</u></font>"; err=true}
		}
// hier wat rare dingen omdat hij soms minnetjes mist..
		if(spelling.charAt( spelling.length-3)=='·') {string+="<font color="+Q_Red+">_</font>"+Texttemp2[foutt1].charAt(t1); err=true}
		if(spelling.charAt( spelling.length-2)=='·') {string+="<font color="+Q_Red+">_</font>"+Texttemp2[foutt1].charAt(t1); err=true}
		if(!err) string=("<font color="+Q_Red+">_</font>"+string+"<font color="+Q_Red+">_</font>")
// tot hier
		Q_Teun=string;
		string=(Q_Taalf+" "+string)
		Q_FbS=string
		open_return=-1
		return true;
	}
	else return false;  
}	// ·¹³