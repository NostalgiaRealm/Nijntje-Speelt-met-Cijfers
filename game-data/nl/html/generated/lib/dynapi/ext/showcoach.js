//		Reinder Nijhoff
//
//		10:57 6-2-02
//

function SwCoach()
{
	var html='<a href=\"javascript:top.regFrame.post_que.set_direct_post(true);\" class=iqi> online </a> <br>';
	html+='<a href=\"javascript:top.regFrame.post_que.set_direct_post(false);\" class=iqi> offline </a> <br>';
	html+='<a href=\"javascript:top.regFrame.post_all();\" class=iqi> post all </a> <br>';
	html+='<a href=\"javascript:top.regFrame.post_que.logout();\" class=iqi> logout </a> <br>';
	html+='<a href=\"javascript:top.regFrame.post_que.login();\" class=iqi> login </a> <br>';
	SwTip(html,"")
}
