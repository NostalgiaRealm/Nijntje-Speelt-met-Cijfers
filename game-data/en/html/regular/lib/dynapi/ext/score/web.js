//		Reinder Nijhoff	09:30 10-5-01
//

Q_HdQF += "webscore();"
Q_InitF += "webchecklogin();"

var scorewindow=false
var webingelogd=false;
var scorewindowload=false;
var iqiscore_sessionid=""
var iqiscore_lid=""

function webscore()
{
	webwindow()
	webchecklogin()
	webwritedata()
}

function webwindow()
{
	if(!scorewindow || scorewindow.closed)
	{
		scorewindowload=false;
		scorewindow=window.open("lib/web/score.htm", "data_registratie", "width=600,height=400" )
		
		while(!scorewindowload){alert('bezig connectie te maken')}
	}
}

function webchecklogin()
{
	webwindow()
	if(!webingelogd)
	{
		scorewindow.topFrame.iqiscore_login();
	}
	else
	{
		scorewindow.topFrame.iqiscore_sessionid=iqiscore_sessionid
		scorewindow.topFrame.iqiscore_lid=iqiscore_lid
	}
}

function webwritedata()
{
	webchecklogin()
	if(webingelogd)
	{
		if(score.vraagdata[ score.vragengemaakt ].ok) var okstr=1; else var okstr=0
		var pog=score.vraagdata[ score.vragengemaakt ].pogingen

		scorewindow.topFrame.iqiscore_writedata("ok="+okstr+"&pog="+pog, okstr, IQI_parseInt(pog));
	}
}