//		Reinder Nijhoff
//
//	16:33 7-11-00	-- timer toegevoegd. Score wordt real-time up-to-date gehouden
//	15:41 7-11-00	-- bestand gemaakt
//

Q_HdTipF += "clearTimeout(scoretimer);"
Q_SwTipF += "clearTimeout(scoretimer);"

var scoretimer

function SwScore()
{
  SwTip("","")
  SwUpdateScore()
}

function SwScoreTekst()
{
  var now = new Date()
  var bezig = now-score.session_start_time
  bezig=IQI_parseInt(bezig/1000)

  tekst="score behaald op: "+Convert2Date(score.session_date)
  tekst+="<br><br>starttijd: "+Convert2Time(score.session_start_time)+", eindtijd: "+Convert2Time(now)+", tijd verlopen: "+bezig+" seconden."
    tekst+="<br>aantal vragen gemaakt: "+score.vragengemaakt
 
  if(score.currentvraag<0) score.currentvraag=0
  if(score.currentvraag>score.vragengemaakt) score.currentvraag=score.vragengemaakt

  tekst+="<br><br><a href='#' onMouseDown=\"javascript:score.currentvraag--;\"><--vorige vraag</a> Gegevens van vraag: "+score.currentvraag+" <a href='#' onMouseDown=\"javascript:score.currentvraag++;\">volgende vraag --></a>"

  if(score.currentvraag>0 && score.currentvraag<=score.vragengemaakt)
  {
	  if(score.vraagdata[ score.currentvraag ].ok) okstr='true'; else okstr='false'

  	datatxt=Q.ItemInfo.split('|')
	tekst+="<br><br>ItemFname= "+score.vraagdata[score.currentvraag  ].filename
	tekst+="<br>ItemType=  "+datatxt[0]
	tekst+="<br>Datum=    "+Convert2Date(score.vraagdata[score.currentvraag  ].start_time)
	tekst+=" "+Convert2Time(score.vraagdata[score.currentvraag ].start_time)
	tekst+="<br>TimeUsed=  "+score.vraagdata[score.currentvraag  ].end_time
	tekst+="<br>TimeBefore=  "+score.vraagdata[score.currentvraag  ].end_think_time
	tekst+="<br>ChancesUsed=  "+score.vraagdata[ score.currentvraag  ].pogingen
	tekst+="<br>AnswersText=  "+score.vraagdata[ score.currentvraag  ].antwstr
	tekst+="<br>Ok=    "+okstr
	tekst+="<br>Discription= "+"["+datatxt[7]+"]"
  }

  grstr=""
  glstr=""
  rdstr=""

  for(t1=1; t1<=score.vragengemaakt; t1++)
  {
    if(score.vraagdata[t1].ok)
    {
      if(score.vraagdata[t1].pogingen>1) glstr+="#"; else grstr+="#"
    }
    else rdstr+="#"
  }

  tekst+="<br><br><font color="+Q_Green+">"+grstr+"</font><font color=yellow>"+glstr+"</font><font color="+Q_Red+">"+rdstr+"</font>"

  return tekst;
}

function SwUpdateScore()
{
  Q_Tip.textdiv.setHTML( "<b>Scorescherm:</b><br><br>"+SwScoreTekst() )
  Q_Tip.Resize()
  scoretimer=setTimeout("SwUpdateScore()", 1000)
}