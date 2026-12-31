//	Reinder Nijhoff	12:11 6-3-01
//

DynAPI.include('core.ext.cookies.js')
DynAPI.include('core.ext.getaleneenheid.js')
DynAPI.include('core.ext.model.showscore.js')

NewQ( "" )
AddAn(  "", "showscore_Evaluate();")

AddTip("", "",true,false)
WriteQ("showscore_Init();")

Q.Score = new Array()
Q.ScoreN = new Array()
Q.ScoreR = new Array()
Q.RegScore = false;

Q.legenda=true;
Q.hidescore=false;
Q.totaal=true;

Q.Vraag="Hier ziet u de door u behaalde score";
if(Q_Language=="ENGLISH") Q.Vraag="Here you can see the results of the test.";
Q.Picture=""
Q.Picpos="top"
Q.AantalKansen = 0

Q.ItemInfo="|Keywords||Level||Project||Requirement code||Skills||Summary|[0][Show Score][][Hier ziet u de door u behaalde score][]|Theme||User 1||User 2||User 3|"
AddFileName("score.js")
AddFollowUp("")
AddFollowUpTrue("")
AddFollowUpS("")
AddFollowUpFalse("")
AddFollowUp1("")
if(false) Q_ScoreCookieReset=true;
Q.ID="00990000000000000000"

Q.Score[0] = "test";
Q.ScoreN[0] = "Resultaten test";
if(Q_Language=="ENGLISH") Q.ScoreN[0] ="Testresults";
Q.ScoreR[0] =true;

Q.Score[1] = "";
Q.ScoreN[1] = "Resultaten tot nu toe";
if(Q_Language=="ENGLISH") Q.ScoreN[1] = "Overall results";
Q.ScoreR[1] = true;

Q.Popup[0]=new QPopup("");
Q.Popup[0].event="";
Q.Popup[0].args="";
