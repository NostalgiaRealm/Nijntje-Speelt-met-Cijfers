//	Reinder Nijhoff
//
//	11:32 28-12-00	-- bestand gemaakt
//

function cheminvoer_eval()
{
	//alert(Q.Key+', '+String.fromCharCode(Q.Key))
if((Q.doeiets||false))
{
	var type=""
	var letter=""
	var tmplet=String.fromCharCode(Q.Key);
//	alert(tmplet.toUpperCase()+', '+tmplet.toLowerCase()+', '+(tmplet.toUpperCase()!=tmplet.toLowerCase()))
	if(tmplet==IQI_parseInt(tmplet))
	{
		type="0";	// getal
		letter=tmplet
	}
	else
	if(tmplet=='-' || tmplet=='_' || Q.Key==189)
	{
		type="@";	// -
		letter='-'
	}
	else
	if(tmplet=='+' || tmplet=='=' || Q.Key==187)
	{
		type="@";	// +
		letter='+'
	}
	else
	if(tmplet.toUpperCase()!=tmplet.toLowerCase())
	{
		type="-";	// letter
		if(is.ie){
		letter=tmplet.toUpperCase()
		if(!Q_Shift) letter=letter.toLowerCase()}
		else letter=tmplet;
	}
	else
	if(Q.Key==32)
	{
		type="_";	// spatie
		letter=" "
	}
	else
	if(Q_Shift && ((Q.Key==49)  || tmplet=='!')){type="-";letter='!';}else	//!
	if(Q_Shift && ((Q.Key==56)  || tmplet=='*')){type="-";letter='*';}else	//*
	if(Q_Shift && ((Q.Key==57)  || tmplet=='(')){type="-";letter='(';}else	//(
	if(Q_Shift && ((Q.Key==48)  || tmplet==')')){type="-";letter=')';}else	//)
	if(Q_Shift && ((Q.Key==188) || tmplet=='<')){type="S";letter=' ';}else	// begin pijl
	if(Q_Shift && ((Q.Key==190) || tmplet=='>')){type="E";letter=' ';}else	// einde pijl
	if(Q.Key==1){type="W";letter=' ';}else	// evenwichts pijl
	if(Q.Key==37){type="";letter='';Q.chemtextpos--;
		while(Q.chemtextcode[Q.chemtextpos]=='D' && Q.chemtextpos>0) Q.chemtextpos--;
	}else	// achteruit
	if(Q.Key==39){type="";letter='';Q.chemtextpos++;
		while(Q.chemtextcode[Q.chemtextpos]=='D' && Q.chemtextpos<Q.chemtextlength) Q.chemtextpos++;
	}else	// vooruit
	if(Q.Key==38){type="";letter='';
		if(Q.chemtextcodeor[Q.chemtextpos]=='-') Q.chemtextcodeor[Q.chemtextpos]='0';
		else Q.chemtextcodeor[Q.chemtextpos]='+';
										}else	 // omhoog
	if(Q.Key==40){type="";letter='';
		if(Q.chemtextcodeor[Q.chemtextpos]=='+') Q.chemtextcodeor[Q.chemtextpos]='0';
		else Q.chemtextcodeor[Q.chemtextpos]='-';
									}	else // omlaag
	
	if(Q.chemtextpos<0) Q.chemtextpos=0;
	if(Q.chemtextpos>Q.chemtextlength) Q.chemtextpos=Q.chemtextlength;

	if(type!='')
	{
		while(Q.chemtextcode[Q.chemtextpos]=='D') Q.chemtextpos++;
		Q.chemtext.splice(Q.chemtextpos,0,letter);
		Q.chemtextcode.splice(Q.chemtextpos,0,type);
		Q.chemtextpos++;
		Q.chemtextlength++;
		if(Q.chemtextlength<Q.chemtextpos) Q.chemtextlength=Q.chemtextpos;
	}

	if(Q.Key==8) {
		if(Q.chemtextpos==Q.chemtextlength) var eind=true; else eind=false;
		if(Q.chemtextpos>0) Q.chemtextpos--;
		while(Q.chemtextpos>0 && Q.chemtextcode[Q.chemtextpos]=='D') Q.chemtextpos--;
		Q.chemtextcode[Q.chemtextpos]='D';
		Q.chemtextcodeor[Q.chemtextpos]=' ';
		if(!eind)
		{
			while(Q.chemtextcode[Q.chemtextpos]=='D') Q.chemtextpos++;
		}
		else Q.chemtextpos++;
		if(eind) Q.chemtextlength=Q.chemtextpos;
	}
	
	for(var x=0; x<Q.chemtextlength; x++)
	{
		if(x==Q.chemtextpos) Q.chemhtml[x]="<u>"; else Q.chemhtml[x]=""
		//overrule actie
		if(Q.chemtextcode[x]!='D')
		if(Q.chemtextcode[x]=="E")
		{
			if(x>0)
			{
				if(Q.chemtextcode[x-1]=='S') Q.chemhtml[x]+=" <img src=\"lib/images/chem/pijl_evenw.gif\"> ";
				else Q.chemhtml[x]+=" <img src=\"lib/images/chem/pijl_r.gif\"> ";
			}
			else Q.chemhtml[x]+=" <img src=\"lib/images/chem/pijl_r.gif\"> ";
		}
		else
		if(Q.chemtextcode[x]=="S")
		{
			if(x<Q.chemtextlength-1)
			{
				if(Q.chemtextcode[x+1]=="E") Q.chemhtml[x]+=" ";
				else Q.chemhtml[x]+=" <img src=\"lib/images/chem/pijl_l.gif\"> ";
			}
			else Q.chemhtml[x]+=" <img src=\"lib/images/chem/pijl_l.gif\"> ";
		}
		else
		if(Q.chemtextcode[x]=="W") Q.chemhtml[x]+=" <img src=\"lib/images/chem/pijl_evenw.gif\"> ";
		else
		if(Q.chemtextcodeor[x]=='+') Q.chemhtml[x]+="<sup>"+Q.chemtext[x]+"</sup>";
		else
		if(Q.chemtextcodeor[x]=='-') Q.chemhtml[x]+="<sub>"+Q.chemtext[x]+"</sub>";
		else
		if(Q.chemtextcodeor[x]=='0') Q.chemhtml[x]+=Q.chemtext[x];
		else
		if(Q.chemtextcode[x]=="0")
		{
			if(x<Q.chemtextlength-1)
			{
				if(Q.chemtextcode[x+1]=="@") Q.chemhtml[x]+="<sup>"+Q.chemtext[x]+"</sup>";
				else
				if(x>0)
				{
					if(Q.chemtextcode[x-1]=="0" || Q.chemtextcode[x-1]=="-") Q.chemhtml[x]+="<sub>"+Q.chemtext[x]+"</sub>";
					else Q.chemhtml[x]+=Q.chemtext[x];
				}
				else
				Q.chemhtml[x]+=Q.chemtext[x];
			}
			else Q.chemhtml[x]+=Q.chemtext[x];
		}
		else
		if(Q.chemtextcode[x]=="@")
		{
			if(x>0)
			{
				if(Q.chemtextcode[x-1]=="-" || Q.chemtextcode[x-1]=="0") Q.chemhtml[x]+="<sup>"+Q.chemtext[x]+"</sup>";
				else Q.chemhtml[x]+=Q.chemtext[x];
			}
			else Q.chemhtml[x]+="<sup>"+Q.chemtext[x]+"</sup>";
		} 
		else
		if(Q.chemtextcode[x]=="-") Q.chemhtml[x]+=Q.chemtext[x];
		else
		if(Q.chemtextcode[x]=="_") Q.chemhtml[x]+=Q.chemtext[x];
		
		if(x==Q.chemtextpos) Q.chemhtml[x]+="</u>";
	}

	tmphtml=""
	for( x=0; x<Q.chemtextlength; x++) tmphtml+=Q.chemhtml[x];
	if(Q.chemtextlength<=Q.chemtextpos) tmphtml+="_"
	Q.AA[1].LA[1].setHTML('<font face=\"Arial, Helvetica, sans-serif\" size=2 color=black style=\"font-style: normal; text-decoration: none\">'+tmphtml+'</font>')
}
}

function cheminvoer_init()
{
	key_init();
	Q.doeiets=true;
	Q.chemtext=new Array()
	Q.chemtextcode=new Array()
	Q.chemhtml=new Array()
	Q.chemtextcodeor=new Array()
	Q.chemtextpos=0
	Q.chemtextlength=0
	Q.chemtmphtml=""
	if(Q.FirstTime) 
	{
		ChAn("<br><br><br>"+
		" <a href=javascript:Q.Key=188;Q_Shift=true;cheminvoer_eval();><img src=lib/images/chem/icons/icon_pijl_l.gif border=0></a>"+
		" <a href=javascript:Q.Key=190;Q_Shift=true;cheminvoer_eval();><img src=lib/images/chem/icons/icon_pijl_r.gif border=0></a>"+
		" <a href=javascript:Q.Key=1;cheminvoer_eval();><img src=lib/images/chem/icons/icon_pijl_evenw.gif border=0></a>"+
		" <a href=javascript:Q.Key=40;cheminvoer_eval();><img src=lib/images/chem/icons/icon_sub.gif border=0></a>"+
		" <a href=javascript:Q.Key=38;cheminvoer_eval();><img src=lib/images/chem/icons/icon_sup.gif border=0></a>"
		)
		Q.AA[1].AL('', false, 400, 24)
		Q.AA[1].LA[1].moveTo(0,20)
	}
	Q.AA[1].LA[1].setHTML('_')
}

function cheminvoer_clear()
{
	var intl=0
	for(var x=0; x<Q.chemtextlength; x++)
		if(Q.chemtextcode[x]!='D')
		{
			if(Q.chemtextcode[x]=='S' && Q.chemtextcode[x+1]=='E') {Q.chemtextcode[x]='W';Q.chemtextcode[x+1]='D';}
			Q.chemtextcode[intl]=Q.chemtextcode[x]
			Q.chemtext[intl]=Q.chemtext[x]
			Q.chemhtml[intl]=Q.chemhtml[x]
			Q.chemtextcodeor[intl]=Q.chemtextcodeor[x]
			intl++
		}
	Q.chemtextpos=intl
	Q.chemtextlength=intl
}

function cheminvoer_tostring()
{
	var retstr=""
	for(var x=0; x<Q.chemtextlength; x++)
		if(Q.chemtextcode[x]!='D')
		{
			if(Q.chemtextcode[x]=='S') retstr+=' < ';else
			if(Q.chemtextcode[x]=='E') retstr+=' > ';else	
			if(Q.chemtextcode[x]=='W') retstr+=' ~ ';else
			if(Q.chemtext[x]=='+' && Q.chemhtml[x].indexOf('</sup>')<=0) retstr+=' + ';else
			retstr+=Q.chemtext[x];
			if(Q.chemhtml[x].indexOf('</sup>')>0) retstr+='@';
		}

	while(retstr.indexOf('  ')>0) retstr=retstr.replace(/  /gi, ' ');
	return retstr;
}