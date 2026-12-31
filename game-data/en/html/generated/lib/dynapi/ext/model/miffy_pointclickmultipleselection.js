//	Reinder Nijhoff
//
//	14:16 12-3-01	-- bestand gemaakt
//
 
DynAPI.include('core.ext.popup.flashnijntje.js');

miffy_nextquestion=false;
miffy_pageupdate=false;

function miffy_Aanwijs_multipleSelection_Init()
{
	Q_SWA=false
	miffy_nextquestion=false;
	Q.QTRUE=false;

	if(Q.FirstTime) 
	{
		Q.An=new Array();
		Q.PopupLow=true
		Q.pattern_array = Q.Pattern.split('|');
		ChQ(Q.pattern_array[0] , 1);
		for(tl=1; tl<=Q.Aantalop; tl++)
		{
			Q.QA[1].AL( "", false, 17, 16);
			Q.QA[1].LA[tl].setBgImage("lib/images/point/markeer.gif");
		}
		Q.QA[1].textdiv.setWidth(10)
		Q.QA[1].textdiv.setWidth(Q.QA[1].textdiv.getContentWidth())
		Q.img_height = Q.QA[1].textdiv.getContentHeight()
		Q.img_width = Q.QA[1].textdiv.getContentWidth()
		Q.res_vert = Q.pattern_array.length-2;
		Q.res_hor = Q.pattern_array[1].length;
		Q.num_hor = IQI_parseInt("" + (Q.img_width)/Q.res_hor);
		Q.num_vert = IQI_parseInt("" + (Q.img_height)/Q.res_vert);
		Q.realres_hor = Q.img_width/Q.res_hor
		Q.realres_vert = Q.img_height/Q.res_vert
	}

	for(tl=1; tl<=Q.Aantalop; tl++)
	{
		Q.QA[1].LA[tl].moveTo(-40,-40)
		Q.QA[1].LA[tl].setZIndex(100)
	}
	Q.pointtel=0;
	Q.Aantalkeren=0;

	Q_TIPHIDE=true;
	if(Q.Vraag!="") SwFlash(Q.Vraag, "");
}

function miffy_Aanwijs_multipleSelection_Calculate(x,y, num)
{ 
	kolom = IQI_parseInt((x*Q.res_hor)/Q.img_width)+1;
	rij = IQI_parseInt((y*Q.res_vert)/Q.img_height)+1;
	rij_inhoud = Q.pattern_array[rij];
	choice = rij_inhoud.toString();
	choice = choice.substring(kolom-1,kolom);
	Q.An[num] = choice;
	if(Q.pointtel<Q.Aantalop-1)
	{
		Q_TIPHIDE=true;
		SwFlash('lib/media/clickagain.swf', '');
	}
	if(Q.pointtel==0) {
		for(var tl=1; tl<Q.Aantalop; tl++) {
			Q.QA[1].LA[tl+1].moveTo(-40,-40)
			Q.QA[1].LA[tl+1].setZIndex(100)
		}
	}
}

function miffy_Aanwijs_multipleSelection_Evaluate()
{ 
	var cor=true;
	Q.Aantalkeren++;
	Q_TIPHIDE=true;
	if(Q.Aantalkeren>=Q_ATK) miffy_nextquestion=true;

	var corstr = "|"+Q.goedgebied.join("|")+"|";
	corstr=corstr.toLowerCase();

	//alert('eval');
	for(tl=0; tl<Q.Aantalop; tl++)
	{
		if( corstr.indexOf(Q.An[tl].toLowerCase()) >= 0)
		{
			corstr = corstr.replace("/\|"+Q.An[tl].toLowerCase()+"\|/gi", "|");
			corstr = corstr.replace("|"+Q.An[tl].toLowerCase()+"|", "|");
			Q.QA[1].LA[tl+1].setBgImage('lib/images/point/markeergoed.gif');
		}
		else
		{
			Q.QA[1].LA[tl+1].setBgImage('lib/images/point/markeerfout.gif');
			cor=false;
		}
	}

	if(cor)
	{
		Q.QTRUE=true;
		miffy_nextquestion=true;
		if(Q.corfb!="") SwFlash(Q.corfb, "");
		if(Q.FinalFbPic!="") ChQ(Q.FinalFbPic , 1);
	}
	else
	{
		if(miffy_nextquestion)
		{
  			if(Q.finalfb!="") SwFlash(Q.finalfb, "");
			if(Q.FinalFbPic!="") ChQ(Q.FinalFbPic , 1);
			point_multi_hide_all();
		}
		else
		{
			Q.pointtel=0;
	  		if(Q.wrongfb!="") SwFlash(Q.wrongfb, "");
		}
	}
}

function point_multi_hide_all()
{
	for(var tl=1; tl<=Q.Aantalop; tl++)
	{
		Q.QA[1].LA[tl].moveTo(-40,-40)
		Q.QA[1].LA[tl].setZIndex(100)
	}
}

function end_flash()
{
	if((Q.Aantalop||'niks')!='niks')
	{
		for(tl=1; tl<=Q.Aantalop; tl++)
		{
			Q.QA[1].LA[tl].moveTo(-100,-100);
		}
	}

	if(!miffy_pageupdate)
	{	//pagina weer bezocht
		miffy_pageupdate=true;
		Q_NijntjeAantal=DynAPI.cookies.readCookie(Q_NijntjePage)||'100';
		if(Q_NijntjeAantal=='100') Q_NijntjeAantal=0;
		Q_NijntjeAantal++;
		DynAPI.cookies.saveCookie(Q_NijntjePage, Q_NijntjeAantal+' ', 999);
	}
	DynAPI.cookies.saveCookie("Niveau", Q_NijntjeNiveau+' ',999);
	if(miffy_nextquestion)
	{
		Q_NijntjeGem++;
		if(Q.QTRUE) 
		{
			Q_NijntjeGoe++;
		}
		else
		{
		}
		if(Q_NijntjeGem==5)
		{
			if(Q_NijntjeGoe>=3) // 3 of meer keer goed..
			{
				Q_NextP=Q_NijntjeGoed
			}
			else	// 3 of meer keer fout..
			{
				if(Q_NijntjeAantal>=3)
				{
					Q_NextP=Q_NijntjeDrieKeerFout
				}
				else
				{
					Q_NextP=Q_NijntjeFout
				}
			}
		}
	//	alert('next question\n\nvraag is '+Q.QTRUE+'\nvragen goed beantwoord is:'+Q_NijntjeGoe+'\nvragen gemaakt: '+Q_NijntjeGem+'\nvolgende pagina: '+Q_NextP+'\npagina bezocht: '+Q_NijntjeAantal+'\nNiveau: '+Q_NijntjeNiveau);
		setTimeout('Q.HdQ()', 2000);
		if(Q.QTRUE) IQI_swapImage('Taart'+Q_NijntjeGem,'','images/piecorrect'+Q_NijntjeGem+'.gif',1);
		else IQI_swapImage('Taart'+Q_NijntjeGem,'','images/pieincorrect'+Q_NijntjeGem+'.gif',1);
	}
	miffy_nextquestion=false;
}