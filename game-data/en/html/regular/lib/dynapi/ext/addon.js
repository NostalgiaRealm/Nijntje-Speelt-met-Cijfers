/*
   Core DynAPI Distribution
   AddOn extensions
*/ 
DynAPI.loadimages=[]
DynAPI.findLayers=function(dyndoc) {
	var divs=[]
	if (is.ns4) divs = dyndoc.doc.layers
	if (is.ns5) divs = dyndoc.doc.getElementsByTagName("DIV")
	if (is.ie) divs = dyndoc.doc.all.tags("DIV")
	 	
	for (var i=0; i<divs.length; i++) {
		var id=is.ns4? divs[i].name : divs[i].id
		var dlyr=new DynLayer(id)
		dlyr.parent=dyndoc
		dlyr.assignElement(divs[i])
			
		if (dyndoc.getClass()!=DynDocument) dlyr.isChild=true
		dyndoc.children[dyndoc.children.length]=dlyr
			
		var index=id.indexOf("Div")
		if (index>0) self[id.substr(0,index)]=DynAPI.document.all[id]
			
		dlyr.updateValues()
	}
}
DynAPI.getImage=function(src,w,h) {
	for (var i=0; i<DynAPI.loadimages.length; i++) if (DynAPI.loadimages[i].src==src) src=''
	if (src!='') {
		var i =DynAPI.loadimages.length
		DynAPI.loadimages[i]=new Image(w||0,h||0)
		DynAPI.loadimages[i].src=src
		DynAPI.loadimages[i].w=DynAPI.loadimages[i].width
		DynAPI.loadimages[i].h=DynAPI.loadimages[i].height
		return DynAPI.loadimages[i]
	} else {
		var img=null
		for (var i=0; i<DynAPI.loadimages.length; i++) if (DynAPI.loadimages[i].src==src) img=DynAPI.loadimages[i]
		return img
	}
}
DynAPI.loaderStart=function() { 
	DynAPI.timerId=setTimeout('DynAPI.loadercheck()',50) 
	if (DynAPI.onLoaderStart) DynAPI.onLoaderStart()
}
DynAPI.loadercheck=function() { 
	// needs ns6 fix, now uses bypass
	if (is.ns5) {
		if (DynAPI.onLoaderDone) DynAPI.onLoaderDone()
	} else {
		DynAPI.ItemsDone=0
		var max=DynAPI.loadimages.length-1
		for (var i=0; i<max; i++) if (DynAPI.loadimages[i].complete) DynAPI.ItemsDone+=1

		if (DynAPI.ItemsDone<max) {
			if (DynAPI.onLoading) DynAPI.onLoading()
			DynAPI.timerId=setTimeout(DynAPI+'.loadercheck()',25)
		} else if (DynAPI.onLoaderDone) DynAPI.onLoaderDone()
	}
}