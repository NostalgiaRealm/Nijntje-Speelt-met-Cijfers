//	Reinder Nijhoff
//
//	16:00 25-1-01	-- bestand gemaakt
//

Q_InitF+="palet_make();"

Q_Palet=new LO();
Q_Palet.dragable = true;
Q_Palet.id="palet"

Q_Palet_teller=0;

function palet_next()
{
	Q_Palet_teller++;
	if(Q_Palet_teller<1) Q_Palet_teller=Q_Q.length-1;	
	if(Q_Palet_teller>=Q_Q.length) Q_Palet_teller=1;
	Q_ID=Q_Palet_teller;
	Q_Q[Q_Palet_teller].SwQ();
	Q_Palet.LA[3].setHTML('<font color=#2FC8FF>Vraag:<br><font size=4>'+Q_Palet_teller+' / '+(Q_Q.length-1)+'</font></font>');
}

function palet_prev()
{
	Q_Palet_teller--;
	if(Q_Palet_teller<1) Q_Palet_teller=Q_Q.length-1;	
	if(Q_Palet_teller>=Q_Q.length) Q_Palet_teller=1;
	Q_ID=Q_Palet_teller;
	Q_Q[Q_Palet_teller].SwQ();
	Q_Palet.LA[3].setHTML('<font color=#2FC8FF>Vraag:<br><font size=4>'+Q_Palet_teller+' / '+(Q_Q.length-1)+'</font></font>');
}

function palet_make()
{
	Q_Palet.bgcolor=''
	Q_Palet.Create();
	Q_Palet.textdiv.setHTML('<img src=\"lib/images/palet/paletbg.gif\" width=181 height=113>');
	Q_Palet.AL('<a href=javascript:palet_next();><img src=\"lib/images/palet/paletforward.gif\" border=0></a>', false, 43, 41);
	Q_Palet.AL('<a href=javascript:palet_prev();><img src=\"lib/images/palet/paletback.gif\" border=0></a>', false, 43, 41);
	Q_Palet.AL('', false, 40, 40);

	Q_Palet.LA[1].moveTo(138,10);
	Q_Palet.LA[2].moveTo(138,57);
	Q_Palet.LA[3].moveTo(96,50);

	Q_Palet.WF=true
	Q_Palet.Resize();
	Q_Palet.maindiv.moveTo(600,46);
	Q_Palet.Show();
	Q_Palet.maindiv.setBgImage('');
	Q_Palet.maindiv.setBgColor('transparent');
	Q_Palet.rightdiv.setBgImage('');
	Q_Palet.rightdiv.setBgColor('');
	Q_Palet.bottomdiv.setBgImage('');
	Q_Palet.bottomdiv.setBgColor('');
	Q_Palet.bottomrightdiv.setBgImage('');
	Q_Palet.bottomrightdiv.setBgColor('');
}