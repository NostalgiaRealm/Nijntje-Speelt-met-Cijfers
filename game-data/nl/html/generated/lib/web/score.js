//		Reinder Nijhoff	09:30 10-5-01
//

var weburl="http://www.intraquest.nl/ernie/coach/"
var iqiscore_ingelogd=false
var iqiscore_sessionid=""
var iqiscore_lid=""
var iqiscore_adddataloaded=false;

function iqiscore_onload()
{
	parent.opener.scorewindowload=true;
}

function iqiscore_onunload()
{
	parent.opener.scorewindowload=false;
}

function iqiscore_login()
{
	iqiscore_ingelogd=false;
	top.mainFrame.location.href=weburl+"loginform.php";
	top.focus();
	iqiscore_ingelogd=true;
}

function iqiscore_writedata(arg, ok, pog)
{
	if(top.mainFrame.location.href!=weburl+"adddata.php")
	{
		iqiscore_adddataloaded=false;
		top.mainFrame.location.href=weburl+"adddata.php"
		self.focus()
		while(!iqiscore_adddataloaded) {alert('bezig connectie te maken');}
	}
	
	top.mainFrame.dataform[0].value=iqiscore_lid
	top.mainFrame.dataform[1].value=iqiscore_sessionid
	top.mainFrame.dataform[2].value=arg
	top.mainFrame.dataform[3].value=ok
	top.mainFrame.dataform[4].value=pog
	top.mainFrame.dataform.submit.click()
	parent.opener.focus();
}

function iqiscore_session(sessionid, lid)
{
	iqiscore_sessionid=sessionid
	iqiscore_lid=lid
	parent.opener.iqiscore_sessionid=iqiscore_sessionid
	parent.opener.iqiscore_lid=iqiscore_lid

	alert('sessienummer: '+sessionid+'\nleerlingID: '+lid);
	top.mainFrame.location.href=weburl+"adddata.php"
	parent.opener.webingelogd=true;
	parent.opener.focus();
}