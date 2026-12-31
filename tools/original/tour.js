// The walk past every screen, the same in the original (tour.htm in Internet Explorer) and in the port (tour.mjs).
// Each step: name, page below html/, seconds to wait after loading, and what to do there first (runs in the page).
var RIGHT = "for(var j=0;j<Q.Fb.length;j++)if(Q.True[j])var o=Q.Op[j].toUpperCase().charAt(0);var X=0,Y=0,N=0;for(var r=1;r<Q.pattern_array.length-1;r++)for(var c=0;c<Q.pattern_array[r].length;c++)if(Q.pattern_array[r].charAt(c).toUpperCase()==o&&!N){X=c+1;Y=r;N=1}Q.QA[1].OnMouseDown({x:X*Q.img_width/Q.res_hor,y:Y*Q.img_height/Q.res_vert})";
var WRONG = "Q.QA[1].OnMouseDown({x:3,y:3})";
var SHUFFLE = "var s=7;Math.random=function(){s=(s*73+41)%1009;return s/1009};miffyPuzzle_Init()";
var SOLVE = "for(var i=1;i<=Q.Xres*Q.Yres;i++){var o=Q.QA[1].LA[i];o.moveTo(Q.TarX+o.puz_xdest*Q.layW,Q.TarY+o.puz_ydest*Q.layH);Q.targeta[o.puz_xdest][o.puz_ydest]=o.index}miffyPuzzle_Evaluate()";
// Pages that go on by themselves within seconds have wait 0: photographed as soon as they are there.
var TOUR = [], s, l, n;
function step(name, page, wait, act) { TOUR[TOUR.length] = [name, page, wait, act || ""]; }
step("menu", "regular/p003040.html", 5);
step("counting", "regular/p003050.html", 7);
for (s = 1; s <= 4; s++) step("counting-film-" + s, "regular/p003052" + "abcd".charAt(s - 1) + ".htm", 1);
for (s = 1; s <= 4; s++) for (l = 1; l <= 3; l++) { step("question-" + s + l + "-start", "generated/p003050" + s + l + "i.htm", 0); step("question-" + s + l, "generated/p003050" + s + l + ".htm", 3); }
step("answer-wrong", "generated/p00305011.htm", 2, WRONG);
step("answer-right", "generated/p00305011.htm", 2, RIGHT);
for (s = 1; s <= 4; s++) { step("level-up-" + s, "generated/p003050" + s + "1_up.htm", 2); step("level-down-" + s, "generated/p003050" + s + "2_dwn.htm", 2); step("all-right-" + s, "generated/p003050" + s + "_finalgood.htm", 2); }
step("three-times-wrong", "generated/p003050_finalwrong.htm", 0);
step("colouring", "generated/p003070.htm", 7);
for (n = 1; n <= 4; n++) step("colouring-" + n, "generated/p003070" + n + ".htm", 3);
step("colouring-1-red", "generated/p0030701.htm", 2, "miffy_color_Calculate(336,50)");
for (l = 1; l <= 3; l++) { step("puzzles-" + l, "generated/p003080" + l + ".htm", 7); for (n = 1; n <= 4; n++) step("puzzle-" + l + n, "generated/p003080" + l + n + ".htm", 3, SHUFFLE); }
step("puzzle-11-solved", "generated/p00308011.htm", 3, SOLVE);
step("films", "generated/p003060.htm", 7);
for (n = 1; n <= 4; n++) { step("film-" + n + "-start", "regular/p003060" + n + "a.htm", 1); step("film-" + n, "regular/p003060" + n + "b.htm", 1); }
step("parents", "regular/parents_frameset_pre.htm", 2);
var P = ["02_1", "02_2", "03", "04", "05", "05_1", "06", "06b", "07", "08", "09", "11", "12"];
for (n = 0; n < P.length; n++) step("parents-" + P[n], "regular/parents_" + P[n] + ".htm", 1);
step("leave", "regular/end_short.htm", 7);
step("goodbye", "regular/end.htm", 3);
