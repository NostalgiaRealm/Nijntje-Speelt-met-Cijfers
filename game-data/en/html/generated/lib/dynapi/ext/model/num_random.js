//	Reinder Nijhoff
//
//	13:54 22-2-01	-- model gemaakt
//

function num_random_Init()
{

// loop de vars langs.
		for(var t1=0; t1<Q.VarTxt.length; t1++)
		{
			if(Q.VarTxt[t1]!='#X#' && Q.VarTxt[t1]!='')	// text list..
			{
				var tmp=Q.VarTxt[t1];
				if(Gtnh_Punt) tmp=tmp.replace(/,/gi,'.');
				else tmp=tmp.replace(/\./gi,',');	
				var tmptab=tmp.split('#X#');

				get=IQI_parseInt(Math.random()*(tmptab.length-2)+0.49)
				if(Q_Debug) alert(get+', '+tmptab.length+', '+tmptab)
				eval('Q.DT_'+Q.VarID[t1]+'=\"'+tmptab[get]+'\"')
			}
			else // getal...
			{
				if(Gtnh_Punt) Q.Varmax[t1]=parseFloat( ((Q.Varmax[t1]||"0")+" ").replace(/,/gi,'.') );
				else Q.Varmax[t1]=parseFloat( (Q.Varmax[t1]+" ").replace(/\./gi,',') );	
				if(Gtnh_Punt) Q.Varmin[t1]=parseFloat( ((Q.Varmin[t1]||"0")+" ").replace(/,/gi,'.') );
				else Q.Varmin[t1]=parseFloat( (Q.Varmin[t1]+" ").replace(/\./gi,',') );	

				get=new Number(Math.random()*Math.abs(Q.Varmax[t1]-Q.Varmin[t1])+Q.Varmin[t1])
				if(Q.VarInt[t1]===false) Q.VarInt[t1]=2; 
				if(Q.VarInt[t1]===true) Q.VarInt[t1]=0;
				get=num_get_deci( get, Q.VarInt[t1] )
				if(Q_Debug) alert(get+', min: '+Q.Varmin[t1]+', max: '+Q.Varmax[t1])
				eval('Q.DT_'+Q.VarID[t1]+'='+get)
			}
		}
		var tekst=Q.Vraag;
	//	alert(tekst);
		var test="NO QUESTION";
		if(Q.Picture!="")
		{
			Q.Picpos=Q.Picpos||'top';
			if(Q.Picpos===true) Q.Picpos='left';

			if(Q.Picpos=='left'){var test = "<table class=iqi border=0 cellspacing=2 cellpadding=0 width=100%><tr><td class=iqi width=1% valign=texttop>"+Q.Picture+"</td><td class=iqi valign=texttop>\n"+tekst+"</td></tr></table>";}
			else if(Q.Picpos=='right'){var test = "<table class=iqi border=0 cellspacing=2 cellpadding=0 width=100%><tr><td class=iqi valign=texttop>\n"+tekst+"</td><td class=iqi width=1% valign=texttop>"+Q.Picture+"</td></tr></table>";}
			else if(Q.Picpos=='bottom'){var test = tekst+"<br>\n<center>"+Q.Picture+"</center>";}
			else {var test = "<center>"+Q.Picture+"</center><br>\n"+tekst;}
		}
		else var test=tekst||" ";

// split alle modelantwoorden...
		for(var t1=0; t1<Q.OpGetal2.length; t1++)
		{
			if(Q.OpGetal2[t1].indexOf('#')>=0 || Q.OpGetal2[t1].indexOf('+')>=0 || Q.OpGetal2[t1].indexOf('/')>=0 || Q.OpGetal2[t1].indexOf('-')>=0 ) // het is een formule..
			{
				var tmp=Q.OpGetal2[t1]
				if(Gtnh_Punt) tmp=(tmp+" ").replace(/,/gi,'.');
				else tmp=(tmp+" ").replace(/\./gi,',');	
				grd=false;
				kld=false;
				if(tmp.charAt(0)=='<') kld=true;
				if(tmp.charAt(0)=='>') grd=true;
				if((tmp.toLowerCase()).indexOf('#option')>=0) alert('Fout\n\nJe mag geen optie in een optie gebruiken');
				tmp="  "+tmp
				tmp=tmp.replace(/</gi, '');
				tmp=tmp.replace(/>/gi, '');
				tmp=tmp.replace(/#/gi, 'Q.DT_');
				eval('var get=new Number('+tmp+')');
				if(Q_Debug) alert('var get='+get+'=('+tmp+')');
				tmp=num_get_deci(get, Q.OpDeci[t1]);
				if(kld) tmp="<"+tmp;
				if(grd) tmp=">"+tmp;
				Q.OpGetal[t1]=tmp+" "
			}
			else Q.OpGetal[t1]=Q.OpGetal2[t1];
			if(Gtnh_Punt) Q.OpGetal[t1]=Q.OpGetal[t1].replace(/,/gi,'.');
			else Q.OpGetal[t1]=Q.OpGetal[t1].replace(/\./gi,',');	
			if(Q_Debug) alert('getal='+Q.OpGetal[t1]+', eenheid='+Q.OpEenheid[t1])
		}

	if((Q.InvZin||1)==1)
	{	// geen invulzin
		Q.InvZin="_";
	}
	if((Q.blankl||1)==1) Q.blankl=0;

	var test2=Q.InvZin
	for(var t2=Q.OpGetal.length-1; t2>=0; t2--)
	{
		eval('test=test.replace(/#OPTION_'+(t2+1)+'/gi, \"'+num_get_deci(Q.OpGetal[t2],Q.OpDeci[t2])+'\")');
		eval('test2=test2.replace(/#OPTION_'+(t2+1)+'/gi, \"'+num_get_deci(Q.OpGetal[t2],Q.OpDeci[t2])+'\")');
	}
	for(var t2=0; t2<Q.VarTxt.length; t2++)
	{
		eval('test=test.replace(/#'+Q.VarID[t2]+'/gi, Q.DT_'+Q.VarID[t2]+')');
		eval('test2=test2.replace(/#'+Q.VarID[t2]+'/gi, Q.DT_'+Q.VarID[t2]+')');
	}

	ChAn(InvoerVeld(1,Q.blankl,test2.split("_")[0],(test2.split("_")[1]||".")), 1)

	Q.An[1]=""
	InvSetT(1,"")
	if(!Q.swunit && Q.crtunit!="") InvSetT(1,Q.crtunit)
	ChQ(test)

	if(Q.Tip)
	{
		var tekst=Q.FA[0].textdiv.getHTML();
		for(var t2=Q.OpGetal.length-1; t2>=0; t2--)
			eval('tekst=tekst.replace(/#OPTION_'+(t2+1)+'/gi, \"'+num_get_deci(Q.OpGetal[t2],Q.OpDeci[t2])+'\")');
		for(var t2=0; t2<Q.VarTxt.length; t2++)
			eval('tekst=tekst.replace(/#'+Q.VarID[t2]+'/gi, Q.DT_'+Q.VarID[t2]+')');
		Q.FA[0].textdiv.setHTML(tekst);
		Q.FA[0].Resize();
	}
}

function num_random_Evaluate()
{
	var tmpstf=Q.StFb;
	var returnw=-1;
	returnw = Gtlnhd_match(Q.An[1], Q.OpGetal, Q.OpEenheid, Q.OpAfw)


	if(returnw>-1) var fb=Q.Fb2[ Q.OpFbnr[returnw] ];
		else var fb="";

	for(var t2=Q.OpGetal.length-1; t2>=0; t2--)
	{
		eval('fb=fb.replace(/#OPTION_'+(t2+1)+'/gi, \"'+num_get_deci(Q.OpGetal[t2],Q.OpDeci[t2])+'\")');
		eval('Q.StFb=Q.StFb.replace(/#OPTION_'+(t2+1)+'/gi, \"'+num_get_deci(Q.OpGetal[t2],Q.OpDeci[t2])+'\")');
	}
	fb=fb.replace(/#ANSWER/gi, Q.An[1])
	Q.StFb=Q.StFb.replace(/#ANSWER/gi, Q.An[1])

	for(var t2=0; t2<Q.VarTxt.length; t2++)
	{
		eval('fb=fb.replace(/#'+Q.VarID[t2]+'/gi, Q.DT_'+Q.VarID[t2]+')');
		eval('Q.StFb=Q.StFb.replace(/#'+Q.VarID[t2]+'/gi, Q.DT_'+Q.VarID[t2]+')');
	}
	if(returnw>-1)
	{
		SwFbToF( Q.True[ Q.OpFbnr[returnw] ], fb, Q.vv[ Q.OpFbnr[returnw] ] ,'',Q.OpFbnr[returnw])
	}
	else SwFbToF( false, "", "")
	Q.StFb=tmpstf;


	if(!Q.True[ Q.OpFbnr[returnw] ] && Q.swunit && Q.crtunit!="" && Q.IQIKT=="1") InvSetT(1,Q.crtunit);
}

Q_SwQF+="if( IQI_parseInt(Q.ID.charAt(4))>1) HdFbF+=10;"

