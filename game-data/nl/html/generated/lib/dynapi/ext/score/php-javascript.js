//		Reinder Nijhoff		09:30 10-5-01
//		Scato Eggen		17:46 9-1-02

function coach_get_info(str, keyword)
{
	var tmpstr="";
	str=str.toLowerCase();
	keyword=keyword.toLowerCase();
	ind=str.indexOf("|"+keyword+"|")
//	alert(keyword+'\n'+str);
	if(ind>=0)
	{
		tmpstr=str.substring(ind+1)
//		alert(tmpstr)
		ind=tmpstr.indexOf("|");
		tmpstr=tmpstr.substring(ind+1);
		ind=tmpstr.indexOf("|");
		tmpstr=tmpstr.substring(0, ind);
//		alert(tmpstr)
		return tmpstr;
	}
	return tmpstr;
}

Q_HdQF += "phpjav();"
var Q_coach_pad="http://www.intraquest.nl/coach/";
//var Q_coach_pad="http://pc8/ernstjan/coach/";
var Q_Proj = 1;

function phpjav()
{
	var data = new Object();
	var obj = score.vraagdata[score.vragengemaakt];

	if(obj.ok) {
		data.correct = 1;
		var okstr = 'true';
	} else {
		data.correct = 0;
		var okstr = 'false';
	}

	if(obj.Stop) {
		var stopstr = 'true';
	} else {
		var stopstr = 'false';
	}

	data.project_id = top.info.project_id;
	data.url = top.info.href;
	data.time = obj.end_time;
	data.attempts = obj.pogingen;
	data.info = '';
	data.meta=Q.Meta||Q_Meta;

	data.info += 'ItemID=\t' + Q.FileName + '\r\n';
	data.info += 'ItemFname=\t' + Q.FileName + '\r\n';
	data.info += 'Description=\t' + coach_get_info(Q.ItemInfo, "summary") + '\r\n';
	// coach laten toevoegen: "Datum=\t" . date("d-m-Y h:m:s") . "\r\n"
	data.info += 'Project=\t' + top.info.title + '\r\n';
	data.info += 'TimeUsed=\t' + obj.end_time + '\r\n';
	data.info += 'TimeBefore=\t0\r\n';
	data.info += 'Ok=\t' + okstr + '\r\n';
	data.info += 'Stopped=\t' + stopstr + '\r\n';
	data.info += 'ChangesUsed=\t' + obj.pogingen + '\r\n';
	data.info += 'Retries=\t' + obj.pogingen + '\r\n';
	data.info += 'Keystrokes=\t0\r\n';
	data.info += 'Corrections=\t0\r\n';
	data.info += 'Errors=\t0\r\n';
	data.info += 'TipUsed=\t' + obj.SwTip + '\r\n';
	data.info += 'AnswersText=\t[' + obj.antwstr + ']\r\n';

	data.info += 'Theme=\tdymmy\r\n';
	data.info += 'ProjectCode=\tdymmy\r\n';
	data.info += 'Contence=\tdymmy\r\n';
	data.info += 'ItemType=\tdymmy\r\n';

	top.regFrame.que(data, 'data');
}