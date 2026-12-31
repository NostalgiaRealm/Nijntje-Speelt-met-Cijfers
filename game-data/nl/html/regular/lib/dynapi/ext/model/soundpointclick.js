//	Reinder Nijhoff
//

DynAPI.include('core.ext.popup.flash.js');
DynAPI.include('core.ext.popup.sound.js');

function soundAanwijs_Init()
{
	if(Q.FirstTime) 
	{
		if(Q.QuestFl!="")
		{
			var pop=Q.Popup.length
			Q.Popup[pop]=new QPopup("POPUP_FLASH")
			Q.Popup[pop].event="ANSWER_OPEN; ANSWER_BUTTON; HIDE"
			Q.Popup[pop].args=Q.QuestFl+"#Q#"
		}
		if(Q.QuestWa!="")
		{
			var pop=Q.Popup.length
			Q.Popup[pop]=new QPopup("POPUP_WAV")
			Q.Popup[pop].event="ANSWER_OPEN; ANSWER_BUTTON; HIDE"
			Q.Popup[pop].args=Q.QuestWa+"#Q#"
		}
		for(var tl=0; tl<Q.Op.length; tl++)
		{
			if(Q.FbFl[tl]!="")
			{
				var pop=Q.Popup.length
				Q.Popup[pop]=new QPopup("POPUP_FLASH")
				Q.Popup[pop].event="OPTION_"+(tl+1)+"_OPEN; OPTION_"+(tl+1)+"_BUTTON; HIDE"
				Q.Popup[pop].args=Q.FbFl[tl]+"#Q#"
			}
			if(Q.FbWa[tl]!="")
			{
				var pop=Q.Popup.length
				Q.Popup[pop]=new QPopup("POPUP_WAV")
				Q.Popup[pop].event="OPTION_"+(tl+1)+"_OPEN; OPTION_"+(tl+1)+"_BUTTON; HIDE"
				Q.Popup[pop].args=Q.FbWa[tl]+"#Q#"
			}
		}

		Q.PopupLow=true
		Q.pattern_array = Q.Pattern.split('|');
		ChQ(Q.pattern_array[0] , 1);
		Q.QA[1].AL( "<img src=\"lib/images/point/markeer.gif\">",false, 17,16);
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
		ChAn(Q.Vraag, 1)
	}
	Q.QA[1].LA[1].moveTo(-40,-40)
	Q.QA[1].LA[1].setZIndex(100)
	for(t1=2; t1<Q.QA[1].LA.length; t1++) Q.QA[1].LA[t1].setVisible(false)
	Q.Ans='0'
}

function soundAanwijs_Calculate(x,y)
{ 
	kolom = IQI_parseInt((x*Q.res_hor)/Q.img_width)+1;
	rij = IQI_parseInt((y*Q.res_vert)/Q.img_height)+1;
	rij_inhoud = Q.pattern_array[rij];
	choice = String(rij_inhoud);
	choice = choice.charAt(kolom-1);
	Q.Ans = choice;

if(Q_Debug) alert('imgw: '+Q.img_width+', imgh: '+Q.img_height+', resv: '+Q.res_vert+', resh: '+Q.res_hor+', numh: '+Q.num_hor+', numv: '+Q.num_vert+', kolom:'+kolom+', rij:'+rij+', keus:'+choice)

if( IQI_parseInt(Q.ID.charAt(5))<4)
	return Q.Ans; else return 1;
}

function soundAanwijs_Evaluate()
{ 
  var gekozenoptie = Q.Ans;
  var tmp
  Ans_number = Q.Fb.length;

  if(Q_Score==true) score.antwstr( gekozenoptie )

  for (var j = 0; j < Ans_number; j++)
  {
        if ( Q.Op[j].toLowerCase().indexOf(gekozenoptie.toLowerCase())>=0) {tmp = j}
  }  // check op nul
  if( gekozenoptie=='0')
  {
	if(Q.IQIKT==Q.AKVG)	soundAanwijs_Maakgrijs()
	Q.QA[1].AL('<img src="lib/images/point/markeergrijs.gif">',false, 17,16);
      Q.QA[1].LA[Q.QA[1].LA.length-1].moveTo(
	Q.QA[1].LA[1].getX(), Q.QA[1].LA[1].getY())
	Q.QA[1].LA[1].moveTo(-40,-40)	
  	SwFbToF(false, "", "")
  }
  else
  if(!Q.True[tmp])
  {
	if(Q.IQIKT==Q.AKVG)	soundAanwijs_Maakgrijs()
	Q.QA[1].AL('<img src="lib/images/point/markeerfout.gif">',false, 17,16);
      Q.QA[1].LA[Q.QA[1].LA.length-1].moveTo(
	Q.QA[1].LA[1].getX(), Q.QA[1].LA[1].getY())
	Q.QA[1].LA[1].moveTo(-40,-40)
  	SwFbToF(false, Q.Fb[tmp], Q.vv[tmp],'',tmp)
  }
  else 
  {
	Q.QA[1].AL('<img src="lib/images/point/markeergoed.gif">',false, 17,16);
      Q.QA[1].LA[Q.QA[1].LA.length-1].moveTo(
	Q.QA[1].LA[1].getX(), Q.QA[1].LA[1].getY())
	Q.QA[1].LA[1].moveTo(-40,-40)
  	SwFbToF(true, Q.Fb[tmp], Q.vv[tmp],'',tmp)
  }

	ee=IQI_parseInt(Q.ID.charAt(8));	t=10*IQI_parseInt(Q.ID.charAt(18+ee))+IQI_parseInt(Q.ID.charAt(19+ee));
	if(t==0 || Q.CD.charAt(t+1)=='t') {} else Q_SwQF+='LOOSERLOOSER';
}

function soundAanwijs_Maakgrijs()
{
  if(Q_Debug) alert('Raster 0 gebieden')
  for(xt1=0; xt1<Q.res_hor; xt1++)
    for(yt1=0; yt1<Q.res_vert; yt1++)
    {
	inhoud = Q.pattern_array[yt1+1];
	choice = String(inhoud);
	choice = choice.substring(xt1,xt1+1);
	if(choice=='0') // raster gebied
	{
	  if(Q_Debug) alert('raster gebied '+(xt1+1)+', '+(yt1+1))
	  Q.QA[1].AL( "");
	  tmp=Q.QA[1].LA.length-1
	  Q.QA[1].LA[tmp].moveTo(xt1*Q.realres_hor, (yt1)*Q.realres_vert)
	  Q.QA[1].LA[tmp].setSize(Q.num_hor+1, Q.num_vert+1)
	  Q.QA[1].LA[tmp].setZIndex(100)
	  Q.QA[1].LA[tmp].setBgImage('lib/images/point/raster.gif')
	}
    }
}