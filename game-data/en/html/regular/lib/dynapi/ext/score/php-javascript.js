//		Reinder Nijhoff		09:30 10-5-01
//		Scato Eggen		16:55 19-7-01

Q_HdQF += "phpjav();"
var Q_coach_pad="http://www.intraquest.nl/coach/";
//var Q_coach_pad="http://pc8/ernstjan/coach/";
var Q_Proj = 1;

function phpjav()
{
	if(score.vraagdata[ score.vragengemaakt ].ok) var okstr=1; else var okstr=0
	var pog=score.vraagdata[ score.vragengemaakt ].pogingen

	// ernst jan heeft al een functie gebouwd
	// de hier gebruikte velden zijn:

	//  * data[PID]	(verplicht)
	//  * data[pogingen]
	//  * data[goedfout]
	//  * data[gegevens]

	// data[UID] wordt automatisch toegevoegd

	open(Q_coach_pad + "php-javascript.php?loc=" + self.location.href + "&data[pogingen]=" + pog + "&data[goedfout]=" + okstr + "&data[gegevens]=&data[PID]=" + Q_Proj + "&data[cat]=0&data[name]=", "coach", "height=100,width=120");

}