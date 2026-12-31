document.write("<style type=\"text/css\"><!--\n"+
".iqi {  font-family: Arial, Helvetica, sans-serif; font-size: 10pt; font-style: normal; color: #000000; text-decoration: none}"+
"\n--></style>");
var Q_Style='<font class=iqi>';
DynAPI.include('dynapi.ext.score.simple_cookie.js')

Q_NextS=true;
Q_Verz=true;

Q_QT = 100 	// question top
Q_QL = 25	// question left
var Q_DrgH =10	// dragbar height
var Q_DrgT =2	// dragbar top
var Q_DrgB =2	//dragbar border
var Q_TL =/*IQI|Question.textborder left|INTEGER_1*/12/*IQI*/
var Q_TR =/*IQI|Question.textborder right|INTEGER_1*/20/*IQI*/
var Q_TT =/*IQI|Question.textborder top|INTEGER_1*/16/*IQI*/
var Q_TB =/*IQI|Question.textborder bottum|INTEGER_1*/28/*IQI*/
var Q_BH =/*IQI|Question.buttons top|INTEGER_1*/24/*IQI*/
var Q_Border =/*IQI|Question.background border width|INTEGER_1*/1/*IQI*/
var Q_LayerImages =/*IQI|Question.backgroundimages|Boolean_1*/true/*IQI*/
var Q_C1 =/*IQI|Question.bgcolor questionwindow|TEXT_1*/'#c0c0c0'/*IQI*/
var Q_C2 =/*IQI|Question.bgcolor answerwindow|TEXT_1*/'#d0d0d0'/*IQI*/
var Q_C3 =/*IQI|Question.bgcolor feedbackwindow|TEXT_1*/'#e0e0e0'/*IQI*/
var Q_ScrC =/*IQI|Question.bgcolor scrollbar|TEXT_1*/'#000088'/*IQI*/
var Q_BC =/*IQI|Question.bgcolor bottom border|TEXT_1*/'#404040'/*IQI*/
var Q_RC =/*IQI|Question.bgcolor right border|TEXT_1*/'#808080'/*IQI*/
var Q_DragA =/*IQI|Question.drag active color|TEXT_1*/'#8833FF'/*IQI*/
var Q_DragN =/*IQI|Question.drag inactive color|TEXT_1*/'#9999ff'/*IQI*/
var Q_TBH =/*IQI|Question.toolbar height|INTEGER_1*/25/*IQI*/
var Q_TBT =/*IQI|Question.toolbar top|INTEGER_1*/2/*IQI*/
var Q_TBC =/*IQI|Question.bgcolor toolbar|TEXT_1*/'#BFBFBF'/*IQI*/
var Q_TBL =/*IQI|Question.toolbar left|INTEGER_1*/4/*IQI*/
var Q_TBR =/*IQI|Question.toolbar right|INTEGER_1*/4/*IQI*/
var Q_Puz =/*IQI|Model.Puzzle border|INTEGER_1*/3/*IQI*/
var Q_PuzT =/*IQI|Model.Puzzle space top and bottom|INTEGER_1*/30/*IQI*/
var Q_ScrTH =/*IQI|Question.scrollbar arrow heigth|INTEGER_1*/12/*IQI*/
var Q_ScrR =/*IQI|Question.scrollbar space right|INTEGER_1*/4/*IQI*/
var Q_ScrH =/*IQI|Question.scrollbar height|INTEGER_1*/40/*IQI*/
var Q_ScrW =/*IQI|Question.scrollbar width|INTEGER_1*/12/*IQI*/
var B_Ok =/*IQI|Question.okbutton|Text*/"<img src=\"lib/images/themes/"+Q_Theme+"/ok_button.gif\" name=\"<NAMEOK>\" width=57 height=19 border=0 onMouseOut=\"IQI_swapImage('<NAMEOK>','', 'lib/images/themes/"+Q_Theme+"/ok_button.gif',1);\" onMouseOver=\"IQI_swapImage('<NAMEOK>','', 'lib/images/themes/"+Q_Theme+"/ok_button_up.gif',1);\">"/*IQI*/
var B_Stop =/*IQI|Question.okbutton|Text*/"<img src=\"lib/images/themes/"+Q_Theme+"/stop_button.gif\" name=\"<NAMESTOP>\" width=57 height=19 border=0 onMouseOut=\"IQI_swapImage('<NAMESTOP>','', 'lib/images/themes/"+Q_Theme+"/stop_button.gif',1);\" onMouseOver=\"IQI_swapImage('<NAMESTOP>','', 'lib/images/themes/"+Q_Theme+"/stop_button_up.gif',1);\">"/*IQI*/
var B_Hint =/*IQI|Question.okbutton|Text*/"<img src=\"lib/images/themes/"+Q_Theme+"/hint_button.gif\" name=\"<NAMEHINT>\" width=57 height=19 border=0 onMouseOut=\"IQI_swapImage('<NAMEHINT>','', 'lib/images/themes/"+Q_Theme+"/hint_button.gif',1);\" onMouseOver=\"IQI_swapImage('<NAMEHINT>','', 'lib/images/themes/"+Q_Theme+"/hint_button_up.gif',1);\">"/*IQI*/
var B_Ja =/*IQI|Question.okbutton|Text*/"<img src=\"lib/images/themes/"+Q_Theme+"/ja_button.gif\" name=\"<NAMEJA>\" width=57 height=19 border=0 onMouseOut=\"IQI_swapImage('<NAMEJA>','', 'lib/images/themes/"+Q_Theme+"/ja_button.gif',1);\" onMouseOver=\"IQI_swapImage('<NAMEJA>','', 'lib/images/themes/"+Q_Theme+"/ja_button_up.gif',1);\">"/*IQI*/
var B_Nee =/*IQI|Question.okbutton|Text*/"<img src=\"lib/images/themes/"+Q_Theme+"/nee_button.gif\" name=\"<NAMENEE>\" width=57 height=19 border=0 onMouseOut=\"IQI_swapImage('<NAMENEE>','', 'lib/images/themes/"+Q_Theme+"/nee_button.gif',1);\" onMouseOver=\"IQI_swapImage('<NAMENEE>','', 'lib/images/themes/"+Q_Theme+"/nee_button_up.gif',1);\">"/*IQI*/

Q_Verz=true;
Q_MW=550;
Q_SrW=550;

Q_Red="#FF3300";
Q_Green="#009966";

Q_QT=115;
Q_QL=193;

Q_TIPL=193;
