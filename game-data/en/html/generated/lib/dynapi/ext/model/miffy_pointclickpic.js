//	Reinder Nijhoff
//
//	13:25 3-4-01	-- bestand gemaakt
//

DynAPI.include('core.ext.popup.flashnijntje.js');

miffy_nextquestion=false;
miffy_pageupdate=false;

Q_InitF+="miffy_extra();"
var miffypic = new LO("Q_Tip")

function miffy_extra()
{
	miffypic = new DynLayer('miffypic',100,100,1,1);
	DynAPI.document.addChild(miffypic);
}

function miffy_Aanwijs_Initpic()
{
	Q_SWA=false
	miffy_nextquestion=false;
	if(Q.FirstTime) 
	{
		Q.PopupLow=true
		Q.pattern_array = Q.Pattern.split('|');
		ChQ(Q.pattern_array[0] , 1);
		Q.QA[1].AL( "<img src=\"lib/images/point/markeer.gif\">");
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
		if(Q.Pic!="") miffypic.setHTML(Q.Pic);
		miffypic.setSize(miffypic.getContentWidth(), miffypic.getContentHeight());
		miffypic.moveTo(220,140);
	}
	Q.QA[1].LA[1].moveTo(-40,-40)
	Q.QA[1].LA[1].setZIndex(100)
	for(t1=2; t1<Q.QA[1].LA.length; t1++) Q.QA[1].LA[t1].setVisible(false)
	Q.Ans='0'
	Q.Aantalkeren=0;

	Q_TIPHIDE=true;
	if(Q.Vraag!="") SwFlash(Q.Vraag, "");
	Q.QTRUE=false;
}

function miffy_Aanwijs_Calculatepic(x,y)
{ 
	kolom = IQI_parseInt((x*Q.res_hor)/Q.img_width)+1;
	rij = IQI_parseInt((y*Q.res_vert)/Q.img_height)+1;
	rij_inhoud = Q.pattern_array[rij];
	choice = String(rij_inhoud);
	choice = choice.charAt(kolom-1);
	Q.Ans = choice;
	miffy_Aanwijs_Evaluatepic();
}

function miffy_Aanwijs_Evaluatepic()
{ 
  var gekozenoptie = Q.Ans;
  var tmp
  Ans_number = Q.Fb.length;
  Q.Aantalkeren++;
	Q_TIPHIDE=true;

  if(Q.Aantalkeren>=Q_ATK) miffy_nextquestion=true;

  for (var j = 0; j < Ans_number; j++)
  {
        if ( Q.Op[j].toLowerCase().indexOf(gekozenoptie.toLowerCase())>=0) {tmp = j}
  }
  if( gekozenoptie=='0')
  {
	Q.QA[1].AL('<img src="lib/images/point/markeerfout.gif">')
      Q.QA[1].LA[Q.QA[1].LA.length-1].moveTo(
	Q.QA[1].LA[1].getX(), Q.QA[1].LA[1].getY())
	Q.QA[1].LA[1].moveTo(-40,-40)	
	if(miffy_nextquestion)
	{
  		if(Q.finalfb!="") SwFlash(Q.finalfb, "");
		if(Q.FinalFbPic) ChQ(Q.FinalFbPic);
		point_hide_all();
	}
	else
	{
  		if(Q.wrongfb!="") SwFlash(Q.wrongfb, "");
	}
  }
  else
  if(!Q.True[tmp])
  {
	Q.QA[1].AL('<img src="lib/images/point/markeerfout.gif">')
      Q.QA[1].LA[Q.QA[1].LA.length-1].moveTo(
	Q.QA[1].LA[1].getX(), Q.QA[1].LA[1].getY())
	Q.QA[1].LA[1].moveTo(-40,-40)
	if(miffy_nextquestion)
	{
  		if(Q.finalfb!="") SwFlash(Q.finalfb, "");
		//if(Q.FinalFbPic!="") ChQ(Q.FinalFbPic);
		if(Q.FinalFbPic) miffypic.setHTML(Q.FinalFbPic);
		miffypic.setSize(miffypic.getContentWidth(), miffypic.getContentHeight());
		point_hide_all();
	}
	else
	{
  		if(Q.Fb[tmp]) SwFlash(Q.Fb[tmp], "");
		if(Q.Fbpic[tmp]!="") miffypic.setHTML(Q.Fbpic[tmp]);
		miffypic.setSize(miffypic.getContentWidth(), miffypic.getContentHeight());
	}
  }
  else 
  {
	Q.QTRUE=true;
	Q.QA[1].AL('<img src="lib/images/point/markeergoed.gif">')
      Q.QA[1].LA[Q.QA[1].LA.length-1].moveTo(
	Q.QA[1].LA[1].getX(), Q.QA[1].LA[1].getY())
	Q.QA[1].LA[1].moveTo(-40,-40)
	miffy_nextquestion=true;
  	if(Q.Fb[tmp]) SwFlash(Q.Fb[tmp], "");
	if(Q.FinalFbPic) miffypic.setHTML(Q.FinalFbPic);
	if(Q.Fbpic[tmp]!="")
	{
		miffypic.setHTML(Q.Fbpic[tmp]);
		point_hide_all();
	}	

	miffypic.setSize(miffypic.getContentWidth(), miffypic.getContentHeight());
	Q.Aantalkeren=10;
	//if(Q.FinalFbPic) ChQ(Q.FinalFbPic);
  }
}

function point_hide_all()
{
	for(var t1=2; t1<Q.QA[1].LA.length; t1++) Q.QA[1].LA[t1].setVisible(false)
}

function end_flash()
{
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