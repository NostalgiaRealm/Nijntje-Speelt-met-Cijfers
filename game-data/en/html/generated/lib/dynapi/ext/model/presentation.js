//	Reinder Nijhoff
//
//	13:55 10-12-01

function Presentation_Init()
{
	Q.RegScore = false;
	if(Q.FirstTime)
	{
		Q.onlpop=Q.onlpop||false;
		ChQ(Q.Present , 1);
		ChAn(Q.Vraag, 1)
		Q.QA[1].AL("", false, 200, 16);
		Q.QA[1].LA[1].setBgColor(Q_PresC);
		Q.QA[1].LA[1].setVisible(false);
		for(var tl=0; tl<Q.Op.length; tl++)
		{
			 var tmpar=Q.Op[tl].split('#X#');
			 var x=IQI_parseInt(tmpar[0])
			 var y=IQI_parseInt(tmpar[1])
			 var w=IQI_parseInt(tmpar[2])-x
			 var h=IQI_parseInt(tmpar[3])-y
			 Q.QA[1].AL("", false, w, h, 0,0, 'hand');
			 var obj=Q.QA[1].LA[ Q.QA[1].AantalLayers ]
			 obj.setBgImage("lib/images/spacer.gif");
			 obj.popup=Q.Pop[tl]+1;
			 obj.disc=Q.Disc[tl];

			 obj.popbg=Q.Popbg[tl]||false;
			 obj.popbr=Q.Popbr[tl]||false;
			 obj.popcl=Q.Popcl[tl]||"none";

			 if(Q.Pop[tl]>Q.Popup.length) alert('Error:\n\nPopup '+Q.Pop[tl]+' not defined.');
			 myclick=new EventListener(obj)
			 if(Q.PopMouse)
			 {
				 myclick.onmouseover=function(e) {
					var obj=e.getTarget();
					Q_TIPSOBER=true;
					Q_Tip.bgcolor=obj.popbg;
					Q_Tip.border=obj.popbr;
					Q_Tip.closecross=obj.popcl;

					SwPopup(obj.popup);
		 
 					var x=e.x-Q_Tip_Hide.getContentWidth()/2+obj.getPageX();
					var y=e.y-Q_Tip_Hide.getContentHeight()/2+obj.getPageY();
					if(x<0) x=0;
					if(y<0) y=0;
					Q_Tip_Hide.moveTo( x, y)
				 }
 			}
			else
			{
				myclick.onmousedown=function(e) {
					if(Q_Tip_Hide.getVisible() && Q.onlpop)
					{
						 Q_Tip_Hide_Hide();
					}
					else
					{
						var obj=e.getTarget();
						Q_TIPSOBER=true;
						Q_Tip.bgcolor=obj.popbg;
						Q_Tip.border=obj.popbr;
						Q_Tip.closecross=obj.popcl;

						SwPopup(obj.popup);
 
						var x=e.x-Q_Tip_Hide.getContentWidth()/2+obj.getPageX();
						var y=e.y-Q_Tip_Hide.getContentHeight()/2+obj.getPageY();
						if(x<0) x=0;
						if(y<0) y=0;
						Q_Tip_Hide.moveTo( x, y)
					}
				}
			}
			myclick.onmousemove=function(e) {
				var obj=e.getTarget();
				if(obj.disc)
				{
					Q.QA[1].LA[1].setHTML(obj.disc);
					Presentation_Move_label(e.x+obj.getX(), e.y+obj.getY());
					Q.QA[1].LA[1].setVisible(true);
				}
			}
			myclick.onmouseout=function(e) {
				Q.QA[1].LA[1].setVisible(false);
			}
			obj.addEventListener(myclick)
			obj.moveTo(x,y);
		}
	}
	Q.textwidth=Q.QA[1].textdiv.getContentWidth();
	Q.textheight=Q.QA[1].textdiv.getContentHeight();
}

function Presentation_Move_label(x, y)
{
	var xdest=x+12;
	var ydest=y+12;
	if(xdest>Q.textwidth-200) xdest=Q.textwidth-200;
	if(ydest>Q.textheight-16) ydest=Q.textheight-16;
	Q.QA[1].LA[1].moveTo(xdest, ydest);
}
function Presentation_Evaluate()
{
Q.HdQ2(true, false);
}