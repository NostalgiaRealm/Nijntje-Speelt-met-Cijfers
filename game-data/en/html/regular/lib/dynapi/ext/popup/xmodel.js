//	Reinder Nijhoff
//
//	17:03 7-2-01	-- bestand gemaakt
//

var POPUP_XMODEL=true
var POPUP_XMODEL_FUNC="SwXModel"
var POPUP_XMODEL_ICON="lib/images/icons/xmodel.gif"

function SwXModel(arg1, arg2)
{
	arg1=arg1||'cube.x'
	var arg="<BODY><OBJECT ID=\"DAControl\" STYLE=\"width:350;height:250\" CLASSID=\"CLSID:B6FFC24C-7E13-11D0-9B47-00C04FC2F51D\"></OBJECT>"
	Q_Tip.scroll=false;
	SwTip(arg, arg2);
	Q_Tip.scroll=true;

	m = DAControl.MeterLibrary;

	mediaBase = "lib\\";
	imageBase = mediaBase + "xmodels\\images\\";
	geoBase = mediaBase + "xmodels\\";
	movieBase = mediaBase + "movie\\";
	cubeGeo = m.ImportGeometry(geoBase + arg1);

      srate=m.Mul(m.LocalTime, m.DANumber(9));
	cubeTexture = m.ImportImage(imageBase + 'logo.gif').MapToUnitSquare();
	cubeGeo = cubeGeo.TextureImage(cubeTexture);

	cubeTransScale = m.Scale3Uniform(1);
	cubeTransRot = m.Rotate3Anim(m.Vector3(1,0.21,0.3), m.Mul(m.DANumber(0.04), srate));
	cubeTransTrans = m.Translate3(0,0,-2);
	cubeTransF = m.Compose3Array(new Array( cubeTransScale, cubeTransRot));
    
	cubeGeo = cubeGeo.Transform(cubeTransF);
	cubeGeo = cubeGeo.Transform(cubeTransTrans);

	cubeGeo = cubeGeo.Opacity(1);

	camera = m.PerspectiveCamera(0.06, 0.033);
	light = m.UnionGeometry(m.AmbientLight.LightColor(m.ColorRgb(0.4,0.4,0.4)), m.DirectionalLight.Transform(m.Rotate3Degrees(m.XVector3,-90)));
	lightAndGeo = m.UnionGeometry(cubeGeo, light);
	shadowGeo = lightAndGeo.Shadow(lightAndGeo,m.Point3(0, -1.4, 0),m.Vector3(0,1,0));

	finalImg = m.UnionGeometry(lightAndGeo, shadowGeo).render(camera);
	finalSnd = m.Silence;

	DAControl.Image = finalImg;
	DAControl.Sound = finalSnd;
	DAControl.Start();
}