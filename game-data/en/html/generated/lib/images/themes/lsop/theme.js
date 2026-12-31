document.write("<style type=\"text/css\"><!--\n"+
".iqi {  font-family: Arial, Helvetica, sans-serif; font-size: 10pt; font-style: normal; color: #000000; text-decoration: none}"+
"\n--></style>");
var Q_Style='<font class=iqi>';

var Q_DrgH = 10;
var Q_DrgT = 2;
var Q_DrgB = 2;
var Q_TL = 18;
var Q_TR = 20;
var Q_TT = 16;
var Q_TB = 28;
var Q_BH = 24;
var Q_Border = 1;
var Q_LayerImages = true;
var Q_C1 = '#c0c0c0';
var Q_C2 = '#d0d0d0';
var Q_C3 = '#e0e0e0';
var Q_ScrC = '#000088';
var Q_BC = '#404040';
var Q_RC = '#808080';
var Q_DragA = '#8833FF';
var Q_DragN = '#9999ff';
var Q_TBH = 25;
var Q_TBT = 2;
var Q_TBC = '';
var Q_TBL = 4;
var Q_TBR = 4;
var Q_Puz = 3;
var Q_PuzT = 30;
var Q_ScrTH = 12;
var Q_ScrR = 4;
var Q_ScrH = 40;
var Q_ScrW = 12;
var B_Ja = "JA";
var B_Nee = "NEE";
var B_Ok = "<img src=\"lib/images/themes/"+Q_Theme+"/ok_button.gif\" name=\"<NAMEOK>\" width=57 height=19 border=0 onMouseOut=\"IQI_swapImage('<NAMEOK>','', 'lib/images/themes/"+Q_Theme+"/ok_button.gif',1);\" onMouseOver=\"IQI_swapImage('<NAMEOK>','', 'lib/images/themes/"+Q_Theme+"/ok_button_up.gif',1);\">";
var B_Stop = "<img src=\"lib/images/themes/"+Q_Theme+"/stop_button.gif\" name=\"<NAMESTOP>\" width=57 height=19 border=0 onMouseOut=\"IQI_swapImage('<NAMESTOP>','', 'lib/images/themes/"+Q_Theme+"/stop_button.gif',1);\" onMouseOver=\"IQI_swapImage('<NAMESTOP>','', 'lib/images/themes/"+Q_Theme+"/stop_button_up.gif',1);\">";
var B_Hint = "<img src=\"lib/images/themes/"+Q_Theme+"/hint_button.gif\" name=\"<NAMEHINT>\" width=57 height=19 border=0 onMouseOut=\"IQI_swapImage('<NAMEHINT>','', 'lib/images/themes/"+Q_Theme+"/hint_button.gif',1);\" onMouseOver=\"IQI_swapImage('<NAMEHINT>','', 'lib/images/themes/"+Q_Theme+"/hint_button_up.gif',1);\">";

var Q_Scroll = false;
var Q_Debug = false;
var Q_ScrAu = false;
var Q_LCEn=true;