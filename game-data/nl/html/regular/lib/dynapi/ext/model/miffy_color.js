//	Reinder Nijhoff
//
//	13:25 3-4-01	-- bestand gemaakt
//

DynAPI.include('core.ext.popup.flashnijntje.js');

Q_InitF+="miffy_extra();"
var miffypic = new LO("Q_Tip")

function miffy_extra()
{
	miffypic = new DynLayer('miffypic',70,60,1,1);
	DynAPI.document.addChild(miffypic);
}

function miffy_color_Init()
{
	miffypic.deleteAllChildren();
	miffypic.setHTML(Q.Picture);
	miffypic.setSize(miffypic.getContentWidth(), miffypic.getContentHeight());

	Q_SWA=false
	miffy_nextquestion=false;
	if(Q.FirstTime) 
	{
		Q.PopupLow=true
		Q.pattern_array = Q.Pattern.split('|');
		ChQ(Q.pattern_array[0] , 1);
		Q.QA[1].AL( "<img src=\"lib/images/point/markeer.gif\">");
		Q.QA[1].textdiv.setWidth(10)
		Q.QA[1].textdiv.setWidth(Q.QA[1].textdiv.getContentWidth())
		Q.img_height = Q.QA[1].textdiv.getContentHeight()
		Q.img_width = Q.QA[1].textdiv.getContentWidth()
		Q.res_vert = Q.pattern_array.length-2;
		Q.res_hor = Q.pattern_array[1].length;
		Q.num_hor = IQI_parseInt("" + (Q.img_width)/Q.res_hor);
		Q.num_vert = IQI_parseInt("" + (Q.img_height)/Q.res_vert);
		Q.realres_hor = Q.img_width/Q.res_hor
		Q.realres_vert = Q.img_height/Q.res_vert
	}
	Q.QA[1].LA[1].moveTo(-40,-40)
	Q.QA[1].LA[1].setZIndex(100)
	for(t1=2; t1<Q.QA[1].LA.length; t1++) Q.QA[1].LA[t1].setVisible(false)
	Q.Ans='0'
	Q.Aantalkeren=0;


	Q.FlFb=false;
	Q.teller=0;
	Q_TIPHIDE=true;
	if(Q.Vraag!="") SwFlash(Q.Vraag, "");
	Q.QTRUE=false;
}

function miffy_color_Calculate(x,y)
{ 
	kolom = IQI_parseInt((x*Q.res_hor)/Q.img_width)+1;
	rij = IQI_parseInt((y*Q.res_vert)/Q.img_height)+1;
	rij_inhoud = Q.pattern_array[rij];
	choice = String(rij_inhoud);
	choice = choice.charAt(kolom-1);
	Q.Ans = choice;
	if(!Q.FlFb) miffy_color_Evaluate();
}

function miffy_color_Evaluate()
{ 
	var go = Q.Ans.toLowerCase();
	var tmp
	Q_TIPHIDE=true;

	if(Q.Aantalkeren>=Q_ATK) miffy_nextquestion=true;

	if(go=='a')
	{	// optie a...
		Q_TIPHIDE=true;
		if(Q.Fba[Q.teller]!="") SwFlash(Q.Fba[Q.teller], "");
		if(Q.Pica[Q.teller]!="") miffy_color_add_pic(Q.Pica[Q.teller])
		setTimeout("end_flash();", 5000);
	}
	if(go=='b')
	{	// optie b...
		Q_TIPHIDE=true;
		if(Q.Fbb[Q.teller]!="") SwFlash(Q.Fbb[Q.teller], "");
		if(Q.Picb[Q.teller]!="") miffy_color_add_pic(Q.Picb[Q.teller])
		setTimeout("end_flash();", 5000);
	}
	if(go=='c')
	{	// optie c...
		Q_TIPHIDE=true;
		if(Q.Fbc[Q.teller]!="") SwFlash(Q.Fbc[Q.teller], "");
		if(Q.Picc[Q.teller]!="") miffy_color_add_pic(Q.Picc[Q.teller])
		setTimeout("end_flash();", 5000);
	}
	if(go=='d')
	{	// optie d...
		Q_TIPHIDE=true;
		if(Q.Fbd[Q.teller]!="") SwFlash(Q.Fbd[Q.teller], "");
		if(Q.Picd[Q.teller]!="") miffy_color_add_pic(Q.Picd[Q.teller])
		setTimeout("end_flash();", 5000);
	}
	if(go=='e')
	{	// optie e...
		Q_TIPHIDE=true;
		if(Q.Fbe[Q.teller]!="") SwFlash(Q.Fbe[Q.teller], "");
		if(Q.Pice[Q.teller]!="") miffy_color_add_pic(Q.Pice[Q.teller])
		setTimeout("end_flash();", 5000);
	}
	Q.FlFb=true;
}

function miffy_color_showq(arg)
{
	if(arg<Q.Quest.length)
	{
		Q_TIPHIDE=true;
		if(Q.Quest[arg]!="") SwFlash(Q.Quest[arg], "");
		Q.FlFb=false;
	}
	else
	{
		miffy_set_mouse()
		setTimeout("miffy_goto_next_page()", 10000);
	}
}

function miffy_color_add_pic(pic)
{
	var temp = new DynLayer('tekening'+Q.teller,0,0,1,1);
	miffypic.addChild(temp);
	temp.setHTML(pic)
	temp.setSize(temp.getContentWidth(), temp.getContentHeight());
}

function end_flash()
{
	if(Q.FlFb) miffy_color_showq(++Q.teller)
}

function miffy_goto_next_page()
{
	self.location.href=Q_NextP;
}

function miffy_set_mouse()
{
	myListener = new EventListener()
	myListener.onmousedown=function(e)
	{
		miffy_goto_next_page()
	}
	DynAPI.document.addEventListener(myListener);
}
