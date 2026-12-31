// data for english language analysis
var commonwords="the of it a an in and is on this at to that those before all be with through or if when becomes upto also too by for these there than then has from can towards but over shall still they became himself itself thing things have he us we must was more after their them among between thus should she what so other others already according indeed will against few number however beneath under like want goes her as per make only chiefly mostly different several various because alone go own self i many much good although me my our rest true without highly very do further see comes here were always continuously possible come off had via yet within next any use exists certain case how exist ours even would clear while give same used using both you your yours besides important went which importance stays approximately roughly remain stay together specific each him may let whereby something entirely full fully made meaning means former previous gives get gets getting rather again could find finds says came little some general whole arise emerge forms arises emerges knows knowing knowledge lead leading leads led it";
var fono= "ay=a#X#ae=a#X#ea=a#X#aa=a#X#ee=a#X#uy=i#X#ow=o#X#oe=o#X#aw=o#X#ough=o#X#ow=o#X#oo=o#X#gh=g#X#h=g#X#ch=t#X#sh=s#X#e=a#X#u=o#X#k=c#X#ph=f#X#y=i#X#m=n#X#d=t#X#j=g#X#b=p#X#z=s#X#w=v#X#aa=a#X#cc=c#X#ff=f#X#gg=g#X#ii=i#X#nn=n#X#oo=o#X#pp=p#X#ss=s#X#tt=t#X#vv=v#X#"
var synoniem="vele=veel#X#overtollige=overbodige#X#letters=tekens"
var ontkenningen=[' never ',' no ',' not ',' none ']

var Q_Language = "ENGLISH";
var Q_ItemVerl =/*IQI|Text.text als item verlopen is|TEXT_1*/"ITEM EXPIRED"/*IQI*/
var Q_TipText =/*IQI|Text.tiptext..|HTML_1*/"Hint"/*IQI*/
var Q_Wrong =/*IQI|Text.het fout-woord.|HTML_1*/"Wrong."/*IQI*/
var Q_Right =/*IQI|Text.het goed-woord.|HTML_1*/"Right."/*IQI*/
var Q_Fb =/*IQI|Text.tekst die je te zien krijgt na fout beantwoorden.|HTML_1*/"Try again."/*IQI*/
var Q_Hfdlttrs =/*IQI|Text.tekst na hoofletters fout|HTML_1*/"Please, attend to the capitals."/*IQI*/
var Q_Accntn =/*IQI|Text.tekst na accenten fout|HTML_1*/"Please, attend to the accents."/*IQI*/
var Q_Lstkns =/*IQI|Text.tekst na leestekens fout|HTML_1*/"Please, attend to the punctuation."/*IQI*/
var Q_NoUnit =/*IQI|Text.tekst bij missing unit|HTML_1*/"You did not enter a unit."/*IQI*/
var Q_WrongUnit =/*IQI|Text.tekst bij foute eenheid|HTML_1*/"You entered an incorrect unit."/*IQI*/
var Q_NoKern =/*IQI|Text.tekst bij verboden woord|HTML_1*/"Please, formulate an answer without"/*IQI*/
var Q_Taalf =/*IQI|Text.tekst bij taalfouten|HTML_1*/"Incorrect spelling:"/*IQI*/
var Q_SelV =/*IQI|Text.select tekst bij vergeten opties|HTML_1*/"You have not selected all the correct options yet."/*IQI*/
var Q_SelVV =/*IQI|Text.select tekst bij vergeten|HTML_1*/"You forgot!"/*IQI*/
var Q_SelN =/*IQI|Text.select tekst bij alles of niks selecteren|HTML_1*/"You did not make any selection."/*IQI*/
var Q_MoetV =/*IQI|Text.moet voor|HTML_1*/"should be placed immediately before"/*IQI*/
var Q_MoetN =/*IQI|Text.moet na|HTML_1*/"should be placed immediately after"/*IQI*/
var Q_VolgV =/*IQI|Text.volgende vraag|HTML_1*/"Next question."/*IQI*/
var Q_NoGet =/*IQI|Text.je moet een getal geven|HTML_1*/"Please, enter a numerical value."/*IQI*/
var Q_Slction =/*IQI|Text.andere antwoord|HTML_1*/"You have already chosen this section. "/*IQI*/
var Q_SortVv =/*IQI|Text.plaatje vergeten|HTML_1*/" should be included."/*IQI*/
var Q_SortVt =/*IQI|Text.plaatje teveel|HTML_1*/" should not be included."/*IQI*/
var Q_Pctw =/*IQI|Text.te weinig|HTML_1*/"You have not clicked on enough options."/*IQI*/
var Q_MaAll =/*IQI|Text.alles in vak|HTML_1*/"Please, drag all the options to the area."/*IQI*/
var Q_PuzV =/*IQI|Text.puzzle plaatje vergeten|HTML_1*/"You forgot some pieces!"/*IQI*/
var Q_PuzVP =/*IQI|Text.puzzle plaatje verkeerde plek|HTML_1*/"Some pieces were placed incorrectly. Please place them again."/*IQI*/
var Q_ScTot =/*IQI|Text.totaal aantal gemaakt|HTML_1*/"At present you have completed #TOTAL exercises."/*IQI*/
var Q_ScTot1 =/*IQI|Text.1 opgave gemaakt|HTML_1*/"At present you have completed #TOTAL exercise."/*IQI*/
var Q_ScGoed = /*IQI|Text.score goed|HTML_1*/"good"/*IQI*/
var Q_ScVold = /*IQI|Text.score voldoende|HTML_1*/"satisfactory"/*IQI*/
var Q_ScFout = /*IQI|Text.score fout|HTML_1*/"unsatisfactory"/*IQI*/
var Q_Loading= /*IQI|Text.page loading|TEXT_1*/"Page with intraQuest items loading! Please wait..."/*IQI*/
