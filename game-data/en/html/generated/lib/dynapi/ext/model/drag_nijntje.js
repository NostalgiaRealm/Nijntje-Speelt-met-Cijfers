//	Reinder Nijhoff
//
//		12:05 10-1-01	-- model gemaakt
//

Q_HdFbF+="Q.FbVis=false;Nijntje_Drag_setdrag();"

function Nijntje_Drag_Init()
{
	Q.Next=false
	Q.FbVis=false
		
	if(Q.FirstTime)
	{
		Q.HetObject=Q.HetObject.replace(/>/gi, 'name=\"NijntjeDrag_'+Q_ID+'\">')
		Q.AA[1].AL(Q.HetObject)
		Q.AA[1].LA[1].setVisible(false)
		// zet de achtergrond goed..
		Q.imgW=IQI_findObj("NijntjeDrag_"+Q_ID).width
		Q.imgH=IQI_findObj("NijntjeDrag_"+Q_ID).height

		if(Q.VraagFl!='') Q.Vraag+="<embed src=#@#034;media/"+Q.VraagFl+"#@#034; quality=high pluginspage=#@#034;http://www.macromedia.com/shockwave/download/index.cgi?P1_Prod_Version=ShockwaveFlash#@#034; type=#@#034;application/x-shockwave-flash#@#034; width=#@#034;0#@#034; height=#@#034;0#@#034;>"
// zet het beeld goed..
		var qstr="<table class=iqi cellspacing=0 border=0 cellpadding=0><tr bgcolor=\""+Q_NDC+"\"><td><img src=lib/images/spacer.gif width=100 height="+(Q.imgH+30)+"></td><td>"
		for(var x=0; x<Q.HetGetal; x++) {qstr+=Q.HetObject; if(x==4) qstr+='<br>';}
		qstr+="<img src=lib/images/spacer.gif width=30 height=1></td></tr><tr><td><img src=lib/images/spacer.gif width=100 height=100></td><td>&nbsp;</td></tr></table>"
		ChQ(qstr)
// uit welke getallen heb je de keuze?
		var get=Q.KeuzeGet.split(',')
		Q.hoogte=Q.imgH;
		if(Q.HetGetal>5) Q.hoogte+=Q.hoogte;
		for(var x=0; x<get.length; x++)
		if(get[x]==IQI_parseInt(get[x]))
		{	
			get[x]>9?breedte=70:breedte=40;
			Q.QA[1].AL("<img src=lib/images/cijfers/"+get[x]+".gif>", true, breedte,70);
			var obj=Q.QA[1].LA[ Q.QA[1].AantalLayers ]
			obj.getal=get[x]
			myDrop=new EventListener(obj)
			myDrop.ondragend=function(e) {
					var obj=e.getTarget();
					Nijntje_Drag_Evaluate(obj, obj.getY());
				}
			obj.addEventListener(myDrop)
			obj.moveTo(x*50+60,Q.hoogte+40)
		}		
	}
	if(Q.VraagFl!='')
	for(var x=0; x<Q.QA[1].AantalLayers; x++) DragEvent.disableDragEvents(Q.QA[1].LA[x+1]);
	ChAn(Q.Vraag)
}

function Nijntje_Drag_Evaluate(obj, y)
{
	if(y<Q.hoogte-30)	// is in het blauwe vlak..
	{
		Q.FbVis=true
		for(var x=0; x<Q.QA[1].AantalLayers; x++)
		{
			DragEvent.disableDragEvents(Q.QA[1].LA[x+1]);
			if(obj.index!=Q.QA[1].LA[x+1].index) Q.QA[1].LA[x+1].moveTo(Q.QA[1].LA[x+1].index*50+10,Q.hoogte+40);
		}
		obj.moveTo(30, (Q.imgH+30-70)/2)

// is het goed?
		if(obj.getal==Q.HetGetal)
		{// goed
			for(var x=0; x<Q.FbFl.length; x++)
				if(Q.Op[x]==obj.getal && Q.FbFl[x]!='') var str="<embed src=#@#034;media/"+Q.FbFl[x]+"#@#034; quality=high pluginspage=#@#034;http://www.macromedia.com/shockwave/download/index.cgi?P1_Prod_Version=ShockwaveFlash#@#034; type=#@#034;application/x-shockwave-flash#@#034; width=#@#034;0#@#034; height=#@#034;0#@#034;>";
			SwFbToF(true, str, '')
			Q.Next=true
		}
		else // fout
		{
			var str="<table class=iqi cellspacing=0 border=0 cellpadding=0><tr bgcolor=\""+Q_NDC+"\"><td><img src=lib/images/spacer.gif width=100 height="+(Q.imgH+30)+"></td><td>"
			for(var x=0; x<IQI_parseInt(obj.getal); x++) {str+=Q.HetObject; if(x==4) str+='<br>';}
			str+="<img src=lib/images/spacer.gif width=30 height=1></td></tr></table>"
// check op flash voor eerste twee keer beantwoorden..
			if(Q.IQIKT<2)
			{
				for(var x=0; x<Q.FbFl.length; x++)
					if(Q.Op[x]==obj.getal && Q.FbFl[x]!='') str+="<embed src=#@#034;media/"+Q.FbFl[x]+"#@#034; quality=high pluginspage=#@#034;http://www.macromedia.com/shockwave/download/index.cgi?P1_Prod_Version=ShockwaveFlash#@#034; type=#@#034;application/x-shockwave-flash#@#034; width=#@#034;0#@#034; height=#@#034;0#@#034;>";
				Q.StFb=str
				SwFbToF(false, str, '')
				obj.getal>9?breedte=70:breedte=40;
				Q.FA[2].AL("<img src=lib/images/cijfers/"+obj.getal+".gif>", false, breedte,70);
				Q.FA[2].LA[ Q.FA[2].AantalLayers ].moveTo(30, (Q.imgH+30-70)/2)
			}
			else
			{
				for(var x=0; x<Q.FbFld.length; x++)
					if(Q.Op[x]==obj.getal && Q.FbFld[x]!='') str+="<embed src=#@#034;media/"+Q.FbFld[x]+"#@#034; quality=high pluginspage=#@#034;http://www.macromedia.com/shockwave/download/index.cgi?P1_Prod_Version=ShockwaveFlash#@#034; type=#@#034;application/x-shockwave-flash#@#034; width=#@#034;0#@#034; height=#@#034;0#@#034;>";
				Q.StFb=str
				SwFbToF(false, str, '')
				obj.getal>9?breedte=70:breedte=40;
				Q.FA[1].AL("<img src=lib/images/cijfers/"+obj.getal+".gif>", false, breedte,70);
				Q.FA[1].LA[ Q.FA[1].AantalLayers ].moveTo(30, (Q.imgH+30-70)/2)
				Q.Next=true
			}
			
		}
		//Nijntje_Drag_setdrag()
	}
	else obj.moveTo(obj.index*50+10,Q.hoogte+40)
}

function Nijntje_Drag_setdrag()
{
	for(var x=0; x<Q.QA[1].AantalLayers; x++) DragEvent.enableDragEvents(Q.QA[1].LA[x+1]);
}