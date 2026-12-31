// data for dutch language analysis
var commonwords=" de van het een in en is op dat te die voor zijn met worden aan door of als wordt tot ook om deze er bij dan dit heeft uit kan naar maar over zal nog men werd zich kunnen hebben meer we moet was hij na hun ze tussen zo zou zij wat dus andere al volgens wel moeten zullen tegen aantal echter onder zoals werden wil gaat haar per maken toe slechts staat vooral verschillende omdat aldus alleen gaan wanneer eigen zelf ik veel goed ons waar zonder reeds zeer doen verder zie komt hier plaats waren steeds ten mogelijk deel komen daar af had via toch binnen volgende elke gebruik enkele indien bestaat bepaalde geval hoe bestaan onze groot waarin ontwikkeling zelfs zouden duidelijk ter terwijl wij geven dezelfde gebruikt beide vorm je belangrijke belang blijft ongeveer werken blijven zowel samen immers vanaf bepaald elk hem mag laten waarbij waarvan iets volledig gemaakt betekent heel vorige willen geeft krijgen opnieuw kon vinden toen houden zegt derde doel kwam weinig enige algemeen geheel vormen ontstaan vormt ontstaat weet leidt ";
var fono= "th=t#X#dt=t#X#eeuw=ew#X#ei=y#X#ij=y#X#ie=i#X#eu=u#X#sch=s#X#oe=u#X#ch=g#X#au=u#X#ou=u#X#ph=f#X#c=k#X#z=s#X#d=t#X#v=f#X#";
var synoniem="vele=veel#X#overtollige=overbodige#X#letters=tekens"
var ontkenningen=[' geen ',' niet ',' nooit ',' nimmer ',' nee ']

var Q_ItemVerl =/*IQI|Text.text als item verlopen is|TEXT_1*/"ITEM VERLOPEN"/*IQI*/
var Q_TipText =/*IQI|Text.hint|HTML_1*/"Hint"/*IQI*/
var Q_Wrong =/*IQI|Text.het fout-woord.|HTML_1*/"&#1582;&#1591;&#1575;&#1569;."/*IQI*/
var Q_Right =/*IQI|Text.het goed-woord.|HTML_1*/"&#1589;&#1581;&#1610;&#1581;."/*IQI*/
var Q_Fb =/*IQI|Text.tekst die je te zien krijgt na fout beantwoorden.|HTML_1*/"&#1582;&#1591;&#1575;&#1569;, &#1581;&#1575;&#1608;&#1604;&#1618; &#1605;&#1585;&#1577; &#1571;&#1582;&#1585;&#1609;."/*IQI*/
var Q_Hfdlttrs =/*IQI|Text.tekst na hoofletters fout|HTML_1*/"Let op de hoofdletters."/*IQI*/
var Q_Accntn =/*IQI|Text.tekst na accenten fout|HTML_1*/"Let op de accenten."/*IQI*/
var Q_Lstkns =/*IQI|Text.tekst na leestekens fout|HTML_1*/"Let op de leestekens."/*IQI*/
var Q_NoUnit =/*IQI|Text.tekst bij missing unit|HTML_1*/"Geen eenheid."/*IQI*/
var Q_WrongUnit =/*IQI|Text.tekst bij foute eenheid|HTML_1*/"Verkeerde eenheid."/*IQI*/
var Q_NoKern =/*IQI|Text.tekst bij verboden woord|HTML_1*/"Probeer je antwoord te formuleren zonder"/*IQI*/
var Q_Taalf =/*IQI|Text.tekst bij taalfouten|HTML_1*/"Verkeerd gespeld:"/*IQI*/
var Q_SelV =/*IQI|Text.select tekst bij vergeten opties|HTML_1*/"&#1582;&#1591;&#1575;&#1569;, &#1604;&#1602;&#1583; &#1606;&#1587;&#1610;&#1578; &#1576;&#1593;&#1590; &#1575;&#1604;&#1571;&#1580;&#1608;&#1576;&#1577; &#1575;&#1604;&#1589;&#1581;&#1610;&#1581;&#1577;."/*IQI*/
var Q_SelVV =/*IQI|Text.select tekst bij vergeten|HTML_1*/"Vergeten!"/*IQI*/
var Q_SelN =/*IQI|Text.select tekst bij alles of niks selecteren|HTML_1*/"Je hebt geen selectie gemaakt."/*IQI*/
var Q_MoetV = /*IQI|Text.moet voor|HTML_1*/"moet direct voor"/*IQI*/
var Q_MoetN = /*IQI|Text.moet na|HTML_1*/"moet direct na"/*IQI*/
var Q_VolgV = /*IQI|Text.volgende vraag|HTML_1*/"Volgende vraag."/*IQI*/
var Q_NoGet = /*IQI|Text.je moet een getal geven|HTML_1*/"Je moet een getal geven."/*IQI*/
var Q_Slction = /*IQI|Text.andere antwoord|HTML_1*/"Je moet een ander antwoord geven."/*IQI*/
var Q_SortVv =/*IQI|Text.plaatje vergeten|HTML_1*/"Vergeten."/*IQI*/
var Q_SortVt =/*IQI|Text.plaatje teveel|HTML_1*/"Teveel."/*IQI*/
var Q_Pctw =/*IQI|Text.te weinig|HTML_1*/"Je hebt te weinig plaatsen aangewezen."/*IQI*/
var Q_MaAll =/*IQI|Text.alles in vak|HTML_1*/"Je moet alle opties in het vlak slepen."/*IQI*/
var Q_PuzV  =/*IQI|Text.puzzle plaatje vergeten|HTML_1*/"Je hebt wat plaatjes vergeten."/*IQI*/
var Q_PuzVP  =/*IQI|Text.puzzle plaatje verkeerde plek|HTML_1*/"Er staan plaatjes op de verkeerde plek."/*IQI*/
var Q_ScTot =/*IQI|Text.totaal aantal gemaakt|HTML_1*/"Tot nu toe heb je #TOTAL opgaven gemaakt."/*IQI*/



