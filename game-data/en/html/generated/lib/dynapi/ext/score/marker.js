// Scato Eggen, 16-01-2002

if(top.marker.action == 'jump') {
	top.marker.action = '';
	self.location.href = top.marker.href;
} else {
	top.marker.set(self);
	top.regFrame.que(top.marker, 'marker');
}
