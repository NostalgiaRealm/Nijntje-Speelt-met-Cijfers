//	Reinder Nijhoff
//
//	13:55 10-12-01

function popupflash_Init()
{
	var arg="<object classid=\"clsid:D27CDB6E-AE6D-11cf-96B8-444553540000\" codebase=\"http:http://download.macromedia.com/pub/shockwave/cabs/flash/swflash.cab#version=4,0,2,0\" width="+Q.breed+" height="+Q.hoog+">"
	arg+="<param name=movie value=\""+Q.Swf+"\"><param name=quality value=high>"
	arg+="<embed src=\""+Q.Swf+"\" quality=high pluginspage=\"http://www.macromedia.com/shockwave/download/index.cgi?P1_Prod_Version=ShockwaveFlash\" type=\"application/x-shockwave-flash\" width="+Q.breed+" height="+Q.hoog+">"
	arg+="</embed></object>"
	if(Q.Swf!="") ChQ(arg)
	ChAn(Q.Vraag)
}

function popupflash_Evaluate()
{
	ChQ(" ");
	if(Q.FUT!="") SwVv(Q.FUT);
	else Q.HdQ2(true);
}