// data for dutch language analysis
var commonwords="de van het een in en is op dit te dat die voor alle zijn met aan door of als wanneer wordt tot ook bij om deze er dan heeft uit kan naar maar over zal nog men werd zich kunnen ding dingen hebben hij ons we moet was meer na hun ze tussen zo zou zij wat dus andere anderen al volgens wel moeten zullen tegen aantal echter onder zoals werden wil gaat haar per maken toe slechts vooral verschillende verscheidene omdat aldus alleen gaan eigen zelf ik veel goed hoewel mijn ons rest waar zonder reeds zeer erg doen verder zie komt hier waren steeds ten mogelijk komen daar af had via toch binnen volgende elke gebruik enkele indien bestaat bepaalde geval hoe bestaan onze waarin zelfs zouden duidelijk ter terwijl wij geven dezelfde gebruikt beide jij je jouw belangrijke gingen welke belang blijft ongeveer blijven blijven zowel samen immers vanaf bepaald elk hem mag laten waarbij waarvan iets volledig gemaakt betekenis betekent heel vorige geeft krijgen liever opnieuw kon vinden toen zegt kwam weinig enige algemeen geheel ontstaan vormt ontstaat weet leidt ";
var fono= "th=t#X#ph=f#X#sch=s#X#ch=g#X#dt=t#X#d=t#X#eeuw=ew#X#ei=y#X#ij=y#X#ce=se#X#ci=si#X#tsie=si#X#tie=si#X#ie=i#X#eaux=os#X#eau=o#X#eu=u#X#oe=u#X#au=u#X#ou=u#X#c=k#X#z=s#X#v=f#X#b=p#X#x=ks#X#qu=kw#X#";
var synoniem="vele=veel#X#overtollige=overbodige#X#letters=tekens"
var ontkenningen=[' geen ',' niet ',' nooit ',' nimmer ',' nee ']

var Q_Language = "DUTCH";
var Q_ItemVerl =/*IQI|Text.text als item verlopen is|TEXT_1*/"ITEM VERLOPEN"/*IQI*/
var Q_TipText =/*IQI|Text.hint|HTML_1*/"Hint"/*IQI*/
var Q_Wrong =/*IQI|Text.het fout-woord.|HTML_1*/"Fout."/*IQI*/
var Q_Right =/*IQI|Text.het goed-woord.|HTML_1*/"Goed."/*IQI*/
var Q_Fb =/*IQI|Text.tekst die je te zien krijgt na fout beantwoorden.|HTML_1*/"Probeer het nog een keer."/*IQI*/
var Q_Hfdlttrs =/*IQI|Text.tekst na hoofletters fout|HTML_1*/"Let op de hoofdletters."/*IQI*/
var Q_Accntn =/*IQI|Text.tekst na accenten fout|HTML_1*/"Let op de accenten."/*IQI*/
var Q_Lstkns =/*IQI|Text.tekst na leestekens fout|HTML_1*/"Let op de leestekens."/*IQI*/
var Q_NoUnit =/*IQI|Text.tekst bij missing unit|HTML_1*/"Je hebt geen eenheid ingevoerd."/*IQI*/
var Q_WrongUnit =/*IQI|Text.tekst bij foute eenheid|HTML_1*/"Je hebt de verkeerde eenheid gebruikt."/*IQI*/
var Q_NoKern =/*IQI|Text.tekst bij verboden woord|HTML_1*/"Geef je antwoord zonder het woord"/*IQI*/
var Q_Taalf =/*IQI|Text.tekst bij taalfouten|HTML_1*/"Verbeter je fouten:"/*IQI*/
var Q_SelV =/*IQI|Text.select tekst bij vergeten opties|HTML_1*/'Je hebt nog niet alle goede antwoorden gekozen.'/*IQI*/
var Q_SelVV =/*IQI|Text.select tekst bij vergeten|HTML_1*/"Vergeten!"/*IQI*/
var Q_SelN =/*IQI|Text.select tekst bij alles of niks selecteren|HTML_1*/"Je hebt geen keuze gemaakt."/*IQI*/
var Q_MoetV =/*IQI|Text.moet voor|HTML_1*/"moet direct voor"/*IQI*/
var Q_MoetN =/*IQI|Text.moet na|HTML_1*/"moet direct na"/*IQI*/
var Q_VolgV =/*IQI|Text.volgende vraag|HTML_1*/"Volgende vraag."/*IQI*/
var Q_NoGet =/*IQI|Text.je moet een getal geven|HTML_1*/"Je moet een getal invoeren."/*IQI*/
var Q_Slction =/*IQI|Text.andere antwoord|HTML_1*/"Je hebt dit onderdeel al aangeklikt."/*IQI*/
var Q_SortVv =/*IQI|Text.plaatje vergeten|HTML_1*/" hoort erbij."/*IQI*/
var Q_SortVt =/*IQI|Text.plaatje teveel|HTML_1*/" hoort er niet bij."/*IQI*/
var Q_Pctw =/*IQI|Text.te weinig|HTML_1*/"Je hebt te weinig plaatsen aangewezen."/*IQI*/
var Q_MaAll =/*IQI|Text.alles in vak|HTML_1*/"Je moet alle opties in het vlak slepen."/*IQI*/
var Q_PuzV =/*IQI|Text.puzzle plaatje vergeten|HTML_1*/"Je hebt wat puzzelstukjes vergeten."/*IQI*/
var Q_PuzVP =/*IQI|Text.puzzle plaatje verkeerde plek|HTML_1*/"Er stonden puzzelstukjes verkeerd. Plaats deze opnieuw."/*IQI*/
var Q_ScTot =/*IQI|Text.totaal aantal gemaakt|HTML_1*/"Tot nu toe heb je #TOTAL opgaven gemaakt."/*IQI*/
var Q_ScTot1 =/*IQI|Text.1 opgave gemaakt|HTML_1*/"Tot nu toe heb je #TOTAL opgave gemaakt."/*IQI*/
var Q_ScGoed = /*IQI|Text.score goed|HTML_1*/"goed"/*IQI*/
var Q_ScVold = /*IQI|Text.score voldoende|HTML_1*/"voldoende"/*IQI*/
var Q_ScFout = /*IQI|Text.score fout|HTML_1*/"fout"/*IQI*/
var Q_Loading= /*IQI|Text.page loading|TEXT_1*/"Pagina met intraQuest items aan het laden..."/*IQI*/





