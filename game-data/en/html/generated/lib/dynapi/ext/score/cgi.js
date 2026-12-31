//		Reinder Nijhoff
//
//	17:39 14-11-00	bestand gemaakt
//

Q_HdQF += "exportdata();"

var mywindow

function exportdata()
{
  if(score.vraagdata[ score.vragengemaakt ].ok) okstr='true'; else okstr='false'

// uit cgi-script
//
// print data "ItemFname= 	0
// print data "ItemType=     	1
// print data "Datum=        	2 en 3
// print data "TimeUsed=     	4
// print data "TimeBefore=    5
// print data "ChancesUsed=   6
// print data "AnswersText=   7
// print data "Ok=            8
// print data "Discription=	9
// 

  datatxt=Q.ItemInfo.split('|')

  winstr='../cgi-bin/iqi-data.cgi?'+
	score.vraagdata[score.vragengemaakt ].filename+'~'+
	datatxt[0]+"~"+
	Convert2Date(score.vraagdata[score.vragengemaakt ].start_time)+'~'+
	Convert2Time(score.vraagdata[score.vragengemaakt ].start_time)+'~'+
	score.vraagdata[score.vragengemaakt ].end_time+"~"+
	score.vraagdata[score.vragengemaakt ].end_think_time+"~"+
	score.vraagdata[ score.vragengemaakt ].pogingen+'~'+
	score.vraagdata[ score.currentvraag ].antwstr+"~"+
	okstr+'~'+
	"["+datatxt[7]+"]"

  mywindow = window.open(winstr)
  mywindow.resizeTo(1,1)
  //alert(winstr)
}