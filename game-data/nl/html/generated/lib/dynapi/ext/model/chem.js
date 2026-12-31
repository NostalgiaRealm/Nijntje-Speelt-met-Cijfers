//	Reinder Nijhoff
//
//	todo:	H2O + H2O = 2 H2O
//
//	11:29 8-1-02	-- invoer volledig herschreven.
//	14:53 24-1-01	-- vergelijking werkend gemaakt.
//	14:42 4-1-01	-- model gemaakt
//


function chem_init()
{
	if(Q.FirstTime)
	{	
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
		ChQ(test);

		Q.AA[1].toolbar.addicon( "lib/images/icons/icon_pijl_l.gif", "chem_add_p_left()", "left");
		Q.AA[1].toolbar.addicon( "lib/images/icons/icon_pijl_r.gif", "chem_add_p_right()", "left");
		Q.AA[1].toolbar.addicon( "lib/images/icons/icon_pijl_evenw.gif", "chem_add_p_even()", "left");
		Q.AA[1].toolbar.addicon( "lib/images/icons/icon_sub.gif", "chem_sub()", "left");
		Q.AA[1].toolbar.addicon( "lib/images/icons/icon_sup.gif", "chem_sup()", "left");

	}
	ChAn("_");
	Q.text=""
	Q.textcode=""
	cheminvoer_init()

// en een hack om samen te werken met de generator
	for(var opt=0; opt<Q.Op.length; opt++)
	{
	//	alert(Q.Op[opt])

		Q.Op[opt]=Q.Op[opt].replace(/\$/gi, '');
		Q.Op[opt]=Q.Op[opt].replace(/#X#/gi, '');

	//	alert(Q.Op[opt])
	}
}

function chem_eval()
{
	var lato=new Array();
	var lata=new Array();
	var rato=new Array();
	var rata=new Array();
	var aato=new Array();
	var aata=new Array();
	var alato=new Array();
	var alata=new Array();
	var arato=new Array();
	var arata=new Array();

	Q.ld;
	
	var corfb=-1;
	var htmlstr=''
	var cor=false;
	var tstcor=false;
	var evenwcor=false;

//	cheminvoer_clear();
//	Q_Debug=true;
	var chemstring=cheminvoer_tostring();

if( Q.Op[0].indexOf('~')<0 && Q.Op[0].indexOf('>')<0 && Q.Op[0].indexOf('<')<0)	// het is geen vergelijking
{
	for(var opt=0; opt<Q.Op.length; opt++)	// ga alle opties langs..
	{
		var opmcor=true;
		var lato=new Array();
		var lata=new Array();
		var aato=new Array();
		var aata=new Array();

		Q.ld=0
		var opm=chem_makearray(Q.Op[opt], aato, aata).sort()
		var ald=Q.ld;

		Q.ld=0
		var anm=chem_makearray(chemstring, lato, lata).sort()
		var lld=Q.ld;

		for(var tl=0; tl<opm.length; tl++)
		{
			var opmtmp=opm[tl]
			if(tl<anm.length) var anmtmp=anm[tl]; else var anmtmp='     ';
			if(!Q.chkts[opt])
			{
				opmtmp=opmtmp.slice(0,opmtmp.length-2)
				anmtmp=anmtmp.slice(0,anmtmp.length-2)
			}
			if(opmtmp!=anmtmp) opmcor=false;
			if(Q_Debug) alert(opmtmp+'\n'+anmtmp+' '+opmcor)
		}
		if(opm.length!=anm.length) opmcor=false;

		if(opmcor)
		{
			if(corfb!=-1)
			{
				if(Q.True[corfb]) corfb=opt;
			}
			else corfb=opt;
 			cor=true;
		}
	}
	if(cor)	// er is een match...
	{
		SwFbToF(Q.True[corfb], Q.Fb[corfb], Q.vv[corfb] ,'', corfb)
	}
	else // we proberen een zinnige feedback samen te stellen..
	{
		var htmlstr=''
		// zoek eerst een goede..
		var corfb=-1;
		for(var opt=0; opt<Q.Op.length; opt++)
			if(Q.True[opt]) corfb=opt;
		if(corfb==-1) {alert('ERROR\n\nCorrect option not found'); }
		else
		{
			var lato=new Array();
			var lata=new Array();
			var aato=new Array();
			var aata=new Array();

			Q.ld=0
			var opm=chem_makearray(Q.Op[corfb], aato, aata).sort()
			var ald=Q.ld;
			Q.ld=0
			var anm=chem_makearray(chemstring, lato, lata).sort()
			var lld=Q.ld;
if(Q_Debug) alert(opm+'\n'+aato+'\n'+aata+'\n\n'+anm+'\n'+lato+'\n'+lata)
//als het nu wel klopt is dus toestands aanduiding fout..
			cor=true;
			for(var tl=0; tl<opm.length; tl++)
			{
//haal toestands aanduidingen weg
				var opmtmp=opm[tl].slice(0,opm[tl].length-2)
				if(tl<anm.length) var anmtmp=anm[tl]; else var anmtmp='     ';	
				var anmtmp=anmtmp.slice(0,anmtmp.length-2)
				if(Q_Debug) alert(opmtmp+', '+anmtmp)
				if(opmtmp!=anmtmp) cor=false;
			}
			if(opm.length!=anm.length) cor=false;
			if(cor) htmlstr+='<br>- De toestandsaanduidingen kloppen niet.';
//check ladingen..
			if(ald!=lld) htmlstr+='<br>- Totale lading klopt niet.';
//check de atomen..
			var vergstr=''
			for(var x=0; x<aato.length; x++)
				if( vergstr.indexOf(aato[x])<0)
				{
					vergstr+=aato[x]
					var verat=aato[x]
	// tel atomen links en rechts..
					var verlt=0
					for(var lt=0; lt<aato.length; lt++) if(aato[lt]==verat) verlt+=aata[lt];
					var verrt=0
					for(var rt=0; rt<lato.length; rt++) if(lato[rt]==verat) verrt+=lata[rt];
	// en de check..
					if(verrt==0) {htmlstr+='<br>- Je bent '+verat+'-atomen vergeten.';}
					else if(verrt!=verlt) {htmlstr+='<br>- Aantal '+verat+'-atomen is verkeerd.';}
				}
			var tmpstr=''
			for(var x=0; x<lato.length; x++)
				if( vergstr.indexOf(lato[x])<0) {if(tmpstr!='') tmpstr+=', ';tmpstr+=lato[x];}
			if(tmpstr!='') htmlstr+='<br>- '+tmpstr+'-atomen zijn niet nodig.';
			if(htmlstr!='') htmlstr=Q_Wrong+'<br>'+htmlstr;
			SwFbToF(false, htmlstr, '' ,'')
		}
	}
}
else			// een vergelijking..
{
	for(var opt=0; opt<Q.Op.length; opt++)	// ga alle opties langs..
	{
		var lato=new Array();
		var lata=new Array();
		var rato=new Array();
		var rata=new Array();
		var alato=new Array();
		var alata=new Array();
		var arato=new Array();
		var arata=new Array();
		var evenw=false;
		var opmcor=true;
		var geenr=false;
		var tscor=true;

		if(chemstring.indexOf('~')>0)	// een evenwicht...
		{
			var tmptab=chemstring.split('~')
			Q.ld=0
			var lml=chem_makearray(tmptab[0], lato, lata).sort();
			var lld=Q.ld;
			Q.ld=0
			var rml=chem_makearray(tmptab[1], rato, rata).sort();
			var rld=Q.ld;
			// sorteer links en rechts... gaat wel fout met ladingen, maar deze fout mag ik denk ik maken..
			tmptab[0]=lml.sort();
			tmptab[1]=rml.sort();
			tmptab=tmptab.sort();
			lml=tmptab[0]
			rml=tmptab[1]
			evenw=true;
		}
		else
		if(chemstring.indexOf('<')>0)	// naar links(omdraaien)...
		{
			var tmptab=chemstring.split('<')
			Q.ld=0
			var lml=chem_makearray(tmptab[1], lato, lata).sort();
			var lld=Q.ld;
			Q.ld=0
			var rml=chem_makearray(tmptab[0], rato, rata).sort();
			var rld=Q.ld;
		}
		else
		if(chemstring.indexOf('>')>0)	// naar rechts...
		{
			var tmptab=chemstring.split('>')
			Q.ld=0
			var lml=chem_makearray(tmptab[0], lato, lata).sort();
			var lld=Q.ld;
			Q.ld=0
			var rml=chem_makearray(tmptab[1], rato, rata).sort();
			var rld=Q.ld;
		}
		else geenr=true;
if(!geenr)
{		
// doe het zelfde voor de optie
		if(Q.Op[opt].indexOf('~')>0)	// een evenwicht...
		{
			var tmptab=Q.Op[opt].split('~')
			Q.ld=0
			var alml=chem_makearray(tmptab[0], alato, alata).sort();
			var alld=Q.ld;
			Q.ld=0
			var arml=chem_makearray(tmptab[1], arato, arata).sort();
			var arld=Q.ld;
			// sorteer links en rechts... gaat wel fout met ladingen, maar deze fout mag ik denk ik maken..
			tmptab[0]=alml.sort();
			tmptab[1]=arml.sort();
			tmptab=tmptab.sort();
			alml=tmptab[0]
			arml=tmptab[1]
			evenw?evenw=false:evenw=true;
		}
		if(Q.Op[opt].indexOf('<')>0)	// naar links(omdraaien)...
		{
			var tmptab=Q.Op[opt].split('<')
			Q.ld=0
			var alml=chem_makearray(tmptab[1], alato, alata).sort();
			var alld=Q.ld;
			Q.ld=0
			var arml=chem_makearray(tmptab[0], arato, arata).sort();
			var arld=Q.ld;
		}
		if(Q.Op[opt].indexOf('>')>0)	// naar rechts...
		{
			var tmptab=Q.Op[opt].split('>')
			Q.ld=0
			var alml=chem_makearray(tmptab[0], alato, alata).sort();
			var alld=Q.ld;
			Q.ld=0
			var arml=chem_makearray(tmptab[1], arato, arata).sort();
			var arld=Q.ld;
		}

		alml=alml.sort();
		arml=arml.sort();

if(Q_Debug) alert(lml+'\n'+rml+'\n\n'+alml+'\n'+arml);

		// vergelijk met antwoord...
		//links..
		for(var tl=0; tl<alml.length; tl++)
		{
			var opmtmp=alml[tl]
			if(tl<lml.length) var anmtmp=lml[tl]; else var anmtmp='     ';
			if(!Q.chkts[opt])
			{
				opmtmp=opmtmp.slice(0,opmtmp.length-2)
				anmtmp=anmtmp.slice(0,anmtmp.length-2)
			}
			var tsopmtmp=opmtmp.slice(0,opmtmp.length-2)
			var tsanmtmp=anmtmp.slice(0,anmtmp.length-2)
			if(tsopmtmp!=tsanmtmp) tscor=false; 
			if(opmtmp!=anmtmp) opmcor=false;
			if(Q_Debug) alert(opmtmp+'\n'+anmtmp+' '+opmcor)
		}
		// en rechts..

		for(var tl=0; tl<arml.length; tl++)
		{
			var opmtmp=arml[tl]
			if(tl<rml.length) var anmtmp=rml[tl]; else var anmtmp='     ';
			if(!Q.chkts[opt])
			{
				opmtmp=opmtmp.slice(0,opmtmp.length-2)
				anmtmp=anmtmp.slice(0,anmtmp.length-2)
			}
			var tsopmtmp=opmtmp.slice(0,opmtmp.length-2)
			var tsanmtmp=anmtmp.slice(0,anmtmp.length-2)
			if(tsopmtmp!=tsanmtmp) tscor=false;
			if(opmtmp!=anmtmp) opmcor=false;
			if(Q_Debug) alert(opmtmp+'\n'+anmtmp+' '+opmcor)
		}
		// check lengte
		if(alml.length!=lml.length || arml.length!=rml.length) {opmcor=false;tscor=false}

		if(evenw)
		{
			evenwcor=true;
			evenw=false;
			ompcor=false;
		}
		if(opmcor)
		{
			if(corfb!=-1)
			{
				if(Q.True[corfb]) corfb=opt;
			}
			else corfb=opt;
 			cor=true;
		}
		// zonder toestands aanduiding wel goed...
		if(tscor) tstcor=true;
}
else	// geen reactie
{
	cor=false
}
	}
	if(cor)	// er is een match...
	{	
		SwFbToF(Q.True[corfb], Q.Fb[corfb], Q.vv[corfb] ,'', corfb)
	}
	else
	if(geenr)	// er is geen reactie gegeven
	{
		SwFbToF(false, Q_Wrong+"<br><br>- Je moet een reactievergelijking geven", '' ,'')
	}
	else
	if(tstcor)	// er zou een match zijn met toestandsaanduidingen...
	{
		SwFbToF(false, Q_Wrong+"<br><br>- Let op de toestandsaanduidingen", '' ,'')
	}
	else
	if(evenwcor)	// de reactiepijl klopt niet..
	{
		SwFbToF(false, Q_Wrong+"<br><br>- Bedenk goed of dit een evenwichts- of een aflopende reactie is.", '' ,'')
	}
	else
	{
		// geen match? Kijk of je een betere feedback kunt bedenken?
		// check de ladingen links en rechts..
		if(rld!=lld) {cor=false;htmlstr+='<br>- Totale lading links en rechts van reactiepijl verschillend.';}
		// vergelijk het aantal atomen links en rechts..
		var vergstr=''
		for(var x=0; x<lato.length; x++)
			if( vergstr.indexOf(lato[x])<0)
			{
				vergstr+=lato[x]
				var verat=lato[x]
				// tel atomen links en rechts..
				var verlt=0
				for(var lt=0; lt<lato.length; lt++) if(lato[lt]==verat) verlt+=lata[lt]
				var verrt=0
				for(var rt=0; rt<rato.length; rt++) if(rato[rt]==verat) verrt+=rata[rt]
				// en de check..
				if(verrt!=verlt) {cor=false;htmlstr+='<br>- Aantal '+verat+'-atomen links en rechts van reactiepijl verschillend.';}
			}
		for(var x=0; x<rato.length; x++)
			if( vergstr.indexOf(rato[x])<0)
			{
				vergstr+=rato[x]
				var verat=rato[x]
				// tel atomen links en rechts..
				var verlt=0
				for(var lt=0; lt<lato.length; lt++) if(lato[lt]==verat) verlt+=lata[lt]
				var verrt=0
				for(var rt=0; rt<rato.length; rt++) if(rato[rt]==verat) verrt+=rata[rt]
				// en de check..
				if(verrt!=verlt) {cor=false;htmlstr+='<br>- Aantal '+verat+'-atomen links en rechts van reactiepijl verschillend.';}
			}
		if(!cor && htmlstr!='') htmlstr=Q_Wrong+'<br>'+htmlstr;
		SwFbToF(false, htmlstr, '' ,'')
	}
}
}

function chem_makearray(arg, ato, ata)
{
	arg=arg.replace(/ \+/gi,'#');
	var tmptab=arg.split('#');
	var rettab=new Array();
	var rett=0;
	// ga alles langs..
	for(var x=0; x<tmptab.length; x++)
	{
		while(tmptab[x].indexOf(' ')>0) tmptab[x]=tmptab[x].replace(/ /gi, '');
		if(tmptab[x]!='')
		{
			rettab[rett]=rettab[rett]||''
			if(tmptab[x]==IQI_parseInt(tmptab[x]))	// het is een getal...
				rettab[rett]+=IQI_parseInt(tmptab[x]);
			else
			{
				rettab[rett]+=chem_sortm(tmptab[x], ato ,ata).replace(/ /gi, '');
				rett++
			}
		}
	}
	return rettab
}

function chem_sortm(arg, ato, ata)
{
	var tsa='U'
// toestandsaanduidingen weghalen..
	while(arg.indexOf('(l)')>0) {arg=arg.replace(/(l)/gi, '');tsa='L'}
	while(arg.indexOf('(g)')>0) {arg=arg.replace(/(g)/gi, '');tsa='G'}
	while(arg.indexOf('(s)')>0) {arg=arg.replace(/(s)/gi, '');tsa='S'}	
	while(arg.indexOf('(aq)')>0) {arg=arg.replace(/(aq)/gi, '');tsa='A'}	
//	haakjes weghalen..
	arg=chem_geenhaakjes(arg)
	var lading=chem_getlading(arg)
// lading weghalen..
	var arg=arg.replace(/\d@/gi, '')
	var arg=arg.replace(/\+@/gi, '')
	var arg=arg.replace(/-@/gi, '')
	while(arg.indexOf(' ')>0) arg=arg.replace(/ /gi, '');
	while(arg.indexOf('	')>0) arg=arg.replace(/	/gi, '') //tab

	var tmptab=new Array();
	var tabtl=0;
	var lengte=arg.length;
	var start=0;
	while(IQI_parseInt(arg.charAt(start))==arg.charAt(start) && start<lengte) start++;
	var argget=arg.slice(0,start)
	if(IQI_parseInt(argget)==0) argget=1;

	for(var x=start; x<lengte;)
	{
		tmptab[tabtl]=arg.charAt(x)
		x++;
		while(arg.charAt(x).toLowerCase()==arg.charAt(x) && x<lengte) {tmptab[tabtl]+=arg.charAt(x);x++}
		tabtl++
	}
	tmptab=tmptab.sort()

	arg=''
	var tmpget=0
	var tmpml=''
	// en langs lopen op dubbele argumenten
	for(var x=0; x<tmptab.length;)
	{
		tmpml=chem_getml(tmptab[x])
		arg+=tmpml
		tmpget=chem_getaan(tmptab[x])
		x++
		while(x<tmptab.length && chem_getml(tmptab[x])==tmpml) {tmpget=IQI_parseInt(tmpget)+IQI_parseInt(chem_getaan(tmptab[x]));x++}
		ato[ato.length]=tmpml
		ata[ata.length]=IQI_parseInt(argget*tmpget)
		arg+=tmpget
	}
	Q.ld+=lading;
	var returnw=argget+arg+'@'+lading+'#'+tsa;
	return returnw
}

function chem_getml(arg)
{
	var start=0;
	var lengte=arg.length;
	while(IQI_parseInt(arg.charAt(start))!=arg.charAt(start) && start<lengte) start++;
	return(arg.slice(0,start))
}

function chem_getaan(arg)
{
	var start=0;
	arg=arg.replace(/ /gi, '')
	arg=arg.replace(/	/gi, '') //tab
	var lengte=arg.length;
	while(IQI_parseInt(arg.charAt(start))!=arg.charAt(start) && start<lengte) start++;
	if(start>=lengte) var retw=1;
	else var retw=arg.slice(start,lengte-start+2);
	return retw;
}

function chem_geenhaakjes(arg)
{
	lukt=true;
	var tmptab=arg.split('(')
	
	var st=-1
	if( tmptab[0]!='') {st=0;retwrd=tmptab[0];}
	else retwrd="";
	for(var x=tmptab.length-1; x>st;x--)
	{
		var tmptab2=tmptab[x].split(')')
		if(tmptab2.length!=2) {lukt=false; x=-10}
		else
		{
			var lengte=tmptab2[1].length;
			var start=0;
			while(IQI_parseInt(tmptab2[1].charAt(start))==tmptab2[1].charAt(start) && tmptab2[1].charAt(start+1)!='@' && start<lengte) start++;
			var argget=tmptab2[1].slice(0,start)
			if(IQI_parseInt(argget)==0) argget=1;
			for(var y=0; y<argget; y++) retwrd+=tmptab2[0];
			retwrd+=tmptab2[1].slice(start, lengte-start+1);
		}
	}
	if(lukt) return retwrd;
	else return arg;
}

function chem_getlading(arg)
{
	var lading=0
	var macht=1
	var plusmin=1
	var alleenl=false;
	for(var x=arg.length-1; x>=0; x--)
	{
		if(arg.charAt(x)=='@')		// dit heeft met lading te maken...
		{
			if(arg.charAt(x-1)=='+') {plusmin=1;macht=1;alleenl=true;x--}
			else
			if(arg.charAt(x-1)=='-') {plusmin=-1;macht=1;alleenl=true;x--}
			else
			{
				lading=IQI_parseInt(lading)+IQI_parseInt(macht*plusmin*IQI_parseInt(arg.charAt(x-1)));
				macht*=10;
				alleenl=false;
				x--
			}
		}
		else if(alleenl) {lading=IQI_parseInt(lading+plusmin);alleenl=false;}
	}
	if(alleenl) {lading=IQI_parseInt(lading+plusmin);alleenl=false;}
	return lading;
}

function chem_add_p_left()
{
	Q_KeyDown=false;
	Q.Key=60;
	cheminvoer_eval();
}

function chem_add_p_right()
{
	Q_KeyDown=false;
	Q.Key=62;
	cheminvoer_eval();
}

function chem_add_p_even()
{
	Q_KeyDown=false;
	Q.Key=61;
	cheminvoer_eval();
}