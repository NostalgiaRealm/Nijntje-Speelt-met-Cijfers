//	Reinder Nijhoff
//
//	09:30 10-1-01	-- bestand gemaakt
//
 
Q_HdFbF+="Q.FbVis=false;"

function Nijntje_Aanwijs_Init()
{
	Q.FbVis=true
	Q.Next=false

	if(Q.FirstTime) 
	{
		Q.pattern_array = Q.Pattern.split('|');
		ChQ(Q.pattern_array[0] , 1);
		if(Q.VraagFl!='') Q.Vraag+="<embed src=#@#034;media/"+Q.VraagFl+"#@#034; quality=high pluginspage=#@#034;http://www.macromedia.com/shockwave/download/index.cgi?P1_Prod_Version=ShockwaveFlash#@#034; type=#@#034;application/x-shockwave-flash#@#034; width=#@#034;0#@#034; height=#@#034;0#@#034;>"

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
	}
	Q.QA[1].LA[1].moveTo(-40,-40)
	Q.QA[1].LA[1].setZIndex(100)
	for(t1=2; t1<Q.QA[1].LA.length; t1++) Q.QA[1].LA[t1].setVisible(false)
	Q.Ans='0'
	ChAn(Q.Vraag, 1);
}

//
// in de functie Calculate wordt vanuit de muiscoordinaten teruggerekend naar het patroon.
//

function Nijntje_Aanwijs_Calculate(x,y)
{ 
	kolom = IQI_parseInt((x*Q.res_hor)/Q.img_width)+1;
	rij = IQI_parseInt((y*Q.res_vert)/Q.img_height)+1;
	rij_inhoud = Q.pattern_array[rij];
	choice = String(rij_inhoud);
	choice = choice.substring(kolom-1,kolom);
	Q.Ans = choice;

	if( IQI_parseInt(Q.ID.charAt(5))<4)
	return Q.Ans; else return 1;
}

//  Controleer het antwoord
// ************************************************************

function Nijntje_Aanwijs_Evaluate()
{ 
  var gekozenoptie = Q.Ans;
  var tmp
  Ans_number = Q.Fb.length;

  if(Q_Score==true) score.antwstr( gekozenoptie )

  for (var j = 0; j < Ans_number; j++)
  {
        if ( Q.Op[j].toLowerCase() == gekozenoptie.toLowerCase()) {tmp = j}
  }
  if(!Q.True[tmp])
  {
	Q.FbVis=true
	if(Q.IQIKT==Q.AKVG)	Nijntje_Aanwijs_Maakgrijs()
	Q.QA[1].AL('<img src="lib/images/point/markeerfout.gif">')
      Q.QA[1].LA[Q.QA[1].LA.length-1].moveTo(
	Q.QA[1].LA[1].getX(), Q.QA[1].LA[1].getY())
	Q.QA[1].LA[1].moveTo(-40,-40)
	var ant=Q.Fb[tmp]
	if(Q.FbFl[tmp]!='') ant+="<embed src=#@#034;media/"+Q.FbFl[tmp]+"#@#034; quality=high pluginspage=#@#034;http://www.macromedia.com/shockwave/download/index.cgi?P1_Prod_Version=ShockwaveFlash#@#034; type=#@#034;application/x-shockwave-flash#@#034;  width=#@#034;0#@#034; height=#@#034;0#@#034;>"
	Q.Next=true
  	SwFbToF(false, ant, Q.vv[tmp],'',tmp)
  }
  else 
  {
	Q.FbVis=true
	Q.QA[1].AL('<img src="lib/images/point/markeergoed.gif">')
      Q.QA[1].LA[Q.QA[1].LA.length-1].moveTo(
	Q.QA[1].LA[1].getX(), Q.QA[1].LA[1].getY())
	Q.QA[1].LA[1].moveTo(-40,-40)
	var ant=Q.Fb[tmp]
	if(Q.FbFl[tmp]!='') ant+="<embed src=#@#034;media/"+Q.FbFl[tmp]+"#@#034; quality=high pluginspage=#@#034;http://www.macromedia.com/shockwave/download/index.cgi?P1_Prod_Version=ShockwaveFlash#@#034; type=#@#034;application/x-shockwave-flash#@#034;  width=#@#034;0#@#034; height=#@#034;0#@#034;>"
	Q.Next=true
	SwFbToF(true, ant, Q.vv[tmp],'',tmp)
  }
}