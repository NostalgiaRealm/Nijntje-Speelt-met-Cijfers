var intempestif=null;

function Switch()
{
if (activ==0)
{
activ=1;
return true;
}
else
{
activ=0;
}
}

var intemp="";

function Say2(x)
{

	 if (present ==1)
	   {

	     if (nn==1)
								{

       if (activ==1)

	     {
	      document.arch.Play(x);
intemp=x;
intempestif= setTimeout("document.arch.Play(intemp)", 500)
	      }
	      }

	    else
	     {

       if (activ==1)

	     {
	      document.arch.Alias="4=6(100,100), 4(100,100), 5(70 , 100) ; 5=5, 4(130, 100); 0=0, 1(70 , 100), 2(70, 100); 1=1, 0(130, 100), 2(100, 100); 2=2, 0(130, 100), 1(100, 100); 12=12, 13(70, 100); 13=13, 12(130, 100)";
intemp=x;
intempestif= setTimeout("document.arch.Play(intemp)", 500)
	      }
	      }


}



	 else
	 {
	  return true;
	 }

}



function Say(x)
{
	 if (present ==1)
	   {
	     if (nn==1)
	     {
	      document.arch.Play(x);
	      }
	    else
	     {
	      document.arch.Alias="4=6(100,100), 4(100,100), 5(70 , 100) ; 5=5, 4(130, 100); 0=0, 1(70 , 100), 2(70, 100); 1=1, 0(130, 100), 2(100, 100); 2=2, 0(130, 100), 1(100, 100); 12=12, 13(70, 100); 13=13, 12(130, 100)";
	      document.arch.Play(x);
	      }
	   }

	 else
	 {
	  return true;
	 }

}

function Mute(Y)
{
	 if (nn==1)
	  {
	  document.arch.PutMuted(Y);
	   }
	  else
	   {
	   arch.Muted=Y;
	   }
}

function Stop()
{
document.arch.Stop();
}

function Replay()
{
document.arch.Replay();
}

