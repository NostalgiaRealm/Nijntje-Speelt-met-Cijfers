//	Reinder Nijhoff
//
//	11:21 11-12-00	-- check toegevoegd
//	11:23 7-11-00	-- bestand gemaakt
//	fuck musicalert@peoplesound.com

var Q_Score = true

Q_SwQF = "score.SwQ();" + Q_SwQF;	// vragen gemaakt++
Q_SwFbF += "score.vraagdata[score.currentvraag].pogingen++;"
Q_SwFbTF += "if( IQI_parseInt(Q.ID.charAt(4))<2) score.vraagdata[score.currentvraag].ok=true;"
Q_HdQF += "score.EndQ();"
Q_SwTipF +="score.vraagdata[score.currentvraag].SwTip=true;";
Q_StopF+="score.vraagdata[score.currentvraag].Stop=true;";

score = new scoreobject()
score.init()

function vraagdata()
{
	this.pogingen = 0
	this.antwstr = ""
	this.end_think_time = ""
	this.SwTip=false;
	this.Stop=false;
	this.end_time = ""
}

function scoreobject()
{
	this.vragengemaakt = 0
	this.student_number = 0
	this.currentvraag = 0
	this.clas = ""
	this.main_title = ""
	this.session_end_time = ""
	this.vraagdata = new Array()
//functies
	this.SwQ = scoreSwQ
	this.EndQ = scoreEndQ
	this.init = scoreinit
	this.EndThink = scoreEndThink
	this.antwstr = scoreantwstr
}

function scoreSwQ()
{
	this.vragengemaakt++
	this.currentvraag=this.vragengemaakt
	this.vraagdata[ this.currentvraag ] = new vraagdata()
	this.vraagdata[ this.currentvraag ].start_time = new Date()
	this.vraagdata[ this.currentvraag ].filename = Q.FileName
}

function scoreinit()
{
	this.session_date = new Date()
	this.session_start_time = new Date()
}

function scoreEndQ()
{
	var now = new Date()
  	this.vraagdata[ this.vragengemaakt ].end_time = IQI_parseInt( (now-this.vraagdata[ this.vragengemaakt ].start_time)/1000)
}

function scoreEndThink()
{
  if( this.vraagdata[ this.vragengemaakt ].end_think_time == "")
  {
	var now = new Date()
  	this.vraagdata[ this.vragengemaakt ].end_think_time = IQI_parseInt( (now-this.vraagdata[ this.vragengemaakt ].start_time)/1000)
  }
}

function scoreantwstr(tekst)
{
	this.vraagdata[ this.vragengemaakt ].antwstr+="["+tekst+"]";
}

function Convert2Time(now)
{
	var hours = now.getHours()
	var minutes = now.getMinutes()
	var seconds = now.getSeconds()
	var time = "" + hours
	time += ((minutes<10)? ":0" : ":")+minutes
	time += ((seconds<10)? ":0" : ":")+seconds	
	
	return time
}

function Convert2Date(now)
{
	var day = now.getDate()
	var month = now.getMonth()+1
	var year = now.getFullYear()
	var time = ((day<10)? "0" : "")+day
	time += ((month<10)? "-0" : "-")+month
	time += "-" + year
	
	return time
}