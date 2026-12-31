//	Reinder Nijhoff
//
//	11:32 28-12-00	-- bestand gemaakt
//

var cheminvoer_pos="n";

function cheminvoer_eval()
{
//	alert(Q.Key+', '+String.fromCharCode(Q.Key))
	var newletter="";
	var newcode="";
	var usercode="";

	var invoer=String.fromCharCode(Q.Key);

	if(Q.Key==13)	// enter
	{
	}
	else if(Q.Key==46)		// del
	{
		if(Q.chemtextpos<Q.chemtext.length)
		{
			Q.chemtext=remove_from_array(Q.chemtext, Q.chemtextpos+1);
			Q.chemcode=remove_from_array(Q.chemcode, Q.chemtextpos+1);
			Q.chemusercode=remove_from_array(Q.chemusercode, Q.chemtextpos+1);
		}
	}
	else if(Q.Key==8)		// backspace
	{
		if(Q.chemtextpos)
		{
			Q.chemtext=remove_from_array(Q.chemtext, Q.chemtextpos);
			Q.chemcode=remove_from_array(Q.chemcode, Q.chemtextpos);
			Q.chemusercode=remove_from_array(Q.chemusercode, Q.chemtextpos);
			Q.chemtextpos--;
		}
	}
	else if(Q.Key==38)	// omhoog
	{
		if(Q.chemusercode[Q.chemtextpos]=="b") usercode="-";
		else
		if(Q.chemusercode[Q.chemtextpos]=="" && Q.chemcode[Q.chemtextpos]=="b") usercode="-";
		else usercode="s";
	}
	else if(Q.Key==40 && Q_KeyDown)	// omlaag
	{
		if(Q.chemusercode[Q.chemtextpos]=="s") usercode="-";
		else
		if(Q.chemusercode[Q.chemtextpos]=="" && Q.chemcode[Q.chemtextpos]=="s") usercode="-";
		else usercode="b";
	}
	else if(Q.Key==37)	// <-
	{
		Q.chemtextpos--;
		if(Q.chemtextpos<0) Q.chemtextpos=0;
	}
	else if(Q.Key==39)	// ->
	{
		Q.chemtextpos++;
		if(Q.chemtextpos>Q.chemtext.length) Q.chemtextpos=Q.chemtext.length;
	}
	else if(Q.Key==32)	// spatie
	{
		if(Q.chemtext.length>0 && Q.chemtextpos>0)
		{
			if( Q.chemtext[ Q.chemtextpos-1]!=" ")
			{	// voeg spatie toe..
				newletter=" ";
			}
		}
		else
		{	// voeg spatie toe..
			newletter=" ";
		}
	} 
	else if(is_letter(invoer))	// het is een letter..
	{
		newletter=invoer;
	// en maak er een hoofdletter van als er geen letter voorstaat..
		if(Q.chemtext.length>0 && Q.chemtextpos>0)
		{
			if( !is_letter(Q.chemtext[ Q.chemtextpos-1]) && !is_haakje(Q.chemtext[ Q.chemtextpos-1])) newletter=newletter.toUpperCase();
		}
		if(Q.chemtextpos==0) newletter=newletter.toUpperCase();
	}
	else	if(is_cijfer(invoer)) // check op cijfer..
	{
		newletter=invoer;
	// omlaag na letter of haakje of cijfer
		if(Q.chemtext.length>0 && Q.chemtextpos>0)
		{
			if( is_letter(Q.chemtext[ Q.chemtextpos-1]) || is_haakje(Q.chemtext[ Q.chemtextpos-1]) ) newcode="b";
			if( is_cijfer(Q.chemtext[ Q.chemtextpos-1]) ) newcode=Q.chemcode[ Q.chemtextpos-1 ];
		}

	}
	else	if(is_haakje(invoer)) // check op haakjes..
	{
		newletter=invoer;
	}
	else	if(is_lading(invoer)) // check op lading..
	{
		newletter=invoer;
		// maak code goed, neem altijd lading, tenzij spatie ervoor..
		newcode="s";
		// en voor het mogelijke cijfer ervoor
		if(Q.chemtext.length>0 && Q.chemtextpos>0)
		{
			if( is_cijfer(Q.chemtext[ Q.chemtextpos-1])) Q.chemcode[ Q.chemtextpos-1]="s";
			if( Q.chemtext[ Q.chemtextpos-1]==" ") newcode="";
		}
		if( Q.chemtextpos==0 ) newcode="";

	}
	else if(invoer=="=")	// evenwichtspijl
	{
		newletter="~";
	}
	else if(is_pijltje( invoer ))	// pijltje
	{
		// als de vorige ook een pijltje is dan een evenwichtspijl ervan maken..
		if(Q.chemtext.length>0 && Q.chemtextpos>0)
		{
			if( is_pijltje(Q.chemtext[ Q.chemtextpos-1]) ) Q.chemtext[ Q.chemtextpos-1]='~';
			else newletter=invoer;
		}
		else newletter=invoer;
	}

	if(cheminvoer_pos=="b") usercode="b";
	if(cheminvoer_pos=="p") usercode="s";

	if(usercode!="") Q.chemusercode[Q.chemtextpos]=usercode;
	if(newletter!="")	// er is een invoer gedaan..
	{
		Q.chemusercode=insert_in_array(Q.chemusercode, Q.chemtextpos, usercode);
		Q.chemcode=insert_in_array(Q.chemcode, Q.chemtextpos, newcode);
		Q.chemtext=insert_in_array(Q.chemtext, Q.chemtextpos++, newletter);
	}
	ChAn(make_html(Q.chemtext, Q.chemcode, Q.chemusercode, Q.chemtextpos));
}

function make_html( chem_ar, code_ar, user_ar, pos )
{	
	var str="";
	for(var tl=0; tl<chem_ar.length; tl++)
	{
		bq=eq="";
	// onderstrepen als je op de huidige positie bent
		if(tl==pos) { bq+="<u>"; eq+="</u>"; }
		if(user_ar[tl]=="")
		{
	// omlaag als dat van de code moet..
			if(code_ar[tl]=="b") { bq+="<sub>"; eq+="</sub>"; }
	// omhoog als dat van de code moet..
			if(code_ar[tl]=="s") { bq+="<sup>"; eq+="</sup>"; }
		}
		else // overruled bij user..
		{
	// omlaag als dat van de code moet..
			if(user_ar[tl]=="b") { bq+="<sub>"; eq+="</sub>"; }
	// omhoog als dat van de code moet..
			if(user_ar[tl]=="s") { bq+="<sup>"; eq+="</sup>"; }
		}
	var letter=chem_ar[tl];
		if( letter=="<" ) letter="<img src=lib/images/chem/pijl_l.gif width=16 height=10>";
		if( letter==">" ) letter="<img src=lib/images/chem/pijl_r.gif width=16 height=10>";
		if( letter=="~" ) letter="<img src=lib/images/chem/pijl_evenw.gif width=16 height=10>";
		str+=bq+letter+eq;
	}
	if(pos>=chem_ar.length)
	{
		if(cheminvoer_pos=="b") str+="<sub>_</sub>";
		else if(cheminvoer_pos=="p") str+="<sup>_</sup>";
		else str+="_";
	}
	return str;
}

function remove_from_array( ar, pos)
{
	var first=ar.slice(0,pos-1);
	var second=ar.slice(pos,ar.length);
	return first.concat(second);
}

function insert_in_array( ar, pos, val )
{
	var first=ar.slice(0,pos);
	first[pos]=val;
	for(tl=pos; tl<ar.length; tl++) first[tl+1]=ar[tl];
	return first;
}

function is_pijltje( arg )
{
	if(arg=="<" || arg==">" || arg=="~") return true;
	else return false;
}

function is_lading(arg)
{
	if(arg=="+" || arg=="-") return true;
	else return false;
}

function is_haakje(arg)
{
	if(arg=='(' || arg==')') return true;
	else return false;
}

function is_letter(arg)
{
	if(arg.toUpperCase()!=arg.toLowerCase()) return true;
	else return false;
}

function is_cijfer(arg)
{
	if(arg==" ") return false;	// raar, maar anders denkt ie dat het een cijfer is..
	if(arg==IQI_parseInt(arg)) return true;
	else return false;
}

function cheminvoer_init()
{
	Q.chemtext=new Array();
	Q.chemcode=new Array();
	Q.chemusercode=new Array();
	Q.chemtextpos=0;
}

function chem_sub()
{
	if(cheminvoer_pos=="n") cheminvoer_pos="b";
	else cheminvoer_pos="n";
	Q.Key=40;
	Q_KeyDown=true;
	cheminvoer_eval();
}

function chem_sup()
{
	if(cheminvoer_pos=="n") cheminvoer_pos="p";
	else cheminvoer_pos="n";
	Q.Key=38;
	cheminvoer_eval();
}

function cheminvoer_tostring()
{
	var retstr=""
	for(var tl=0; tl<Q.chemtext.length; tl++)
	{
		retstr+=Q.chemtext[tl];
		if(Q.chemusercode[tl]=='s') retstr+="@";
		else if(!Q.chemusercode[tl] && Q.chemcode[tl]=='s') retstr+="@";
	}
//	alert( retstr );
	retstr=retstr.replace(/</gi, " < ");
	retstr=retstr.replace(/>/gi, " > ");
	retstr=retstr.replace(/~/gi, " ~ ");
	retstr=retstr.replace(/  /gi, " ");
//	alert(retstr);
	return retstr;
}

