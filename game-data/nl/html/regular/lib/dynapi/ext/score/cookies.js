//	Reinder Nijhoff
//
//	10:43 12-2-01	-- bestand gemaakt..
//

DynAPI.include('core.ext.cookies.js')

Q_InitF+="co_check_curst();"	// check current state...
// WN Hack
//Q_StatusF+="Q_CoMin.moveTo(10,(is.ie?document.body.scrollTop:window.pageYOffset)+16);"
Q_HdQF += "co_exportdata();"
Q_SwQF += "Q_Co.last=self.location.href.split('#')[0]+\"#\"+Q.FileName;"

var Q_CoMin
var Q_Co = new LO()
Q_Co.scroll=false;
Q_Co.id="cookiescore";
Q_Co.bgcolor=Q_C3;

function co_check_curst()
{
//	creeer Q_Co..
	Q_Co.Create();
//	maal layer...
	Q_CoMin=new DynLayer('Q_CoMin',532,52,57,19)
	DynAPI.document.addChild(Q_CoMin)
	Q_CoMin.setZIndex(3)
	Q_CoMin.setBgImage('lib/images/score/score_button.gif')
	myListener = new EventListener(Q_CoMin)
	myListener.onmousedown=co_sw_score
	Q_CoMin.addEventListener(myListener)
//	leest huidige staat in...
	cur=Q_Co.co_cur=DynAPI.cookies.readCookie('IQI_currentstate')||" ";
	update=Q_Co.update=co_get_val( cur, "update" )||0
	active=Q_Co.active=co_get_val( cur, "active")||1
	Q_Co.userdat=co_get_val( cur, "userdat")||"userguest"
	Q_Co.questdat=co_get_val( cur, "questdat")||"questguest"

	if(active==1) active=Q_Co.active=false;

	Q_Co.name=co_get_val( cur, "name" )||""
	var now=co_get_time()
//	is er ingelogd?
	if( active=="true" ) // er is ingelogd..
	{
//	is er meer dan een uur verstreken na vorige update?
		if(now-update>10000) // meer dan een uur, log opnieuw in..	10000
		{
			co_login(Q_Co.name)
		}
		else co_set();
	}
	else
	{	// login..
		co_login("")
	}
	co_write_cur()
}

function co_login(arg)
{
	var str="<img src=lib/images/score/login.gif width=300 height=56><br>"
	str+="Door het invullen van deze gegevens kunnen je resultaten worden opgeslagen.<br>"
	str+="<form name=\"co_login\"><table width=\"100%\" border=\"0\" cellspacing=\"0\" cellpadding=\"0\">"
	str+="<tr><td>&nbsp;</td><td><div align=\"right\">name : &nbsp;</div></td>"
	str+="<td><input "+Q_FStyle+" type=\"text\" name=\"name\" value=\""+arg+"\" onBlur=key_init(); onKeyDown=key_dinit();></td><td>&nbsp;</td></tr>"
	str+="<tr><td>&nbsp;</td><td><div align=\"right\">password : &nbsp;</div></td>"
	str+="<td><input "+Q_FStyle+" type=\"password\" name=\"pass\"  value=\"\" onBlur=key_init(); onKeyDown=key_dinit();></td><td>&nbsp;</td></tr>"
	str+="</table></form><div align=\"right\">"
	str+="<a href=javascript:co_get_login();>"
	str+="<img src=lib/images/score/login_button.gif width=57 height=19 border=0></a> "
	str+="<img src=lib/images/score/leeg_button.gif width=19 heigth=19></div>"

	Q_Co.textdiv.setHTML(str)
	co_sw_max()
	if(arg!="") IQI_findObj("co_login").pass.focus(); else IQI_findObj("co_login").name.focus();
}

function co_get_login()
{
	Q_Co.name=IQI_findObj("co_login").name.value
	Q_Co.pass=IQI_findObj("co_login").pass.value

	if( Q_Co.name!="" && Q_Co.pass!="")
	{
		Q_Co.now=co_get_time()

		Q_Co.userdat="user"+Q_Co.name+co_encr(Q_Co.pass)
		Q_Co.questdat="quest"+Q_Co.name+co_encr(Q_Co.pass)
		co_write_cur()
		if( co_get_val( (DynAPI.cookies.readCookie(Q_Co.userdat)||""), 'exist')!="")
		{	// user eerder ingelogd op deze computer...
			//alert('eerder ingelogd')
			co_set()
		}
		else	// eerste keer inloggen of typefout..
		{
			//alert('eerste keer ingelogd')
			co_get_pers()
		}
	}
	else alert('Je moet zowel een naam als een wachtwoord geven.');
}

function co_encr(arg)
{
	getal=12543324;
	for(var x=0; x<arg.length; x++) getal+=arg.charCodeAt(x)||1;
	return getal;
}

function co_write_cur()
{
	var str="¤update="+co_get_time()
	str+="¤name="+(Q_Co.name||"")
	str+="¤active="+Q_Co.active
	str+="¤userdat="+(Q_Co.userdat||"userguest")
	str+="¤questdat="+(Q_Co.questdat||"questguest")
	str+="¤"
	DynAPI.cookies.saveCookie('IQI_currentstate', str, 999)
}

function co_sw_min()
{
	Q_CoMin.setVisible(true);
	Q_Co.Hide()
}

function co_sw_max()
{
	Q_CoMin.setVisible(false);
	Q_Co.Resize()
	Q_Co.maindiv.setZIndex(2)
	Q_Co.maindiv.moveTo( Q_TIPL, Q_TIPR)
	Q_Co.Show()
}

function co_sw_score()
{
	//co_importdata()
	var glstr=Q_Co.gl
	var grstr=Q_Co.gr
	var rdstr=Q_Co.rd
	var lengte=Q_Co.gm
	var str="<br>"+lengte+" questions<br><br>"
	str+="<table width=\"100%\" border=\"0\" cellspacing=\"0\" cellpadding=\"0\">"
	str+="<tr><td valign=\"top\" width=14%>"
	str+=IQI_parseInt(100*grstr/lengte)+"%</td><td valign=\"top\"><img src=lib/images/score/score_green.gif height=20 width="+IQI_parseInt(300*grstr/lengte)+"><br><br></td></tr><td valign=\"top\">"
	str+=IQI_parseInt(100*glstr/lengte)+"%</td><td valign=\"top\"><img src=lib/images/score/score_yellow.gif height=20 width="+IQI_parseInt(300*glstr/lengte)+"><br><br></td></tr><td valign=\"top\">"
	str+=IQI_parseInt(100*rdstr/lengte)+"%</td><td valign=\"top\"><img src=lib/images/score/score_red.gif height=20 width="+IQI_parseInt(300*rdstr/lengte)+"><br><br></td></tr></table>"
	str+="<div align=\"right\">"
	str+="<A HREF=javascript:co_reset();>"
	str+="<img src=lib/images/score/reset_button.gif width=57 height=19 border=0></a> "
	str+="<img src=lib/images/score/leeg_button.gif width=19 heigth=19></div>"

	Q_Co.textdiv.setHTML(co_get_caption()+str)
	co_sw_max()
}

function co_get_val( arg, zk )
{
	zk="¤"+zk+"="
	var inx=arg.indexOf(zk);
	if( inx<0 ) return "";
	else return( arg.substring( arg.indexOf("=", inx+1)+1, arg.indexOf("¤", inx+1) ) );
}

function co_get_time()
{
	var now=new Date();
	var hours = now.getHours()
	var minutes = now.getMinutes()
	var seconds = now.getSeconds()
	var day = now.getDate()
	var month = now.getMonth()+1
	var year = now.getFullYear()

	var time = "" + year
	time += ((month<10)? "0" : "")+month
	time += ((day<10)? "0" : "")+day
	time += ((hours<10)? "0" : "")+ hours
	time += ((minutes<10)? "0" : "")+minutes
	time += ((seconds<10)? "0" : "")+seconds	
	return time
}

function co_logout()
{
	if( confirm('Weet je zeker dat je uit wil loggen?') )
	{
		Q_Co.active=false;
		if(Q_Q.length>0) if(!Q.FirstTime) Q.HdQ2();
		co_write_cur()
		co_login("")
	}
}

function co_add(arg1, arg2)
{
	if(!DynAPI.cookies.saveCookie(arg1, (DynAPI.cookies.readCookie(arg1)||"")+arg2, 99)) co_sw_mail()
}

function co_get_caption()
{
	var str="<div align=\"right\">"
	str+="<a href=javascript:co_logout();>"
	str+="<img src=lib/images/score/logout_button.gif width=57 height=19 border=0 alt=\"hiermee stop je de registratie van jouw antwoorden\"></a> "
	str+="<a href=javascript:co_sw_score();>"
	str+="<img src=lib/images/score/score_button.gif width=57 height=19 border=0 alt=\"korte weergave van jouw resultaten\"></a> "
	str+="<a href=javascript:co_sw_pers();>"
	str+="<img src=lib/images/score/personal_button.gif width=57 height=19 border=0 alt=\"je persoonlijke gegevens\"></a> "
	str+="<a href=javascript:co_goto_last();>"
	str+="<img src=lib/images/score/proceed_button.gif width=57 height=19 border=0 alt=\"ga door met de laatst gemaakte vraag\"></a> "
	str+="<a href=javascript:co_sw_mail();>"
	str+="<img src=lib/images/score/mail_button.gif width=57 height=19 border=0 alt=\"mail je resultaten\"></a> "
	str+="<a href=javascript:co_get_style();>"
	str+="<img src=lib/images/score/layout_button.gif width=57 height=19 border=0 alt=\"hier kun je kleur, lettertype en lettergrootte aanpassen\"></a> "
	str+="<a href=javascript:co_sw_min();>"
	str+="<img src=lib/images/score/min_button.gif width=19 height=19 border=0 alt=\"minimaliseer scherm\"></a></div>"
	//str+="<br><img src=lib/images/spacer.gif width=300 height=1><br>"

	return str;
}

function co_exportdata()
{
	if(score.vraagdata[ score.vragengemaakt ].ok) okstr='true'; else okstr='false'
	var str="¤file="+score.vraagdata[score.vragengemaakt ].filename+'¤'+
	"¤ok="+okstr+
//	"¤ti="+Convert2Time(score.vraagdata[score.vragengemaakt ].start_time)+
//	"¤dt="+Convert2Date(score.vraagdata[score.vragengemaakt ].start_time)+
//	'¤tt='+score.vraagdata[score.vragengemaakt ].end_time+
//	"¤think="+score.vraagdata[score.vragengemaakt ].end_think_time+
	"¤pog="+score.vraagdata[ score.vragengemaakt ].pogingen+"¤"
	co_add(Q_Co.questdat, str+"§")

// update score..
	Q_Co.gm++;
	if(score.vraagdata[ score.vragengemaakt ].ok)
	{
		if(score.vraagdata[ score.vragengemaakt ].pogingen>1) Q_Co.gl++; else Q_Co.gr++;
	}
	else Q_Co.rd++;
	co_wr_pers()
}

function co_importdata()
{
	if(Q_Q.length>0) if(!Q.FirstTime) Q.HdQ2();
	var qstr=DynAPI.cookies.readCookie(Q_Co.questdat)||""

	if(Q_Debug) alert('import '+Q_Co.questdat+':\n\n'+qstr)

	score.vragengemaakt=0;
	score.vraagdata=new Array();
	score.vraagdata[ 0 ] = new vraagdata()

	if(qstr!="")
	{
		var tabel=qstr.split('§')
		for(var x=0; x<tabel.length-1; x++)
		{
			str=tabel[x];
			score.vragengemaakt++;
			score.currentvraag=score.vragengemaakt
			var tl=score.vragengemaakt;
			score.vraagdata[ tl ] = new vraagdata()
			score.vraagdata[ tl ].ok = co_get_val( str, "ok" );
			score.vraagdata[ tl ].filename = co_get_val( str, "file" );
//			score.vraagdata[ tl ].start_time = co_get_val( str, "dt" )+co_get_val( str, "ti" );
//			score.vraagdata[ tl ].end_time = co_get_val( str, "tt" );
//			score.vraagdata[ tl ].end_think_time = co_get_val( str, "think" );
			score.vraagdata[ tl ].pogingen = co_get_val( str, "pog" );
		}
	}
}

function co_set()
{
	Q_Co.active=true;
	co_set_style()
	co_write_cur()
	//co_wr_pers()
	co_sw_min()
	co_set_style()
	co_importdata()
	var ic=Q_ImgL||true
	if(ic!=true)
	{
		for(var y=0; y<Q_VvVraag.length; y++)
		{
			IQI_swapImage('QQ_Img'+Q_VvVraag[y][2],'','lib/images/linkicons/question.gif',1);
			for(var x=1; x<score.vraagdata.length; x++)
			if( Q_VvVraag[y][1] == score.vraagdata[x].filename.toLowerCase())
			{
				if(score.vraagdata[x].ok=="true")
				{
					if(score.vraagdata[x].pogingen>1 )
					IQI_swapImage('QQ_Img'+Q_VvVraag[y][2],'','lib/images/linkicons/half.gif',1);
					else IQI_swapImage('QQ_Img'+Q_VvVraag[y][2],'','lib/images/linkicons/correct.gif',1);
				}
				else IQI_swapImage('QQ_Img'+Q_VvVraag[y][2],'','lib/images/linkicons/wrong.gif',1);
			}
		}
	}
}

function co_get_pers()
{
	var str="<img src=lib/images/score/newuser.gif width=300 height=56><br>"
	str+="<form name=\"co_get_pers\"><table width=\"100%\" border=\"0\" cellspacing=\"0\" cellpadding=\"0\">"
	str+="<tr><td>&nbsp;</td><td><div align=\"right\">voornaam : &nbsp;</div></td>"
	str+="<td><input "+Q_FStyle+" type=\"text\" name=\"fname\" value=\"\" onBlur=key_init(); onKeyDown=key_dinit();></td><td>&nbsp;</td></tr>"
	str+="<tr><td>&nbsp;</td><td><div align=\"right\">achternaam : &nbsp;</div></td>"
	str+="<td><input "+Q_FStyle+" type=\"test\" name=\"lname\" value=\"\" onBlur=key_init(); onKeyDown=key_dinit();></td><td>&nbsp;</td></tr>"
	str+="<tr><td>&nbsp;</td><td><div align=\"right\">email : &nbsp;</div></td>"
	str+="<td><input "+Q_FStyle+" type=\"test\" name=\"email\" value=\"\" onBlur=key_init(); onKeyDown=key_dinit();></td><td>&nbsp;</td></tr>"
	str+="<tr><td>&nbsp;</td><td><div align=\"right\">schoolsoort : &nbsp;</div></td>"
	str+="<td>"
	str+="<select "+Q_FStyle+" name=\"klas\" >"
	str+="<option value=\"VMBO\">  VMBO </option>"
	str+="<option value=\"HAVO\">  HAVO </option>"
	str+="<option value=\"VWO\" >  VWO  </option>"
      str+="</select>"
	str+="</td><td>&nbsp;</td></tr>"
	str+="</table></form><div align=\"right\">"
	str+="<a href=javascript:co_get_pers_frm();>"
	str+="<img src=lib/images/score/apply_button.gif width=57 height=19 border=0></a> "
	str+="<a href=javascript:co_login(\"\");>"
	str+="<img src=lib/images/score/cancel_button.gif width=57 height=19 border=0></a> "
	str+="<img src=lib/images/score/leeg_button.gif width=19 heigth=19></div>"

	Q_Co.textdiv.setHTML(str)
	co_sw_max()
	IQI_findObj("co_get_pers").fname.focus();
}

function co_get_pers_frm()
{
	Q_Co.fname=IQI_findObj("co_get_pers").fname.value
	Q_Co.lname=IQI_findObj("co_get_pers").lname.value
	Q_Co.klas=IQI_findObj("co_get_pers").klas.value
	Q_Co.email=IQI_findObj("co_get_pers").email.value
	Q_Co.face="Arial, Helvetica, sans-serif"
	Q_Co.size="2"
	Q_Co.kleur="black"
	co_wr_pers()
	co_set()
}

function co_wr_pers()
{
	var str="¤fname="+(Q_Co.fname||"-")
	str+="¤lname="+(Q_Co.lname||"-")
	str+="¤klas="+(Q_Co.klas||"-")
	str+="¤email="+(Q_Co.email||"info@intraquest.nl")
	str+="¤exist=yes"
	str+="¤face="+(Q_Co.face||"Arial, Helvetica, sans-serif")
	str+="¤size="+(Q_Co.size||"2")
	str+="¤kleur="+(Q_Co.kleur||"black")
	str+="¤last="+(Q_Co.last||"")
	str+="¤rd="+(Q_Co.rd||"0")
	str+="¤gr="+(Q_Co.gr||"0")
	str+="¤gm="+(Q_Co.gm||"0")
	str+="¤gl="+(Q_Co.gl||"0")+"¤"
	DynAPI.cookies.saveCookie(Q_Co.userdat, str, 999)
}


function co_sw_pers()
{
	var perstr=DynAPI.cookies.readCookie(Q_Co.userdat)
	var str="<br>"
	str+="<table width=\"100%\" border=\"0\" cellspacing=\"0\" cellpadding=\"0\">"
	str+="<tr><td width=40%>"
	str+="voornaam : </td><td valign=\"top\">"+co_get_val( perstr, "fname" )+" <br><br></td></tr><td>"
	str+="achternaam : </td><td valign=\"top\">"+co_get_val( perstr, "lname" )+" <br><br></td></tr><td>"
	str+="email : </td><td valign=\"top\">"+co_get_val( perstr, "email" )+" <br><br></td></tr><td>"
	str+="schoolsoort : </td><td valign=\"top\">"+co_get_val( perstr, "klas" )+" <br><br></td></tr></table>"
	str+="<div align=\"right\">"
	str+="<A HREF=javascript:co_edit_pers();>"
	str+="<img src=lib/images/score/edit_button.gif width=57 height=19 border=0></a> "
	str+="<img src=lib/images/score/leeg_button.gif width=19 heigth=19></div>"


	Q_Co.textdiv.setHTML(co_get_caption()+str)
	co_sw_max()
}

function co_set_style()
{
	var qstr=DynAPI.cookies.readCookie(Q_Co.userdat)||""
	Q_Co.face=co_get_val( qstr, "face" )||"Arial, Helvetica, sans-serif"
	Q_Co.size=co_get_val( qstr, "size" )||"2"
	Q_Co.kleur=co_get_val( qstr, "kleur" )||"black"
	Q_Style = '<font face=\"'+Q_Co.face+'\" size='+Q_Co.size+' color='+Q_Co.kleur+' style=\"font-style: normal; text-decoration: none\">'
	Q_Co.rd=co_get_val( qstr, "rd" )||"0"
	Q_Co.gr=co_get_val( qstr, "gr" )||"0"
	Q_Co.gl=co_get_val( qstr, "gl" )||"0"
	Q_Co.fname=co_get_val( qstr, "fname" )||"-"
	Q_Co.lname=co_get_val( qstr, "lname" )||"-"
	Q_Co.klas=co_get_val( qstr, "klas" )||"-"
	Q_Co.gm=co_get_val( qstr, "gm" )||"0"
	Q_Co.email=co_get_val( qstr, "email" )||"info@intraquest.nl"
	Q_Co.last=co_get_val( qstr, "last" )||"#"}

function co_get_style()
{
	Q_Co.face="Arial, Helvetica, sans-serif"
	Q_Co.size="2"
	Q_Co.kleur="black"
	str=co_get_caption()
	str+="<form name=\"co_get_style\"><table width=\"100%\" border=\"0\" cellspacing=\"0\" cellpadding=\"0\">"
 	str+="<tr><td valign=\"top\" width=14%>font : &nbsp;</div></td>"
	str+="<td>"
	str+="<select "+Q_FStyle+" name=\"font\" onChange=Q_Co.face=value;>"
      str+="<option value=\"Arial,~Helvetica,~sans-serif\" selected>Arial</option>"
      str+="<option value=\"#~#034;Times~New Roman#~#034;, Times,~serif\">Times New Roman</option>"
      str+="<option value=\"#~#034;Courier~New#~#034;,~Courier,~mono\">Courier</option>"
      str+="<option value=\"Georgia,~#~#034;Times~New Roman#~#034;,~Times,~serif\">Georgia</option>"
      str+="<option value=\"Verdana,~Arial,~Helvetica,~sans-serif\">Verdana</option>"
      str+="<option value=\"Garamond\">Garamond</option>"
      str+="<option value=\"Arial,~Helvetica,~sans-serif\">  -- default -- </option>"
      str+="</select>"
	str+="</td></tr>"
	str+="<tr><td valign=\"top\" width=14%>font color : &nbsp;</div></td>"
	str+="<td>"
	str+="<select "+Q_FStyle+" name=\"kleur\" onChange=Q_Co.kleur=value;>"
	str+="<option value=\"black\" selected>black</option>"
	str+="<option value=\"blue\">blue</option>"
	str+="<option value=\"brown\">brown</option>"
	str+="<option value=\"gray\">gray</option>"
	str+="<option value=\"green\">green</option>"
	str+="<option value=\"pink\">pink</option>"
	str+="<option value=\"purple\">purple</option>"
	str+="<option value=\"red\">red</option>"
	str+="<option value=\"white\">white</option>"
	str+="<option value=\"yellow\">yellow</option>"
	str+="<option value=\"black\">  -- default -- </option>"
	str+="</select>"
	str+="</td></tr>"
	str+="<tr><td valign=\"top\" width=14%>tekstgrootte : &nbsp;</div></td>"
	str+="<td>"
	str+="<select "+Q_FStyle+" name=\"grootte\" onChange=Q_Co.size=value;>"
	str+="<option value=\"1\">1</option>"
	str+="<option value=\"2\" selected>2</option>"
	str+="<option value=\"3\">3</option>"
	str+="<option value=\"4\">4</option>"
	str+="<option value=\"5\">5</option>"
	str+="<option value=\"2\"> -- default -- </option>"
      str+="</select>"
	str+="</td></tr></table></form><div align=\"right\">"
	str+="<a href=javascript:co_wr_pers();co_set_style();co_sw_score();>"
	str+="<img src=lib/images/score/apply_button.gif width=57 height=19 border=0></a> "
	str+="<a href=javascript:co_sw_score();>"
	str+="<img src=lib/images/score/cancel_button.gif width=57 height=19 border=0></a> "
	str+="<img src=lib/images/score/leeg_button.gif width=19 heigth=19></div>"

	Q_Co.textdiv.setHTML(str)
	co_sw_max()
}

function co_sw_mail()
{
	var space=co_get_space()

	str=co_get_caption()
	str+="<table width=\"100%\" border=\"0\" cellspacing=\"0\" cellpadding=\"0\">"
	str+="<tr><td colspan=2><br>"
	str+="Er is slechts een beperkte hoeveelheid geheugen beschikbaar om de resultaten van u vragen bij te houden.<br>"
	str+="De indicator hieronder geeft aan hoeveel geheugen u al heeft gebruikt. U kunt u resultaten mailen (of naar de server sturen) door op send te klikken. Nadat u resultaten zijn verwerkt wordt het geheugen weer vrij gemaakt."
	str+="<br></td></tr>"
	str+="<tr><td valign=\"top\" width=14%><br>"
	if(space<50) str+=IQI_parseInt(space)+"%</td><td valign=\"top\"><br><img src=lib/images/score/score_green.gif height=20 width="+IQI_parseInt(300*space/100)+"><br><br></td></tr><td valign=\"top\">";
	else
	if(space<80) str+=IQI_parseInt(space)+"%</td><td valign=\"top\"><br><img src=lib/images/score/score_yellow.gif height=20 width="+IQI_parseInt(300*space/100)+"><br><br></td></tr><td valign=\"top\">";
	else
	str+=IQI_parseInt(space)+"%</td><td valign=\"top\"><br><img src=lib/images/score/score_red.gif height=20 width="+IQI_parseInt(300*space/100)+"><br><br></td></tr>";
	str+="</table></form><div align=\"right\">"
	str+="<a href=javascript:co_clear_mail();>"
	str+="<img src=lib/images/score/clear_button.gif width=57 height=19 border=0></a> "
	str+="<a href=javascript:co_mail_all();>"
	str+="<img src=lib/images/score/send_button.gif width=57 height=19 border=0></a> "
	str+="<img src=lib/images/score/leeg_button.gif width=19 heigth=19></div>"

	Q_Co.textdiv.setHTML(str)
	co_sw_max()
}

function co_get_space()
{
	var tl=document.cookie.length
	var ll=(DynAPI.cookies.readCookie(Q_Co.questdat)||"").length
	return 100*(ll)/(3700-(tl-ll))
}

function co_reset()
{
	if( confirm('Weet je zeker dat je je score leeg wil maken?') )
	{
		if(Q_Q.length>0) Q.HdQ2();
		co_get_style()
		Q_Co.rd=0;
		Q_Co.gl=0;
		Q_Co.gr=0;
		Q_Co.gm=0;
		co_wr_pers();
		DynAPI.cookies.saveCookie(Q_Co.questdat, "", 99);
		co_importdata();
		co_sw_score();
	}
}

function co_edit_pers()
{
	var str=co_get_caption()
	str+="<form name=\"co_get_pers\"><table width=\"100%\" border=\"0\" cellspacing=\"0\" cellpadding=\"0\">"
	str+="<tr><td width=30%><div align=\"right\">voornaam : &nbsp;</div></td>"
	str+="<td><input "+Q_FStyle+" type=\"text\" name=\"fname\" value=\""+(Q_Co.fname||"-")+"\" onBlur=key_init(); onKeyDown=key_dinit();></td><td>&nbsp;</td></tr>"
	str+="<tr><td><div align=\"right\">achternaam : &nbsp;</div></td>"
	str+="<td><input "+Q_FStyle+" type=\"test\" name=\"lname\" value=\""+(Q_Co.lname||"-")+"\" onBlur=key_init(); onKeyDown=key_dinit();></td><td>&nbsp;</td></tr>"
	str+="<tr><td><div align=\"right\">email : &nbsp;</div></td>"
	str+="<td><input "+Q_FStyle+" type=\"test\" name=\"email\" value=\""+(Q_Co.email||"-")+"\" onBlur=key_init(); onKeyDown=key_dinit();></td><td>&nbsp;</td></tr>"
	str+="<tr><td><div align=\"right\">schoolsoort : &nbsp;</div></td>"
	str+="<td>"
	str+="<select "+Q_FStyle+" name=\"klas\" >"
	str+="<option value=\"VMBO\">  VMBO </option>"
	str+="<option value=\"HAVO\">  HAVO </option>"
	str+="<option value=\"VWO\" >  VWO  </option>"
      str+="</select>"
	str+="</td><td>&nbsp;</td></tr>"
	str+="</table><div align=\"right\">"
	str+="<a href=javascript:co_get_pers_frm();>"
	str+="<img src=lib/images/score/apply_button.gif width=57 height=19 border=0></a> "
	str+="<img src=lib/images/score/leeg_button.gif width=19 heigth=19></div>"

	Q_Co.textdiv.setHTML(str)
	co_sw_max()
}

function co_mail_all()
{
	var glstr=Q_Co.gl
	var grstr=Q_Co.gr
	var rdstr=Q_Co.rd
	var lengte=Q_Co.gm
	var str="intraQuest report%0D%0A%0D%0A"
	str+="Totaal aantal gemaakte vragen is: "+lengte
	str+="%0D%0A%0D%0AHiervan heeft u "+grstr+" vragen in een keer goed gemaakt,"
	str+="%0D%0Au heeft "+glstr+" vragen in meer dan een keer goed gemaakt,"
	str+="%0D%0Aen u heeft "+rdstr+" vragen fout beantwoord.%0D%0A%0D%0A"
/*	str+="Hieronder vind u een overzicht van de laatst door u gemaakte vragen:%0D%0A%0D%0A"

	for(var x=1; x<=score.vragengemaakt; x++)
	{
		if(score.vraagdata[ score.vragengemaakt ].ok)
		{var okstr="goed";} else {var okstr="fout";}
		str+=score.vraagdata[score.vragengemaakt ].filename+": "
		str+=okstr+" beantwoord met "
		str+=" gemaakt op "+Convert2Date(score.vraagdata[score.vragengemaakt ].start_time)+Convert2Time(score.vraagdata[score.vragengemaakt ].start_time)
		str+=" in "+Convert2Date(score.vraagdata[score.vragengemaakt ].start_time)+" seconden "
		str+=score.vraagdata[score.vragengemaakt ].pogingen+" pogingen.%0D%0A"
	}
	str+="einde intraQuest report"
*/
//	str+="Resultaten moesten hier, maar body mag niet langer dan 500 tekens zijn."

	self.location.href="mailto:"+Q_Co.email+"?subject=intraQuest report&body="+escape(str).replace(/%20/g, ' ')

	
//	if( confirm('Weet je zeker dat je geheugen vrij wilt maken?') )
//	{
		co_get_style()
		co_wr_pers();
		DynAPI.cookies.saveCookie(Q_Co.questdat, "", 99);
		co_importdata();
		co_sw_score();
//	}
}

function co_clear_mail()
{
	if( confirm('Weet je zeker dat je geheugen vrij wilt maken?') )
	{
		co_get_style()
		co_wr_pers();
		DynAPI.cookies.saveCookie(Q_Co.questdat, "", 99);
		co_importdata();
		co_sw_score();
	}
}

function co_goto_last()
{
	if( confirm('Wil je verder gaan met de laatst gemaakte vraag?') )
	{
		var href=Q_Co.last.split('#')
		if(href[0]==self.location.href.split('#')[0]) {co_sw_min();SwVv(href[1]);} else {self.location.href=Q_Co.last;}
	}
}