// data for english language analysis
var commonwords="the of a an in and is of this that to these those for be with become on thrue or if will all also by before after there re with than has from can upto but over shall would even man him her his she he we they them more was past their i you yours your between so should my me what different other others else even according over must may again against number even under like became go goes went gone hers next last make state stay stays different like them because as alone when own self much many goed us our ours ware were without already very do does further see come comes become becomes here place spot were always way ways wise possible part off on had via elsewere within without last first each some most exists exceeds exist exceed would specific case how big been development rather clear became while given give gave same use used using being having both chape size sizes shapes important importance stay stays approxtimately work works working rest remain remains remaining together as although though from fixed specific each may leaf leafs whereby thrue which something thing things some full fully made meaning means get gets getting besides sides can can could find finds finding when kept keep keeps keeping say goal target came little general whole part form forms forming know knows knowing knowledge lead leading leads led it";
var fono= "ay=a#X#ae=a#X#ea=a#X#aa=a#X#ee=a#X#uy=i#X#ow=o#X#oe=o#X#aw=o#X#ough=o#X#ow=o#X#oo=o#X#gh=g#X#h=g#X#ch=t#X#sh=s#X#e=a#X#u=o#X#k=c#X#ph=f#X#y=i#X#m=n#X#d=t#X#j=g#X#b=p#X#z=s#X#w=v#X#aa=a#X#cc=c#X#ff=f#X#gg=g#X#ii=i#X#nn=n#X#oo=o#X#pp=p#X#ss=s#X#tt=t#X#vv=v#X#"
var synoniem="vele=veel#X#overtollige=overbodige#X#letters=tekens"
var ontkenningen=[' never ',' no ']

var Q_ItemVerl =/*IQI|Text.text als item verlopen is|TEXT_1*/"ITEM EXPIRED"/*IQI*/
var Q_TipText =/*IQI|Text.tiptext..|HTML_1*/"Hint"/*IQI*/
var Q_Wrong =/*IQI|Text.het fout-woord.|HTML_1*/"Wrong"/*IQI*/
var Q_Right =/*IQI|Text.het goed-woord.|HTML_1*/"Right"/*IQI*/
var Q_Fb =/*IQI|Text.tekst die je te zien krijgt na fout beantwoorden.|HTML_1*/"Try again."/*IQI*/
var Q_Hfdlttrs =/*IQI|Text.tekst na hoofletters fout|HTML_1*/"Attend to capitals."/*IQI*/
var Q_Accntn =/*IQI|Text.tekst na accenten fout|HTML_1*/"Attend to the accents."/*IQI*/
var Q_Lstkns =/*IQI|Text.tekst na leestekens fout|HTML_1*/"Attend to punctuation."/*IQI*/
var Q_NoUnit =/*IQI|Text.tekst bij missing unit|HTML_1*/"No unit entered."/*IQI*/
var Q_WrongUnit =/*IQI|Text.tekst bij foute eenheid|HTML_1*/"Wrong unit entered."/*IQI*/
var Q_NoKern =/*IQI|Text.tekst bij verboden woord|HTML_1*/"Formulate an answer without"/*IQI*/
var Q_Taalf =/*IQI|Text.tekst bij taalfouten|HTML_1*/"Incorrect spelling:"/*IQI*/
var Q_SelV =/*IQI|Text.select tekst bij vergeten opties|HTML_1*/"You forgot some correct options."/*IQI*/
var Q_SelVV =/*IQI|Text.select tekst bij vergeten|HTML_1*/"You forgot!"/*IQI*/
var Q_SelN =/*IQI|Text.select tekst bij alles of niks selecteren|HTML_1*/"You did not make any selection."/*IQI*/
var Q_MoetV = /*IQI|Text.moet voor|HTML_1*/"should be immediately placed before"/*IQI*/
var Q_MoetN = /*IQI|Text.moet na|HTML_1*/"should be immediately placed after"/*IQI*/
var Q_VolgV = /*IQI|Text.volgende vraag|HTML_1*/"Next question."/*IQI*/
var Q_NoGet = /*IQI|Text.je moet een getal geven|HTML_1*/"Enter a numerical value."/*IQI*/
var Q_Slction = /*IQI|Text.andere antwoord|HTML_1*/"Another selection is aimed at. "/*IQI*/
var Q_SortVv =/*IQI|Text.plaatje vergeten|HTML_1*/"You forgot:"/*IQI*/
var Q_SortVt =/*IQI|Text.plaatje teveel|HTML_1*/"To many."/*IQI*/
var Q_Pctw =/*IQI|Text.te weinig|HTML_1*/"You've clicked on to less options."/*IQI*/
var Q_MaAll =/*IQI|Text.alles in vak|HTML_1*/"Drag all options in area."/*IQI*/
var Q_PuzV  =/*IQI|Text.puzzle plaatje vergeten|HTML_1*/"You forgot some pieces!"/*IQI*/
var Q_PuzVP  =/*IQI|Text.puzzle plaatje verkeerde plek|HTML_1*/"Pieces are placed incorrectly."/*IQI*/
var Q_ScTot =/*IQI|Text.totaal aantal gemaakt|HTML_1*/"Tot nu toe heb je #TOTAL opgaven gemaakt."/*IQI*/
