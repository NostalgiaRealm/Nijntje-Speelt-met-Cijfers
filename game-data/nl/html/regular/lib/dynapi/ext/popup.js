//	Reinder Nijhoff
//

Q_SwQF+="EvalPopup(\"QUESTION\", \"OPEN\");"
Q_SwQF+="EvalPopup(\"ANSWER\", \"OPEN\");"
Q_SwFbF+="EvalPopup(\"FEEDBACK\", \"OPEN\");"
Q_SwFbTF+="EvalPopup(\"FEEDBACK_TRUE\", \"OPEN\");"
Q_SwFbFF+="EvalPopup(\"FEEDBACK_FALSE\", \"OPEN\");"
Q_SwTipF+="EvalPopup(\"HINT\", \"OPEN\");"

var POPUP_CHANGEQUESTION=true
var POPUP_CHANGEQUESTION_FUNC="PopupChQ"
var POPUP_CHANGEQUESTION_ICON="lib/images/icons/text.gif"

var POPUP_CHANGEFEEDBACK=true;
var POPUP_CHANGEFEEDBACK_FUNC="PopupChFb"
var POPUP_CHANGEFEEDBACK_ICON="lib/images/icons/text.gif"

var POPUP_CHANGEANSWER=true
var POPUP_CHANGEANSWER_FUNC="PopupChAn"
var POPUP_CHANGEANSWER_ICON="lib/images/icons/text.gif"

function PopupChAn(arg) { Q.FirstTime=true;ChAn( arg.replace(/#~#034;/gi, '\"')); }
function PopupChQ(arg) { Q.FirstTime=true;ChQ( arg.replace(/#~#034;/gi, '\"')); }
function PopupChFb(arg) 
{ 
	Q.FirstTime=true;
	Q.FA[1].textdiv.setHTML(arg.replace(/#~#034;/gi, '\"'))
	Q.FA[1].Resize()
	Q.FA[2].textdiv.setHTML(arg.replace(/#~#034;/gi, '\"'))
	Q.FA[2].Resize()
}

function GetFuncPopup(type, arg)
{
	var retstr=""
	var tab=arg.split('#Q#')
	var str=""

	if(Q_Debug) alert('popup: '+tab)

	for(var tl=0; tl<tab.length; tl++)
	{
		var tab2=tab[tl].split('#X#')
		if(tab2.length>1)
		{
			str+="[ "
			for(var tl2=0; tl2<tab2.length-1; tl2++)
				str+="'"+tab2[tl2]+"', "
			str+="'"+tab2[ tab2.length-1 ]+"' ]"
		}
		else str+="'"+tab2[ 0 ]+"'";
		if(tl<tab.length-1) str+=", ";
	}
	eval('var tmp='+type+'_FUNC')
	retstr=tmp+'('+str+');'
	if(Q_Debug) alert(retstr)	
	return "Q_TIPHIDE="+Q_TIPHIDE+";"+retstr;
}

function ExecPopUp( type, arg )
{
	var tof=false;
	eval('var bekend=typeof( '+type+')||1')
	if(bekend=="boolean") tof=true
	if (Q_Debug) alert(type+', '+tof+', '+bekend)
	if( tof ) eval(GetFuncPopup(type, arg));
}

function IconPopUp( type, arg, spa )
{
	var tof=false;
	var retstr=""
	spa=IQI_parseInt(spa)
	if(Q_Debug) alert(type+', '+arg+', '+spa)
	eval('var bekend=typeof( '+type+')||1')
	if(bekend=="boolean") tof=true
	if (Q_Debug) alert(type+', '+tof+', '+bekend)
	if( tof )
	{
		retstr+="<a href=\"javascript:"+GetFuncPopup(type, arg)+'\";><img src='
		if(spa>0) tmp="lib/images/icons/spa_"+spa+".gif"; 
		else eval('tmp='+type+'_ICON');
		retstr+=tmp+' widht=25 heigth=25 border=0></a> '
	//	retstr=retstr.replace(/#@#/g,'#~#')
		return retstr;
	}
	else return "";
}

function EvalPopup(ev, ic)
{
	for(var x=0; x<Q.Popup.length; x++)
	{
		if(Q.Popup[x].event.indexOf("HIDE")>=0) Q_TIPHIDE=true; else Q_TIPHIDE=false;
		if(ic=="OPEN") if(Q.Popup[x].event.indexOf(ev+"_OPEN")>=0) ExecPopUp( Q.Popup[x].type, Q.Popup[x].args );
	}
}

function SwPopup(num)
{
	num--;
	if(num<Q.Popup.length) ExecPopUp( Q.Popup[num].type, Q.Popup[num].args );
}

function ToolbarPopup(ev, ic, obj)
{
	for(var x=0; x<Q.Popup.length; x++)
	{
		if(Q.Popup[x].event.indexOf("HIDE")>=0) Q_TIPHIDE=true; else Q_TIPHIDE=false;
		if(ic=="BUTTON") if(Q.Popup[x].event.indexOf(ev+"_BUTTON")>=0)
		{
			var tof=false;
			var type=Q.Popup[x].type
			eval('var bekend=typeof( '+type+')||1')
			if(bekend=="boolean") tof=true
			var tmp=""
			eval('tmp='+type+'_ICON');
			if(tof)
			{
				obj.addicon( tmp, GetFuncPopup(Q.Popup[x].type, Q.Popup[x].args), 'right');
			}
		}
		if(ev=="SPA") if(Q.Popup[x].event.indexOf("SPA_")>=0)
		{
			var tof=false;
			var type=Q.Popup[x].type
			eval('var bekend=typeof( '+type+')||1')
			if(bekend=="boolean") tof=true
			if(tof)
			{
				obj.addicon( 'lib/images/icons/spa_'+Q.Popup[x].event.charAt(Q.Popup[x].event.indexOf("SPA_")+4)+'.gif', GetFuncPopup(Q.Popup[x].type, Q.Popup[x].args), Q.Popup[x].event.charAt(Q.Popup[x].event.indexOf("SPA_")+4));
			}
		}
		if(ic=="OPEN") if(Q.Popup[x].event.indexOf(ev+"_OPEN")>=0) ExecPopUp( Q.Popup[x].type, Q.Popup[x].args );
	}
}
