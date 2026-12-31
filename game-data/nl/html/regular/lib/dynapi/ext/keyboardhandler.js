//	Reinder Nijhoff
//
//	10:42 21-2-01	-- Q_KeyB toegevoegd.
//	11:32 28-12-00	-- bestand gemaakt
//

//Q_SwQF+="key_init();"
Q_Shift=false
Q_KeyB=false

function key_init()
{
	Q_KeyB=true
/*
	if(Q_Q.length>0)
	parent.document.onkeydown=function(e)
	{
		if (!is.ie){
			Q_Shift=true;
 	  		Q.Key=e.which
			if(Q.Key==0) Q_Shift=true;
  			}else{
   			Q.Key=window.event.keyCode
			window.event.cancelBubble = true;
	     		window.event.returnValue = false;
  			}
		if(Q.Key==16) Q_Shift=true;
		eval(Q.KeyF)
     		return false;
    	}
	if(Q_Q.length>0)
	parent.document.onkeyup=function(e)
	{
		if (!is.ie){
 	  	var Key=e.which
		if(Q.Key==0) Q_Shift=false;
  		}else{
   		var Key=window.event.keyCode
		window.event.cancelBubble = true;
     		window.event.returnValue = false;
  		}
		if(Key==16) Q_Shift=false;
        	return false;
    	}
*/
}

function key_dinit()
{
/*
	if(Q_KeyB)
	{
		parent.document.onkeydown=function(e)
		{
    			return true;
   	 	}
		parent.document.onkeyup=function(e)
		{
     			return true;
    		}
		Q_KeyB=false;
	}
*/
	Q_KeyB=false;
}