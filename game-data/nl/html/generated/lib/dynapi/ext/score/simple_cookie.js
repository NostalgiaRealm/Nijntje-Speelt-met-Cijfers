DynAPI.include('core.ext.cookies.js')

Q_HdQF += "si_co_endq();"
Q_InitF += "si_init();"

Q_ScoreCookie=Q_ScoreCookie||"dum"

function si_init()
{
	if(Q_ScoreCookieReset||'false'!='false')
	{
		DynAPI.cookies.saveCookie(Q_ScoreCookie+'_s0', "0", 999)
		DynAPI.cookies.saveCookie(Q_ScoreCookie+'_s1', "0", 999)
		DynAPI.cookies.saveCookie(Q_ScoreCookie+'_s2', "0", 999)
	}
}

function si_co_endq()
{

if(Q.RegScore)
{
	var sc=""

	if(score.vraagdata[ score.vragengemaakt ].ok) 
	{
		if(score.vraagdata[ score.vragengemaakt ].pogingen<2) sc=2; else 
		if(score.vraagdata[ score.vragengemaakt ].pogingen<4) sc=1; else sc=0;
	}
	else sc=0;

	if( sc==0)
	{
		DynAPI.cookies.saveCookie(Q_ScoreCookie+'_s0', ""+(IQI_parseInt(DynAPI.cookies.readCookie(Q_ScoreCookie+'_s0'))+1), 999)
		DynAPI.cookies.saveCookie('_s0', ""+(IQI_parseInt(DynAPI.cookies.readCookie('_s0'))+1), 999)
	}
	else
	{
		if( sc==1)
		{
			DynAPI.cookies.saveCookie(Q_ScoreCookie+'_s1', ""+(IQI_parseInt(DynAPI.cookies.readCookie(Q_ScoreCookie+'_s1'))+1), 999)
			DynAPI.cookies.saveCookie('_s1', ""+(IQI_parseInt(DynAPI.cookies.readCookie('_s1'))+1), 999)
		}
		else
		{
			DynAPI.cookies.saveCookie(Q_ScoreCookie+'_s2', ""+(IQI_parseInt(DynAPI.cookies.readCookie(Q_ScoreCookie+'_s2'))+1), 999)
			DynAPI.cookies.saveCookie('_s2', ""+(IQI_parseInt(DynAPI.cookies.readCookie('_s2'))+1), 999)
		}
	}
}
}