//	Reinder Nijhoff
//
//	10:42 21-2-01	-- Q_KeyB toegevoegd.
//	11:32 28-12-00	-- bestand gemaakt
//

Q_SwQF+="key_init();"

var Q_KeyEval=true;
var Q_Shift=false;
var Q_KeyPressed=false;
var Q_KeyDown=false;

function key_init()
{
	if(Q_Q.length>0)
	document.onkeydown=function(e)
	{
		Q_KeyEval=false;
		if (!is.ie){
 	  		Q.Key=e.which
  			}else{
   			Q.Key=window.event.keyCode
  			}
		if(Q.KeyF)
		if(!Q_Shift && (Q.Key==8 || Q.Key==46 || Q.Key==40 || Q.Key==37 || Q.Key==38 || Q.Key==39)) // pijltjes toetsen..
		{
			Q_KeyDown=true;
			eval(Q.KeyF);
			Q_KeyDown=false;
			Q_KeyEval=true;
			Q_Shift=false;
			return false;
		}
		if(Q.Key==16) Q_Shift=true; else Q_Shift=false;
    	}
	if(Q_Q.length>0)
	document.onkeypress=function(e)
	{
		if (!is.ie){
 	  		Q.Key=e.which
  			}else{
   			Q.Key=window.event.keyCode
			}
		if(Q.KeyF)
		{
			if(!Q_KeyEval)
			{
				Q_KeyPressed=true;
				eval(Q.KeyF);
				Q_KeyPressed=false;
				Q_Shift=false;
			}
			Q_KeyEval=false;
			return false;
		}
    	}

}

function key_dinit()
{
}