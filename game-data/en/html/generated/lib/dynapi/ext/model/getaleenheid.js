//	Reinder Nijhoff
//
//	11:09 11-12-00	-- check toegevoegd
//	16:27 5-12-00	-- code los van model gemaakt..
//

function getaleneenheid_Init()
{
	ee=IQI_parseInt(Q.ID.charAt(8));	t=10*IQI_parseInt(Q.ID.charAt(9+ee))+IQI_parseInt(Q.ID.charAt(10+ee));
	if(t==0 || IQI_parseInt(Q.CD.charAt(t+1))==1)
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
		ChQ(test)

	// split alle modelantwoorden...
	for(t1=0; t1<Q.Op.length; t1++)
	{
		Q.OpGetal[t1]=""
		Q.OpEenheid[t1]=""
		eindegetal=false
		for(textt1=0; textt1<Q.Op[t1].length; textt1++)
		{
			isgetal=false
			for(getalt1=0; getalt1<Gtnh_getallen.length; getalt1++)
				if(Q.Op[t1].charAt(textt1)==Gtnh_getallen[getalt1])
				{
					if(Q.Op[t1].charAt(textt1)!=" ") Q.OpGetal[t1]+=Q.Op[t1].charAt(textt1)
					isgetal=true
					eindegetal=true
				}
			if(!isgetal && eindegetal) {Q.OpEenheid[t1]+=Q.Op[t1].slice(textt1, Q.Op[t1].length); textt1=Q.Op[t1].length;}
			else
			if(!isgetal) Q.OpEenheid[t1]+=Q.Op[t1].charAt(textt1)
		}
		if(Gtnh_Punt) Q.OpGetal[t1]=Q.OpGetal[t1].replace(/,/gi,'.');
		else Q.OpGetal[t1]=Q.OpGetal[t1].replace(/\./gi,',');
		if(Q_Debug) alert('getal='+Q.OpGetal[t1]+', eenheid='+Q.OpEenheid[t1])
	}
	}

	if((Q.InvZin||1)==1)
	{	// geen invulzin
		Q.InvZin="_";
	}
	if((Q.blankl||1)==1) Q.blankl=0;
	ChAn(InvoerVeld(1,Q.blankl,Q.InvZin.split("_")[0],(Q.InvZin.split("_")[1]||".")), 1)

	Q.An[1]=""
	InvSetT(1,"")
	if(!Q.swunit && Q.crtunit!="") InvSetT(1,Q.crtunit)
}

function getaleneenheid_Evaluate()
{
	returnw = Gtlnhd_match(Q.An[1], Q.OpGetal, Q.OpEenheid, Q.OpAfw)
	if(returnw>-1) SwFbToF( Q.True[ Q.OpFbnr[returnw] ], Q.Fb[ Q.OpFbnr[returnw] ], Q.vv[ Q.OpFbnr[returnw] ] ,'',Q.OpFbnr[returnw])
	else SwFbToF( false, "", "")

	if(!Q.True[ Q.OpFbnr[returnw] ] && Q.swunit && Q.crtunit!="" && Q.IQIKT=="1") InvSetT(1,Q.crtunit);
}

Q_SwQF+="if( IQI_parseInt(Q.ID.charAt(4))>1) HdFbF+=10;"
