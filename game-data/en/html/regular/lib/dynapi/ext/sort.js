//	Reinder Nijhoff
//
//	2:54 5-2-01		-- bestand gemaakt
//

function sort_LA( obj, bg, end, x, on)
{
	var str=""
	var x=x||false
	var ar=new Array();
	Q.volgorde=new Array();
	var tl2=bg
	for(var tl=bg; tl<end; tl++)
	{
		if(x) 
		{
			if(tl>bg) if(obj.LA[tl].x==obj.LA[tl-1].x) obj.LA[tl].moveBy(tl && 1, null);
			if(obj.LA[tl].y<on) {ar[tl2-bg]=make_sort_cijfer(obj.LA[tl2].x)+"  @"+tl;tl2++;}
		}
		else
		{
			if(tl>bg) if(obj.LA[tl].y==obj.LA[tl-1].y) obj.LA[tl].moveBy(null, tl && 1);
			ar[tl-bg]=make_sort_cijfer(obj.LA[tl].y)+"  @"+tl;
		}
	}
	if(ar.length==0) return false;
	ar=ar.sort();
	for(var tl=0; tl<ar.length; tl++)
	{
		Q.volgorde[tl]=ar[tl].slice( ar[tl].indexOf('@')+1, 10);
		str+=obj.LA[ Q.volgorde[tl] ].sortIndex;
	}
	if(Q_Debug) alert('gevonden volgorde: '+str)
	return str;
}

function make_sort_cijfer( arg )
{
	var str="-"
	if(arg<10) str+="0"
	if(arg<100) str+="0"
	if(arg<1000) str+="0"
	str+=arg
	return str;
}

function make_sort_str( txt)
{
	var ar=txt.split(',')
	var str=""
	for(var tl=0; tl<ar.length; tl++)
		str+=String.fromCharCode( IQI_parseInt(ar[tl])+64)
	return str;
}

function sort_direct_match( ar, vg)
{
	var retw=false;
	for(var tl=0; tl<ar.length; tl++)
		if( ar[tl]==vg ) retw=true;
	return retw;
}

function sort_find_best_match( ar, vg )
{
	var bestm=0;
	var bestw=0;
	for(var tl=0; tl<ar.length; tl++)
	{
		if(sort_match( ar[tl], vg )>bestw)
		{
			bestw=sort_match( ar[tl], vg )
			bestm=tl;
		}
		if(Q_Debug) alert(ar[tl]+', '+vg+', match: '+sort_match( ar[tl], vg ) )
	}
	return bestm;
}

function sort_match( arg1, arg2 )
{
	var waarde=0
	var lengte=arg1.length
// eerst directe match..
	if(arg1==arg2) waarde=lengte*100
// zoek eerst brokstukken...
	for(var len=lengte-1; len>1; len--)
		for(var tl=0; tl<lengte-len+1; tl++)
		{
			if( arg2.indexOf( arg1.slice(tl, len+tl) )>=0 ) waarde+=len*10;
		}
// zoek nu aantal letters op de juiste plaats..
	for(var tl=0; tl<lengte; tl++) if( arg1.charAt(tl)==arg2.charAt(tl) ) waarde++;
	if(Q.Debug) alert(arg1+', '+arg2+', match: '+waarde)
	return waarde;
}

function sort_give_comment( obj, ar, vg )
{
	var bestm=-1;
	var tmpstr="";
	var tmpvg="";
// iets vergeten?
	for(var tl=vg.length-1; tl>=0; tl--)
	{
		vgtmp=vg.replace(vg.charAt(tl), '');
		artmp=ar.replace(vg.charAt(tl), '');
		if(vgtmp.length-artmp.length < vg.length-ar.length ) {Q_FbS=sort_get_LA_HTML(obj, vg.charAt(tl))+Q_SortVt;return -1;}
		if(Q_Debug) alert(vg+', '+vgtmp+'\n'+ar+', '+artmp+'\n'+(vgtmp.length-artmp.length)+', '+(vg.length-ar.length))
	}
// iets teveel
	for(var tl=ar.length-1; tl>=0; tl--)
	{
		vgtmp=vg.replace(ar.charAt(tl), '');
		artmp=ar.replace(ar.charAt(tl), '');
		if(vgtmp.length-artmp.length > vg.length-ar.length ) {Q_FbS=sort_get_LA_HTML(obj, ar.charAt(tl))+Q_SortVv;return -1;}
		if(Q_Debug) alert(vg+', '+vgtmp+'\n'+ar+', '+artmp+'\n'+(vgtmp.length-artmp.length)+', '+(vg.length-ar.length))
	}
// daarna het voor achter gebeuren...
	for(var tl=0; tl<vg.length; tl++)
	{
		var zk=vg.charAt(tl)
	//	if( vg.lastIndexOf(zk) == vg.indexOf(zk) ) // letter komt 1 keer voor
		{
			var tmpvg=vg.replace(zk, '');
			// eerst letter voor een ander plaatsen..
			for(var tl2=0; tl2<tmpvg.length; tl2++)
			{
				var tmpstr=tmpvg.slice(0,tl2) + zk + tmpvg.slice(tl2, vg.length)
				if(vg!=tmpstr)
				if( bestm<sort_match( ar, tmpstr ) )
				{
					bestm=sort_match( ar, tmpstr )
					if(tl2==0)	// ervoor..
					{
//alert('tl2=0   '+ar+', '+tmpstr+', '+sort_match(ar, tmpstr) )
						Q_FbS=sort_get_LA_HTML(obj, zk)+' '+Q_MoetV+' '+sort_get_LA_HTML(obj,tmpvg.charAt(tl2))
					}
					else
					{
						if( vg.lastIndexOf( tmpvg.charAt(tl2) ) == vg.indexOf( tmpvg.charAt(tl2) ) )// ervoor
						{
//alert('ervoor:   '+ar+', '+tmpstr+', '+sort_match(ar, tmpstr) )
							Q_FbS=sort_get_LA_HTML(obj, zk)+' '+Q_MoetV+' '+sort_get_LA_HTML(obj,tmpvg.charAt(tl2))
						} 
						else
						{	// erna
//alert('erna:   '+ar+', '+tmpstr+', '+sort_match(ar, tmpstr) )
							Q_FbS=sort_get_LA_HTML(obj, zk)+' '+Q_MoetN+' '+sort_get_LA_HTML(obj,tmpvg.charAt(tl2-1))
						}
					}
				}
			}
		// en tenslotte na de laatse..
			var tmpstr=tmpvg+zk
			if(vg!=tmpstr)
			if( vg.lastIndexOf(zk) == vg.indexOf(zk) ) // letter komt 1 keer voor
			if( bestm<sort_match( ar, tmpstr ) )
			{
				bestm=sort_match( ar, tmpstr )
				Q_FbS=sort_get_LA_HTML(obj, zk)+' '+Q_MoetN+' '+sort_get_LA_HTML(obj,tmpvg.charAt(tl2-1))
			}
		}
	}
	if(Q_Debug) alert(Q_FbS)
}

function sort_get_LA_HTML(obj, arg)
{
	for(var tl=1; tl<obj.LA.length; tl++)
		if( obj.LA[tl].sortIndex==arg) return "#@#039;"+obj.LA[tl].getHTML()+"#@#039;";
}