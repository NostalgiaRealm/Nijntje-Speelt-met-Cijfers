//	Reinder Nijhoff
//

DynAPI.include('core.ext.form.js')
DynAPI.include('core.ext.getaleneenheid.js')

function mpcvariable_Init()
{
	var lengte=Q.Op.length
	var algevuld=new Array()
	var quitloop=false
	var randomgetal
	var algevuldt1 = 0
	Q.An = -1
	NewRadio()
	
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

  for( var t1=0; t1<lengte; t1++) algevuld[t1]=false

  var Hstr = "<table class=iqi border=0 cellspacing=2 cellpadding=0 vspace=0 hspace=0 width=100%>"
  if(Q.Random)  //random
  {
   while(!quitloop)
   {
    randomgetal=IQI_parseInt(Math.random()*lengte)
    while(Q.Op[randomgetal]==null) {randomgetal=IQI_parseInt(Math.random()*lengte)}
 
    if(!algevuld[randomgetal])
    {
      algevuldt1++
      algevuld[randomgetal]=true
	if(algevuldt1==lengte) quitloop=true

	if((Q.Radpos||'left')=='left')	// button left..
	{
		Hstr+="<tr><td class=iqi valign=top width=1%>"+RadioB( randomgetal, false)+"</td>"
		Hstr+="<td>"+RadioL(randomgetal, false)
		Hstr+=Q.Op[randomgetal]+"</font></a></td></tr>"
	}
	else						// button right..
	{
		Hstr+="<tr><td class=iqi align=right>"+RadioL(randomgetal, false)
		Hstr+=Q.Op[randomgetal]+"</font></a></td>"
		Hstr+="<td class=iqi valign=top width=1%>&nbsp;"+RadioB( randomgetal, false)+"</td></tr>"
	}
    }
   }
  }
  else    
  if(!Q.Random)  //niet random..
  {
    for( var t1=0; t1<lengte; t1++)
    {
	if((Q.Radpos||'left')=='left')	// button left..
	{
		Hstr+="<tr><td class=iqi valign=top width=1%>"+RadioB( t1, false)+"</td>"
		Hstr+="<td>"+RadioL(t1, false)
		Hstr+=Q.Op[t1]+"</font></a></td></tr>"
	}
	else						// button right..
	{
		Hstr+="<tr><td class=iqi align=right>"+RadioL(t1, false)
		Hstr+=Q.Op[t1]+"</font></a></td>"
		Hstr+="<td class=iqi valign=top width=1%>&nbsp;"+RadioB( t1, false)+"</td></tr>"
	}
    }
  }
  Hstr+="</table>"

	for(var t2=Q.OpGetal.length-1; t2>=0; t2--)
	{
		eval('test=test.replace(/#FUNCTION_'+(t2+1)+'/gi, \"'+num_get_deci(Q.OpGetal[t2],Q.OpDeci[t2])+'\")');
		eval('Hstr=Hstr.replace(/#FUNCTION_'+(t2+1)+'/gi, \"'+num_get_deci(Q.OpGetal[t2],Q.OpDeci[t2])+'\")');
	}
	for(var t2=0; t2<Q.VarTxt.length; t2++)
	{
		eval('test=test.replace(/#'+Q.VarID[t2]+'/gi, Q.DT_'+Q.VarID[t2]+')');
		eval('Hstr=Hstr.replace(/#'+Q.VarID[t2]+'/gi, Q.DT_'+Q.VarID[t2]+')');
	}

	ChQ(test)

	if(Q.Tip)
	{
		var tekst=Q.FA[0].textdiv.getHTML();
		for(var t2=Q.OpGetal.length-1; t2>=0; t2--)
			eval('tekst=tekst.replace(/#FUNCTION_'+(t2+1)+'/gi, \"'+num_get_deci(Q.OpGetal[t2],Q.OpDeci[t2])+'\")');
		for(var t2=0; t2<Q.VarTxt.length; t2++)
			eval('tekst=tekst.replace(/#'+Q.VarID[t2]+'/gi, Q.DT_'+Q.VarID[t2]+')');
		Q.FA[0].textdiv.setHTML(tekst);
		Q.FA[0].Resize();
	}


  ChAn(Hstr,1)
}

function mpcvariable_Evaluate()
{
	for(var t1=0; t1<Q.Radio.length; t1++) if(Q.Radio[t1]==true) Q.An=t1;

	var gekozenoptie = Q.An

	var tmpstf=Q.StFb;
	returnw = Q.An;

	if(returnw>-1) var fb=Q.Fb[ returnw ];
		else var fb="";

	for(var t2=Q.OpGetal.length-1; t2>=0; t2--)
	{
		eval('fb=fb.replace(/#FUNCTION_'+(t2+1)+'/gi, \"'+num_get_deci(Q.OpGetal[t2],Q.OpDeci[t2])+'\")');
		eval('Q.StFb=Q.StFb.replace(/#FUNCTION_'+(t2+1)+'/gi, \"'+num_get_deci(Q.OpGetal[t2],Q.OpDeci[t2])+'\")');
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
		SwFbToF( Q.True[ returnw ], fb, Q.vv[ returnw ] ,'',returnw)
	}
	else SwFbToF( false, "", "")
	Q.StFb=tmpstf;

}