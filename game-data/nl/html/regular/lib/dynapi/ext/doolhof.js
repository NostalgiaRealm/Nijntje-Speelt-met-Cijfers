//	Reinder Nijhoff
//
//	dh[][1]=FU dh[][2]=FU1 dh[][3]=FUF dh[][4]=FUT dh[][5]=FUS

//
//	15:28 8-11-00	-- bestand gemaakt
//

Q_InitF+="doolhofinit();"

var dharray=new Array()
var dhtl=0;

function doolhofinit()
{
	var tmp=0;
	for(tl=0; tl<dharray.length; tl++)
	{	
		if(doolhofgetnummer(dharray[tl][0])!="")
		{
			tmp=doolhofgetnummer(dharray[tl][0])
			if(tmp>-1)
			{
				Q_Q[tmp].FUT=Q_Q[tmp].FUF=dharray[tl][1];
				Q_Q[tmp].FUS=dharray[tl][5];
				if(dharray[tl][2]!="") Q_Q[tmp].FUT=dharray[tl][2];
				if(dharray[tl][3]!="") Q_Q[tmp].FUF=dharray[tl][3];
				if(dharray[tl][4]!="") Q_Q[tmp].FUF1=dharray[tl][4];
			}
		}
	}
}

function doolhoffile(arg1, arg)
{
	dharray[dhtl+arg1] = new Array()
	dharray[dhtl+arg1][0] = arg	// bestandsnaam
	dharray[dhtl+arg1][1] = ""
	dharray[dhtl+arg1][2] = ""
	dharray[dhtl+arg1][3] = ""
	dharray[dhtl+arg1][4] = ""
	dharray[dhtl+arg1][5] = ""
}

function doolhofsub(arg3, arg1, arg2) {dharray[dhtl+arg3][arg1]=arg2}

function doolhofgetnummer(arg)
{
	for(t1=0; t1<Q_VvVragen;t1++)
	{
		if(Q_VvVraag[t1][1]==arg.toLowerCase()) 
		{
			return IQI_parseInt(Q_VvVraag[t1][2]);
		}
	}
	return -1;
}

function newdoolhof()
{
	dhtl=dharray.length
}