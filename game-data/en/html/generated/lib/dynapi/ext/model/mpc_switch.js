//	Reinder Nijhoff
//

DynAPI.include('core.ext.form.js')

function mpc_switch_Init()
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
		ChQ(test)
	}

	for( var tl=0; tl<Q.Op.length; tl++)
	{
		var val=false;
		eval("if("+Q.Op[tl].toLowerCase()+") val=true");
		if(val)
		{
			Hstr=Q.Fb[tl];
			Hstr=mpc_switch_Replace(Hstr);
			ChAn(Hstr,1)
			return true;
		}
	}
}

function mpc_switch_Replace(arg)
{
	while(arg.indexOf("%")>0)
	{
		tl1=arg.indexOf("%");
		tl2=arg.indexOf("%", tl1+1);
		if(tl1>=0 && tl2>=0)
		{
			arg=mpc_switch_replace_var(arg, arg.substr(tl1+1, tl2-tl1-1) );
		}
		else return arg;
	}
	return arg;
}

function mpc_switch_replace_var(str, val)
{
	var tof=true;
	eval('var bekend=typeof('+val.toLowerCase()+')')
//	alert(bekend);
	if(bekend=="undefined") tof=false;
//	alert(tof+'\n'+val);

	if(tof)
	{
			eval("str=str.replace('%"+val+"%',"+val.toLowerCase()+" );");
	}
	else
	{
			eval("str=str.replace('%"+val+"%','' );");
	}
	return str;
}

function mpc_switch_Evaluate()
{	
}