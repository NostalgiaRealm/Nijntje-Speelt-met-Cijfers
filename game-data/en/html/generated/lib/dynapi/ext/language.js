//	Reinder Nijhoff
//
//	09:56 10-11-00	-- bestand gemaakt
//
// language functions

var alldiac = "µÀÁÂÃÄÅÆÇÈÉÊËÌÍÎÏÑÒÓÔÕÖØÙÚÛÜÝàáâãäåæçèéêëìíîïðñòóôõöùúûüýÿ¢£¤¥§©®°±¿Ðß×÷";
var nodiac =  "uAAAAAAACEEEEIIIINOOOOOOUUUUYaaaaaaaceeeeiiiionooooouuuuyycLoYScro+?Dsx:";
var punct= "!?.,/><()[]{}|*'\"";

function nospelling(t1t)
{	//transforms text to fonological approximation
	var i=0;
	var j=t1t.length;
	var t1tout=" "+clean(t1t.toLowerCase(),alldiac+punct,nodiac)+" ";
	//replace fonological equivalents
	t1tout=replacelist(t1tout,fono,false);
	//erase repeated characters
	while (i<j)
	{	if (t1tout.charAt(i)==t1tout.charAt(i+1))
		{	//alert(t1tout.substring(0,i)+"|"+t1tout.substring(i+1));
			t1tout=t1tout.substring(0,i)+t1tout.substring(i+1);
			j=t1tout.length;
		}
		else
		{	i++;
		}
	}
	return t1tout;
}

function replacelist(t1t,lst,wrdonly)
{
	lst=lst.replace(/ /gi, '')
// deze moet tijdelijk..
	lst=lst.replace('|', '#X#')
	lst=lst.split('#X#')
	t1tout=t1t+" "
	for(var t=0; t<lst.length; t++)
	{
		var tmp=lst[t].split('=');
		if((tmp[0]!="") && (tmp[1]!=""))
		{
			if(wrdonly) {tmp[0]+=" ";tmp[1]+=" ";}
			if(Q_Debug) alert( '"'+tmp[0]+'" wordt "'+tmp[1]+'" in "'+t1tout+'":\n'+replace(t1tout, tmp[0], tmp[1]));
			t1tout=replace(t1tout, tmp[0], tmp[1]);
		}
	}
	return clean(t1tout,"","");
}

function nocommonwords(t1t,lst)
{	//lst is Opal argument for alternativ common words list
	//erase diacriticals, punctuation and make lower case
	var t1tout=' '+t1t+' ';
	var comlst=(commonwords+" "+lst).split(' ')
	for(var x=0; x<comlst.length; x++) t1tout=replace(t1tout, ' '+comlst[x]+' ', ' ');
	return clean(t1tout,"","");
}

function replace(int1t,t1told, t1tnew)
{	// replaces in int1t t1told into t1tnew
	var tmpout="";
	eval('var tmpout=int1t.replace(/'+t1told+'/gi, t1tnew)');
	return tmpout;
}

function clean(t1t,wrongchar, rightchar)
{	//cleans t1t
	t1tout=t1t;
	//erase double spaces
	t1tout=replace(t1tout,"   "," ");
	t1tout=replace(t1tout,"  "," ");
	//erase leading space
	if (t1tout.substring(0,1)==" ")
		t1tout=t1tout.substring(1,t1tout.length);
	//erase trailing space
	if (t1tout.substring(t1tout.length-1,t1tout.length)==" ")
		t1tout=t1tout.substring(0,t1tout.length-1);
	//replace characters in wrongchar with characters in rightchar
	//if there is no corresponding character in rightchar the character is erased

//alert( t1t+', '+wrongchar+', '+rightchar)

      if (wrongchar.length>0)
	{	for (i = 0; i < t1tout.length; i++) 
		{	j=wrongchar.indexOf(t1tout.substring(i,i+1));
			if (j>-1)
			{	t1tout=t1tout.substring(0,i)+rightchar.substring(j,j+1)+t1tout.substring(i+1,t1tout.length);
			}
		}
	}
	return t1tout;
}

function getword(t1t,numwrd) {
	// get word form text
	var j=0;
	var b=-1;
	var e=-1;
	var k=t1t.length;
	if (k>0) 
	{	j=1; 
	}
	else 
	{	j=0;
	}
	//count words
	for (i = 0; i <= k; i++) 
	{	if (t1t.substring(i,i+1)==" ") 
		{	j+=1;
			if (j==numwrd)
			{	b=i;
			}
			if (j==numwrd+1) 
			{	e=i;
				i=k+1;
			}
		}
	}
	// tester alert(b + "-" + e + "-" +k);
	// first word
	if (k>0 && numwrd==1)
	{	b=0;
	}
	// number too high
	if (b<0)
	{	return "";
	}
	else
	{	if (numwrd>1) 
		{	b+=1;
		}
	}
	// last word
	if (b>=0 && e<0)
	{	e=k;
	}
	return t1t.substring(b,e);
}

function sortstring(t1t)
{	// sorts words in string
	var t1tout="!!! zzz";
	var t1t2;
	var i=1;
	var j=1;
	var takeword=" ";
	var checkword=" ";
	//take words from input
	while (takeword.length>0)
	{	takeword=getword(t1t,i);
		i+=1;
		if (t1tout.length==0)
		//first word
		{	t1tout=takeword;
		}
		else
		//check words in output
		{	j=1;
			while (checkword.length>0)
			{	checkword=getword(t1tout,j);
				if (checkword.length==0)
					break;
				j+=1;
				if (takeword<checkword)
				{	
					t1tout=replace(t1tout,checkword,takeword+" "+checkword);					break;
				}
			}
		}
	}
	return  clean(t1tout.substring(4,t1tout.length-4),"","");
}

var language_errors=0;

function testspelling(orgt1t,exet1t)
{	// checks differences between orgt1t and exet1t
	// returns number of differences (1 per word or 1 per 6 characters)
	// produces patern of defferences in string spelling
	var errors=0;
	var tester=0;
	var okchar="="
	var exepos;
	var orgpos;
	var endcheck;
	var mask;
	var mix=0;
	var miss=0;
	var much=0;
	var count=0;
	if(Q_Debug) alert(orgt1t+', '+exet1t)
	orgt1t="@@@"+orgt1t+" @@"
	exet1t="@@@"+exet1t+" @@"
	spelling=exet1t;
	//check from end for last error
	exepos=1;
	while (exepos<=exet1t.length)
	{	if (exet1t.charAt(exet1t.length-exepos)!=orgt1t.charAt(orgt1t.length-exepos))
		{	break;
		}
		else
		{	spelling=setspot(spelling,okchar,exet1t.length-exepos);
			exepos++;
			if (exepos>orgt1t.length)
			{	break;
			}
		}
	}
	if (exepos>exet1t.length)
	{	errors=0;
	}
	else
	{	// check form start
		endcheck=exet1t.length-exepos;
		exepos=0;
		orgpos=0;
		while (exepos<=endcheck+2)
		{	// test to avoid endless loops
			count+=1;
			if (count>endcheck*2)
			{	break;				
			}
			// ok
			if (exet1t.charAt(exepos)==orgt1t.charAt(orgpos))
			{	spelling=setspot(spelling,okchar,exepos);
				exepos++;
				orgpos++;
			}
			else
			{	//checks for wrong text
				mix=0;
				mask=6;
				/* tester */
				miss=orgt1t.indexOf(exet1t.substring(exepos+mix,exepos+mask+mix),orgpos+mix-1);
				much=exet1t.indexOf(orgt1t.substring(orgpos+mix,orgpos+mask+mix),exepos+mix-1);
				// only for debugging
				if (tester>0)
				{	alert("1 Missing = "+miss+" Too much = "+much+" Org: "+orgpos+" Exe: "+exepos);
					alert("1 Org: "+orgt1t.substring(orgpos+mix,orgpos+mask+mix));
					alert("1 Exe: "+exet1t.substring(exepos+mix,exepos+mask+mix));
				}
				// wrong
				if (miss==-1 && much==-1)
				{	mix++;
					spelling=setspot(spelling,"/",exepos);
					exepos++;
					orgpos++;
				}
				// missing characters
				if (miss>-1 && much==-1)
				{	spelling=setspot(spelling,"·",exepos);
					orgpos=miss;
				}
				// to many characters
				if (miss==-1 && much>-1)
				{	for (i=exepos;i<much;i++)
					{	spelling=setspot(spelling,"¹",i);
					}
					exepos=much;
				}
				// complex error
				if (miss>-1 && much>-1)
				{	if (much>miss)
					{	spelling=setspot(spelling,"¹",exepos);
					}
					else
					{	spelling=setspot(spelling,"·",exepos);
					}
					if (much>exepos+1)
					{	for (i=exepos;i<much-1;i++)
						{	spelling=setspot(spelling,"/",i);
						}
					}
					if (much>miss)
					{	exepos=much;
					}
					else
					{	orgpos=miss;
					}
				}
				// only for debugging
				if (tester>0)
				{	alert("2 Missing = "+miss+" Too much = "+much+" Org: "+orgpos+" Exe: "+exepos);
					alert("2 Org: "+orgt1t.substring(orgpos+mix,orgpos+mask+mix));
					if(!confirm("2 Exe: "+exet1t.substring(exepos+mix,exepos+mask+mix)))
					{	exepos=1000;
					}
				}
			}
		}
		// count errors
		endcheck=0;
		for (exepos=0;exepos<spelling.length-1;exepos++)
		{
			if (spelling.charAt(exepos)!=okchar)
			{	if (endcheck==0) errors++;
				endcheck++;
			}
			// 1 error per word or per 6 characters
			if ((exet1t.charAt(exepos)==" " || endcheck>6) || (spelling.charAt(exepos)!=spelling.charAt(exepos-1) || spelling.charAt(exepos)=='/') )
			{	endcheck=0;
			}
		}
	}
	language_errors=errors;
	return 100*errors/(spelling.length-5);
}

function setspot(t1t,cchar,pos) 
{	if (t1t.charAt(pos)!="·")
		return t1t.substring(0,pos)+cchar+t1t.substring(pos+1);
	else
		return t1t;
}