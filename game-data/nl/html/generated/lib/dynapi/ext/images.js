/*
   Core DynAPI Distribution
   Image extensions 
*/ 
DynAPI.loadimages=[]
DynAPI.getImage=function(src,w,h) {
	for(i=0;i<DynAPI.loadimages.length;i++) {
    		if (DynAPI.loadimages[i].img.src==src) return DynAPI.loadimages[i].img;
    	}
	DynAPI.loadimages[i]= {img:new Image(w||0,h||0),complete:false}
	DynAPI.loadimages[i].img.src=src
	DynAPI.loadimages[i].img.w=DynAPI.loadimages[i].img.width
	DynAPI.loadimages[i].img.h=DynAPI.loadimages[i].img.height
	return DynAPI.loadimages[i].img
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
		for (var i=0; i<max; i++) if (DynAPI.loadimages[i].img.complete) DynAPI.ItemsDone+=1

		if (DynAPI.ItemsDone<max) {
			if (DynAPI.onLoading) DynAPI.onLoading()
			DynAPI.timerId=setTimeout(DynAPI+'.loadercheck()',25)
		} else if (DynAPI.onLoaderDone) DynAPI.onLoaderDone()
	}
}
