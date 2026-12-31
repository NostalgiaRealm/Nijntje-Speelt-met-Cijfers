[AutoCreate]
// *** Initialize variables ***
CDNUMBER="GSPCD1090A"
LAUNCHERID=""
LAUNCHERTITLE="Miffy Plays With Numbers"
TEMPHEIGHT=17
TEMPWIDTH=184
SetTitle LauncherTitle
// *** Prepare windows and graphics ***
//Prepare LICENCE and all it's graphics
NewWindow LICENCE
LICENCE.StayOnTop=0
LICENCE.Top=0
LICENCE.Left=0
LICENCE.Width=600
LICENCE.Height=400
LICENCE.Color=0
LICENCE.CloseAfter=0
LICENCE.Enabled=1
//Prepare BACKGROUND1 graphic
NewGraphic BACKGROUND1,LICENCE
BACKGROUND1.Top=0
BACKGROUND1.Left=0
BACKGROUND1.Width=600
BACKGROUND1.Height=400
BACKGROUND1.FrameWidth=600
BACKGROUND1.FrameHeight=400
BACKGROUND1.CurrentFrame=1
BACKGROUND1.Visible=1
BACKGROUND1.Color=16777215
BACKGROUND1.SingleMask=0
BACKGROUND1.SingleHotSpot=0
BACKGROUND1.Transparent=0
BACKGROUND1.Stretch=0
BACKGROUND1.ClickRepeatTime=0
//Prepare LICENSEAGREEMENT graphic
NewGraphic LICENSEAGREEMENT,BACKGROUND1
LICENSEAGREEMENT.Top=30
LICENSEAGREEMENT.Left=31
LICENSEAGREEMENT.Width=494
LICENSEAGREEMENT.Height=299
LICENSEAGREEMENT.FrameWidth=494
LICENSEAGREEMENT.FrameHeight=755
LICENSEAGREEMENT.CurrentFrame=1
LICENSEAGREEMENT.Visible=1
LICENSEAGREEMENT.Color=16777215
LICENSEAGREEMENT.SingleMask=0
LICENSEAGREEMENT.SingleHotSpot=0
LICENSEAGREEMENT.Transparent=1
LICENSEAGREEMENT.Stretch=0
LICENSEAGREEMENT.ClickRepeatTime=0
//Prepare UP graphic
NewGraphic UP,LICENCE
UP.Top=30
UP.Left=533
UP.Width=34
UP.Height=32
UP.FrameWidth=34
UP.FrameHeight=32
UP.CurrentFrame=1
UP.Visible=1
UP.Color=16777215
UP.SingleMask=0
UP.SingleHotSpot=0
UP.Transparent=1
UP.Stretch=0
UP.ClickRepeatTime=0
//Prepare DOWN graphic
NewGraphic DOWN,LICENCE
DOWN.Top=286
DOWN.Left=533
DOWN.Width=34
DOWN.Height=32
DOWN.FrameWidth=34
DOWN.FrameHeight=32
DOWN.CurrentFrame=1
DOWN.Visible=1
DOWN.Color=16777215
DOWN.SingleMask=0
DOWN.SingleHotSpot=0
DOWN.Transparent=1
DOWN.Stretch=0
DOWN.ClickRepeatTime=0
//Prepare TICK graphic
NewGraphic TICK,LICENCE
TICK.Top=345
TICK.Left=34
TICK.Width=42
TICK.Height=34
TICK.FrameWidth=42
TICK.FrameHeight=34
TICK.CurrentFrame=1
TICK.Visible=1
TICK.Color=16777215
TICK.SingleMask=0
TICK.SingleHotSpot=0
TICK.Transparent=1
TICK.Stretch=0
TICK.ClickRepeatTime=0
//Prepare CROSS graphic
NewGraphic CROSS,LICENCE
CROSS.Top=345
CROSS.Left=87
CROSS.Width=35
CROSS.Height=34
CROSS.FrameWidth=35
CROSS.FrameHeight=34
CROSS.CurrentFrame=1
CROSS.Visible=1
CROSS.Color=16777215
CROSS.SingleMask=0
CROSS.SingleHotSpot=0
CROSS.Transparent=1
CROSS.Stretch=0
CROSS.ClickRepeatTime=0
//Prepare MAINWINDOW and all it's graphics
NewWindow MAINWINDOW
MAINWINDOW.StayOnTop=0
MAINWINDOW.Top=0
MAINWINDOW.Left=0
MAINWINDOW.Width=600
MAINWINDOW.Height=400
MAINWINDOW.Color=0
MAINWINDOW.CloseAfter=0
MAINWINDOW.Enabled=1
//Prepare BACKGROUND3 graphic
NewGraphic BACKGROUND3,MAINWINDOW
BACKGROUND3.Top=0
BACKGROUND3.Left=0
BACKGROUND3.Width=600
BACKGROUND3.Height=400
BACKGROUND3.FrameWidth=600
BACKGROUND3.FrameHeight=400
BACKGROUND3.CurrentFrame=1
BACKGROUND3.Visible=1
BACKGROUND3.Color=16777215
BACKGROUND3.SingleMask=0
BACKGROUND3.SingleHotSpot=0
BACKGROUND3.Transparent=0
BACKGROUND3.Stretch=0
BACKGROUND3.ClickRepeatTime=0
//Prepare MANUAL graphic
NewGraphic MANUAL,BACKGROUND3
MANUAL.Top=151
MANUAL.Left=469
MANUAL.Width=105
MANUAL.Height=104
MANUAL.FrameWidth=105
MANUAL.FrameHeight=104
MANUAL.CurrentFrame=1
MANUAL.Visible=1
MANUAL.Color=16777215
MANUAL.SingleMask=0
MANUAL.SingleHotSpot=0
MANUAL.Transparent=1
MANUAL.Stretch=0
MANUAL.ClickRepeatTime=0
//Prepare SUPPORT graphic
NewGraphic SUPPORT,BACKGROUND3
SUPPORT.Top=276
SUPPORT.Left=246
SUPPORT.Width=108
SUPPORT.Height=106
SUPPORT.FrameWidth=108
SUPPORT.FrameHeight=106
SUPPORT.CurrentFrame=1
SUPPORT.Visible=1
SUPPORT.Color=16777215
SUPPORT.SingleMask=0
SUPPORT.SingleHotSpot=0
SUPPORT.Transparent=1
SUPPORT.Stretch=0
SUPPORT.ClickRepeatTime=0
//Prepare LOGO graphic
NewGraphic LOGO,MAINWINDOW
LOGO.Top=168
LOGO.Left=238
LOGO.Width=123
LOGO.Height=72
LOGO.FrameWidth=123
LOGO.FrameHeight=72
LOGO.CurrentFrame=1
LOGO.Visible=1
LOGO.Color=16777215
LOGO.SingleMask=0
LOGO.SingleHotSpot=0
LOGO.Transparent=0
LOGO.Stretch=0
LOGO.ClickRepeatTime=0
//Prepare OFFERS graphic
NewGraphic OFFERS,MAINWINDOW
OFFERS.Top=149
OFFERS.Left=21
OFFERS.Width=105
OFFERS.Height=106
OFFERS.FrameWidth=105
OFFERS.FrameHeight=106
OFFERS.CurrentFrame=1
OFFERS.Visible=1
OFFERS.Color=16777215
OFFERS.SingleMask=0
OFFERS.SingleHotSpot=0
OFFERS.Transparent=1
OFFERS.Stretch=0
OFFERS.ClickRepeatTime=0
//Prepare EXIT graphic
NewGraphic EXIT,MAINWINDOW
EXIT.Top=357
EXIT.Left=545
EXIT.Width=36
EXIT.Height=34
EXIT.FrameWidth=36
EXIT.FrameHeight=34
EXIT.CurrentFrame=1
EXIT.Visible=1
EXIT.Color=16777215
EXIT.SingleMask=0
EXIT.SingleHotSpot=0
EXIT.Transparent=0
EXIT.Stretch=0
EXIT.ClickRepeatTime=0
//Prepare PROGRAM graphic
NewGraphic PROGRAM,MAINWINDOW
PROGRAM.Top=20
PROGRAM.Left=246
PROGRAM.Width=107
PROGRAM.Height=107
PROGRAM.FrameWidth=107
PROGRAM.FrameHeight=107
PROGRAM.CurrentFrame=1
PROGRAM.Visible=1
PROGRAM.Color=16777215
PROGRAM.SingleMask=0
PROGRAM.SingleHotSpot=0
PROGRAM.Transparent=1
PROGRAM.Stretch=0
PROGRAM.ClickRepeatTime=0
//Prepare PROGRAMNAME graphic
NewGraphic PROGRAMNAME,MAINWINDOW
PROGRAMNAME.Top=8
PROGRAMNAME.Left=10
PROGRAMNAME.Width=184
PROGRAMNAME.Height=17
PROGRAMNAME.FrameWidth=184
PROGRAMNAME.FrameHeight=17
PROGRAMNAME.CurrentFrame=1
PROGRAMNAME.Visible=1
PROGRAMNAME.Color=16777215
PROGRAMNAME.SingleMask=0
PROGRAMNAME.SingleHotSpot=0
PROGRAMNAME.Transparent=0
PROGRAMNAME.Stretch=0
PROGRAMNAME.ClickRepeatTime=0
//Prepare SEARCH graphic
NewGraphic SEARCH,MAINWINDOW
SEARCH.Top=10
SEARCH.Left=406
SEARCH.Width=179
SEARCH.Height=17
SEARCH.FrameWidth=179
SEARCH.FrameHeight=17
SEARCH.CurrentFrame=1
SEARCH.Visible=0
SEARCH.Color=16777215
SEARCH.SingleMask=0
SEARCH.SingleHotSpot=0
SEARCH.Transparent=0
SEARCH.Stretch=0
SEARCH.ClickRepeatTime=0
//Prepare EXITTEXT graphic
NewGraphic EXITTEXT,MAINWINDOW
EXITTEXT.Top=10
EXITTEXT.Left=557
EXITTEXT.Width=28
EXITTEXT.Height=17
EXITTEXT.FrameWidth=28
EXITTEXT.FrameHeight=17
EXITTEXT.CurrentFrame=1
EXITTEXT.Visible=0
EXITTEXT.Color=16777215
EXITTEXT.SingleMask=0
EXITTEXT.SingleHotSpot=0
EXITTEXT.Transparent=0
EXITTEXT.Stretch=0
EXITTEXT.ClickRepeatTime=0
//Prepare LOGOTEXT graphic
NewGraphic LOGOTEXT,MAINWINDOW
LOGOTEXT.Top=10
LOGOTEXT.Left=464
LOGOTEXT.Width=121
LOGOTEXT.Height=17
LOGOTEXT.FrameWidth=121
LOGOTEXT.FrameHeight=17
LOGOTEXT.CurrentFrame=1
LOGOTEXT.Visible=0
LOGOTEXT.Color=16777215
LOGOTEXT.SingleMask=0
LOGOTEXT.SingleHotSpot=0
LOGOTEXT.Transparent=0
LOGOTEXT.Stretch=0
LOGOTEXT.ClickRepeatTime=0
//Prepare PROGRAMTEXT graphic
NewGraphic PROGRAMTEXT,MAINWINDOW
PROGRAMTEXT.Top=10
PROGRAMTEXT.Left=401
PROGRAMTEXT.Width=184
PROGRAMTEXT.Height=17
PROGRAMTEXT.FrameWidth=184
PROGRAMTEXT.FrameHeight=17
PROGRAMTEXT.CurrentFrame=1
PROGRAMTEXT.Visible=0
PROGRAMTEXT.Color=16777215
PROGRAMTEXT.SingleMask=0
PROGRAMTEXT.SingleHotSpot=0
PROGRAMTEXT.Transparent=0
PROGRAMTEXT.Stretch=0
PROGRAMTEXT.ClickRepeatTime=0
//Prepare MANUALTEXT graphic
NewGraphic MANUALTEXT,MAINWINDOW
MANUALTEXT.Top=10
MANUALTEXT.Left=372
MANUALTEXT.Width=213
MANUALTEXT.Height=17
MANUALTEXT.FrameWidth=213
MANUALTEXT.FrameHeight=17
MANUALTEXT.CurrentFrame=1
MANUALTEXT.Visible=0
MANUALTEXT.Color=16777215
MANUALTEXT.SingleMask=0
MANUALTEXT.SingleHotSpot=0
MANUALTEXT.Transparent=0
MANUALTEXT.Stretch=0
MANUALTEXT.ClickRepeatTime=0
//Prepare SUPPORTTEXT graphic
NewGraphic SUPPORTTEXT,MAINWINDOW
SUPPORTTEXT.Top=10
SUPPORTTEXT.Left=409
SUPPORTTEXT.Width=176
SUPPORTTEXT.Height=17
SUPPORTTEXT.FrameWidth=176
SUPPORTTEXT.FrameHeight=17
SUPPORTTEXT.CurrentFrame=1
SUPPORTTEXT.Visible=0
SUPPORTTEXT.Color=16777215
SUPPORTTEXT.SingleMask=0
SUPPORTTEXT.SingleHotSpot=0
SUPPORTTEXT.Transparent=0
SUPPORTTEXT.Stretch=0
SUPPORTTEXT.ClickRepeatTime=0
//Prepare OFFERSTEXT graphic
NewGraphic OFFERSTEXT,MAINWINDOW
OFFERSTEXT.Top=10
OFFERSTEXT.Left=391
OFFERSTEXT.Width=194
OFFERSTEXT.Height=17
OFFERSTEXT.FrameWidth=194
OFFERSTEXT.FrameHeight=17
OFFERSTEXT.CurrentFrame=1
OFFERSTEXT.Visible=0
OFFERSTEXT.Color=16777215
OFFERSTEXT.SingleMask=0
OFFERSTEXT.SingleHotSpot=0
OFFERSTEXT.Transparent=0
OFFERSTEXT.Stretch=0
OFFERSTEXT.ClickRepeatTime=0
//Prepare REGISTRATION and all it's graphics
NewWindow REGISTRATION
REGISTRATION.StayOnTop=0
REGISTRATION.Top=29
REGISTRATION.Left=43
REGISTRATION.Width=600
REGISTRATION.Height=400
REGISTRATION.Color=0
REGISTRATION.CloseAfter=0
REGISTRATION.Enabled=1
//Prepare BACKGROUND2 graphic
NewGraphic BACKGROUND2,REGISTRATION
BACKGROUND2.Top=0
BACKGROUND2.Left=0
BACKGROUND2.Width=600
BACKGROUND2.Height=400
BACKGROUND2.FrameWidth=600
BACKGROUND2.FrameHeight=400
BACKGROUND2.CurrentFrame=1
BACKGROUND2.Visible=1
BACKGROUND2.Color=16777215
BACKGROUND2.SingleMask=0
BACKGROUND2.SingleHotSpot=0
BACKGROUND2.Transparent=0
BACKGROUND2.Stretch=0
BACKGROUND2.ClickRepeatTime=0
//Prepare REGTEXT graphic
NewGraphic REGTEXT,REGISTRATION
REGTEXT.Top=110
REGTEXT.Left=55
REGTEXT.Width=500
REGTEXT.Height=177
REGTEXT.FrameWidth=500
REGTEXT.FrameHeight=177
REGTEXT.CurrentFrame=1
REGTEXT.Visible=1
REGTEXT.Color=16777215
REGTEXT.SingleMask=0
REGTEXT.SingleHotSpot=0
REGTEXT.Transparent=1
REGTEXT.Stretch=0
REGTEXT.ClickRepeatTime=0
//Prepare REGHEADING graphic
NewGraphic REGHEADING,REGISTRATION
REGHEADING.Top=59
REGHEADING.Left=101
REGHEADING.Width=397
REGHEADING.Height=24
REGHEADING.FrameWidth=397
REGHEADING.FrameHeight=24
REGHEADING.CurrentFrame=1
REGHEADING.Visible=1
REGHEADING.Color=16777215
REGHEADING.SingleMask=0
REGHEADING.SingleHotSpot=0
REGHEADING.Transparent=1
REGHEADING.Stretch=0
REGHEADING.ClickRepeatTime=0
//Prepare REGNET graphic
NewGraphic REGNET,REGISTRATION
REGNET.Top=317
REGNET.Left=124
REGNET.Width=26
REGNET.Height=25
REGNET.FrameWidth=26
REGNET.FrameHeight=25
REGNET.CurrentFrame=1
REGNET.Visible=1
REGNET.Color=16777215
REGNET.SingleMask=0
REGNET.SingleHotSpot=0
REGNET.Transparent=1
REGNET.Stretch=0
REGNET.ClickRepeatTime=0
//Prepare REGPOST graphic
NewGraphic REGPOST,REGISTRATION
REGPOST.Top=314
REGPOST.Left=283
REGPOST.Width=34
REGPOST.Height=33
REGPOST.FrameWidth=34
REGPOST.FrameHeight=33
REGPOST.CurrentFrame=1
REGPOST.Visible=1
REGPOST.Color=16777215
REGPOST.SingleMask=0
REGPOST.SingleHotSpot=0
REGPOST.Transparent=1
REGPOST.Stretch=0
REGPOST.ClickRepeatTime=0
//Prepare REGLATER graphic
NewGraphic REGLATER,REGISTRATION
REGLATER.Top=314
REGLATER.Left=453
REGLATER.Width=33
REGLATER.Height=32
REGLATER.FrameWidth=33
REGLATER.FrameHeight=32
REGLATER.CurrentFrame=1
REGLATER.Visible=1
REGLATER.Color=16777215
REGLATER.SingleMask=0
REGLATER.SingleHotSpot=0
REGLATER.Transparent=1
REGLATER.Stretch=0
REGLATER.ClickRepeatTime=0
//Prepare REGNETTEXT graphic
NewGraphic REGNETTEXT,REGISTRATION
REGNETTEXT.Top=350
REGNETTEXT.Left=94
REGNETTEXT.Width=85
REGNETTEXT.Height=14
REGNETTEXT.FrameWidth=85
REGNETTEXT.FrameHeight=14
REGNETTEXT.CurrentFrame=1
REGNETTEXT.Visible=1
REGNETTEXT.Color=16777215
REGNETTEXT.SingleMask=0
REGNETTEXT.SingleHotSpot=0
REGNETTEXT.Transparent=1
REGNETTEXT.Stretch=0
REGNETTEXT.ClickRepeatTime=0
//Prepare REGPOSTTEXT graphic
NewGraphic REGPOSTTEXT,REGISTRATION
REGPOSTTEXT.Top=350
REGPOSTTEXT.Left=242
REGPOSTTEXT.Width=116
REGPOSTTEXT.Height=14
REGPOSTTEXT.FrameWidth=116
REGPOSTTEXT.FrameHeight=14
REGPOSTTEXT.CurrentFrame=1
REGPOSTTEXT.Visible=1
REGPOSTTEXT.Color=16777215
REGPOSTTEXT.SingleMask=0
REGPOSTTEXT.SingleHotSpot=0
REGPOSTTEXT.Transparent=1
REGPOSTTEXT.Stretch=0
REGPOSTTEXT.ClickRepeatTime=0
//Prepare REGLATERTEXT graphic
NewGraphic REGLATERTEXT,REGISTRATION
REGLATERTEXT.Top=350
REGLATERTEXT.Left=430
REGLATERTEXT.Width=77
REGLATERTEXT.Height=14
REGLATERTEXT.FrameWidth=77
REGLATERTEXT.FrameHeight=14
REGLATERTEXT.CurrentFrame=1
REGLATERTEXT.Visible=1
REGLATERTEXT.Color=16777215
REGLATERTEXT.SingleMask=0
REGLATERTEXT.SingleHotSpot=0
REGLATERTEXT.Transparent=1
REGLATERTEXT.Stretch=0
REGLATERTEXT.ClickRepeatTime=0
// *** Load up some images and stuff ***
TempWidth=TICK.Width //Preserve the sprite's width and height
TempHeight=TICK.Height // As the next statement may try to change them
TICK.LoadFrame 1,"gsp_run.dat:tick2.bmp"
TICK.Width=TempWidth //Now restore the sprite's width and height
TICK.Height=TempHeight
TempWidth=TICK.Width //Preserve the sprite's width and height
TempHeight=TICK.Height // As the next statement may try to change them
TICK.LoadFrame 2,"gsp_run.dat:tick.bmp"
TICK.Width=TempWidth //Now restore the sprite's width and height
TICK.Height=TempHeight
TempWidth=CROSS.Width //Preserve the sprite's width and height
TempHeight=CROSS.Height // As the next statement may try to change them
CROSS.LoadFrame 1,"gsp_run.dat:cross2.bmp"
CROSS.Width=TempWidth //Now restore the sprite's width and height
CROSS.Height=TempHeight
TempWidth=CROSS.Width //Preserve the sprite's width and height
TempHeight=CROSS.Height // As the next statement may try to change them
CROSS.LoadFrame 2,"gsp_run.dat:cross.bmp"
CROSS.Width=TempWidth //Now restore the sprite's width and height
CROSS.Height=TempHeight
TempWidth=UP.Width //Preserve the sprite's width and height
TempHeight=UP.Height // As the next statement may try to change them
UP.LoadFrame 1,"gsp_run.dat:up1.bmp"
UP.Width=TempWidth //Now restore the sprite's width and height
UP.Height=TempHeight
TempWidth=UP.Width //Preserve the sprite's width and height
TempHeight=UP.Height // As the next statement may try to change them
UP.LoadFrame 2,"gsp_run.dat:up.bmp"
UP.Width=TempWidth //Now restore the sprite's width and height
UP.Height=TempHeight
TempWidth=REGNET.Width //Preserve the sprite's width and height
TempHeight=REGNET.Height // As the next statement may try to change them
REGNET.LoadFrame 1,"gsp_run.dat:Internet2.bmp"
REGNET.Width=TempWidth //Now restore the sprite's width and height
REGNET.Height=TempHeight
TempWidth=REGNET.Width //Preserve the sprite's width and height
TempHeight=REGNET.Height // As the next statement may try to change them
REGNET.LoadFrame 2,"gsp_run.dat:Internet1.bmp"
REGNET.Width=TempWidth //Now restore the sprite's width and height
REGNET.Height=TempHeight
TempWidth=REGPOST.Width //Preserve the sprite's width and height
TempHeight=REGPOST.Height // As the next statement may try to change them
REGPOST.LoadFrame 1,"gsp_run.dat:Envelope2.bmp"
REGPOST.Width=TempWidth //Now restore the sprite's width and height
REGPOST.Height=TempHeight
TempWidth=REGPOST.Width //Preserve the sprite's width and height
TempHeight=REGPOST.Height // As the next statement may try to change them
REGPOST.LoadFrame 2,"gsp_run.dat:Envelope1.bmp"
REGPOST.Width=TempWidth //Now restore the sprite's width and height
REGPOST.Height=TempHeight
TempWidth=LOGO.Width //Preserve the sprite's width and height
TempHeight=LOGO.Height // As the next statement may try to change them
LOGO.LoadFrame 1,"gsp_run.dat:logo.bmp"
LOGO.Width=TempWidth //Now restore the sprite's width and height
LOGO.Height=TempHeight
TempWidth=LOGO.Width //Preserve the sprite's width and height
TempHeight=LOGO.Height // As the next statement may try to change them
LOGO.LoadFrame 2,"gsp_run.dat:logo2.bmp"
LOGO.Width=TempWidth //Now restore the sprite's width and height
LOGO.Height=TempHeight
TempWidth=EXIT.Width //Preserve the sprite's width and height
TempHeight=EXIT.Height // As the next statement may try to change them
EXIT.LoadFrame 1,"gsp_run.dat:exit1.bmp"
EXIT.Width=TempWidth //Now restore the sprite's width and height
EXIT.Height=TempHeight
TempWidth=EXIT.Width //Preserve the sprite's width and height
TempHeight=EXIT.Height // As the next statement may try to change them
EXIT.LoadFrame 2,"gsp_run.dat:exit2.bmp"
EXIT.Width=TempWidth //Now restore the sprite's width and height
EXIT.Height=TempHeight
TempWidth=BACKGROUND2.Width //Preserve the sprite's width and height
TempHeight=BACKGROUND2.Height // As the next statement may try to change them
BACKGROUND2.LoadFrame 1,"gsp_run.dat:Background2.bmp"
BACKGROUND2.Width=TempWidth //Now restore the sprite's width and height
BACKGROUND2.Height=TempHeight
TempWidth=BACKGROUND1.Width //Preserve the sprite's width and height
TempHeight=BACKGROUND1.Height // As the next statement may try to change them
BACKGROUND1.LoadFrame 1,"gsp_run.dat:Background1.bmp"
BACKGROUND1.Width=TempWidth //Now restore the sprite's width and height
BACKGROUND1.Height=TempHeight
TempWidth=REGLATER.Width //Preserve the sprite's width and height
TempHeight=REGLATER.Height // As the next statement may try to change them
REGLATER.LoadFrame 1,"gsp_run.dat:cross3.bmp"
REGLATER.Width=TempWidth //Now restore the sprite's width and height
REGLATER.Height=TempHeight
TempWidth=REGLATER.Width //Preserve the sprite's width and height
TempHeight=REGLATER.Height // As the next statement may try to change them
REGLATER.LoadFrame 2,"gsp_run.dat:cross4.bmp"
REGLATER.Width=TempWidth //Now restore the sprite's width and height
REGLATER.Height=TempHeight
TempWidth=BACKGROUND3.Width //Preserve the sprite's width and height
TempHeight=BACKGROUND3.Height // As the next statement may try to change them
BACKGROUND3.LoadFrame 1,"gsp_run.dat:Background3.bmp"
BACKGROUND3.Width=TempWidth //Now restore the sprite's width and height
BACKGROUND3.Height=TempHeight
TempWidth=PROGRAM.Width //Preserve the sprite's width and height
TempHeight=PROGRAM.Height // As the next statement may try to change them
PROGRAM.LoadFrame 1,"gsp_run.dat:B1.bmp"
PROGRAM.Width=TempWidth //Now restore the sprite's width and height
PROGRAM.Height=TempHeight
TempWidth=PROGRAM.Width //Preserve the sprite's width and height
TempHeight=PROGRAM.Height // As the next statement may try to change them
PROGRAM.LoadFrame 2,"gsp_run.dat:B1a.bmp"
PROGRAM.Width=TempWidth //Now restore the sprite's width and height
PROGRAM.Height=TempHeight
TempWidth=SUPPORT.Width //Preserve the sprite's width and height
TempHeight=SUPPORT.Height // As the next statement may try to change them
SUPPORT.LoadFrame 1,"gsp_run.dat:B3.bmp"
SUPPORT.Width=TempWidth //Now restore the sprite's width and height
SUPPORT.Height=TempHeight
TempWidth=SUPPORT.Width //Preserve the sprite's width and height
TempHeight=SUPPORT.Height // As the next statement may try to change them
SUPPORT.LoadFrame 2,"gsp_run.dat:B3a.bmp"
SUPPORT.Width=TempWidth //Now restore the sprite's width and height
SUPPORT.Height=TempHeight
TempWidth=OFFERS.Width //Preserve the sprite's width and height
TempHeight=OFFERS.Height // As the next statement may try to change them
OFFERS.LoadFrame 1,"gsp_run.dat:B4.bmp"
OFFERS.Width=TempWidth //Now restore the sprite's width and height
OFFERS.Height=TempHeight
TempWidth=OFFERS.Width //Preserve the sprite's width and height
TempHeight=OFFERS.Height // As the next statement may try to change them
OFFERS.LoadFrame 2,"gsp_run.dat:B4a.bmp"
OFFERS.Width=TempWidth //Now restore the sprite's width and height
OFFERS.Height=TempHeight
TempWidth=REGTEXT.Width //Preserve the sprite's width and height
TempHeight=REGTEXT.Height // As the next statement may try to change them
REGTEXT.LoadFrame 1,"gsp_run.dat:text2.bmp"
REGTEXT.Width=TempWidth //Now restore the sprite's width and height
REGTEXT.Height=TempHeight
TempWidth=REGHEADING.Width //Preserve the sprite's width and height
TempHeight=REGHEADING.Height // As the next statement may try to change them
REGHEADING.LoadFrame 1,"gsp_run.dat:text3.bmp"
REGHEADING.Width=TempWidth //Now restore the sprite's width and height
REGHEADING.Height=TempHeight
TempWidth=EXITTEXT.Width //Preserve the sprite's width and height
TempHeight=EXITTEXT.Height // As the next statement may try to change them
EXITTEXT.LoadFrame 1,"gsp_run.dat:text9.bmp"
EXITTEXT.Width=TempWidth //Now restore the sprite's width and height
EXITTEXT.Height=TempHeight
TempWidth=REGNETTEXT.Width //Preserve the sprite's width and height
TempHeight=REGNETTEXT.Height // As the next statement may try to change them
REGNETTEXT.LoadFrame 1,"gsp_run.dat:text4.bmp"
REGNETTEXT.Width=TempWidth //Now restore the sprite's width and height
REGNETTEXT.Height=TempHeight
TempWidth=REGPOSTTEXT.Width //Preserve the sprite's width and height
TempHeight=REGPOSTTEXT.Height // As the next statement may try to change them
REGPOSTTEXT.LoadFrame 1,"gsp_run.dat:text5.bmp"
REGPOSTTEXT.Width=TempWidth //Now restore the sprite's width and height
REGPOSTTEXT.Height=TempHeight
TempWidth=REGLATERTEXT.Width //Preserve the sprite's width and height
TempHeight=REGLATERTEXT.Height // As the next statement may try to change them
REGLATERTEXT.LoadFrame 1,"gsp_run.dat:text6.bmp"
REGLATERTEXT.Width=TempWidth //Now restore the sprite's width and height
REGLATERTEXT.Height=TempHeight
TempWidth=LOGOTEXT.Width //Preserve the sprite's width and height
TempHeight=LOGOTEXT.Height // As the next statement may try to change them
LOGOTEXT.LoadFrame 1,"gsp_run.dat:text11.bmp"
LOGOTEXT.Width=TempWidth //Now restore the sprite's width and height
LOGOTEXT.Height=TempHeight
TempWidth=PROGRAMTEXT.Width //Preserve the sprite's width and height
TempHeight=PROGRAMTEXT.Height // As the next statement may try to change them
PROGRAMTEXT.LoadFrame 1,"gsp_run.dat:text12.bmp"
PROGRAMTEXT.Width=TempWidth //Now restore the sprite's width and height
PROGRAMTEXT.Height=TempHeight
TempWidth=SUPPORTTEXT.Width //Preserve the sprite's width and height
TempHeight=SUPPORTTEXT.Height // As the next statement may try to change them
SUPPORTTEXT.LoadFrame 1,"gsp_run.dat:text14.bmp"
SUPPORTTEXT.Width=TempWidth //Now restore the sprite's width and height
SUPPORTTEXT.Height=TempHeight
TempWidth=OFFERSTEXT.Width //Preserve the sprite's width and height
TempHeight=OFFERSTEXT.Height // As the next statement may try to change them
OFFERSTEXT.LoadFrame 1,"gsp_run.dat:text15.bmp"
OFFERSTEXT.Width=TempWidth //Now restore the sprite's width and height
OFFERSTEXT.Height=TempHeight
TempWidth=DOWN.Width //Preserve the sprite's width and height
TempHeight=DOWN.Height // As the next statement may try to change them
DOWN.LoadFrame 1,"gsp_run.dat:down.bmp"
DOWN.Width=TempWidth //Now restore the sprite's width and height
DOWN.Height=TempHeight
TempWidth=DOWN.Width //Preserve the sprite's width and height
TempHeight=DOWN.Height // As the next statement may try to change them
DOWN.LoadFrame 2,"gsp_run.dat:down1.bmp"
DOWN.Width=TempWidth //Now restore the sprite's width and height
DOWN.Height=TempHeight
TempWidth=MANUAL.Width //Preserve the sprite's width and height
TempHeight=MANUAL.Height // As the next statement may try to change them
MANUAL.LoadFrame 1,"gsp_run.dat:B5.bmp"
MANUAL.Width=TempWidth //Now restore the sprite's width and height
MANUAL.Height=TempHeight
TempWidth=MANUAL.Width //Preserve the sprite's width and height
TempHeight=MANUAL.Height // As the next statement may try to change them
MANUAL.LoadFrame 2,"gsp_run.dat:B5a.bmp"
MANUAL.Width=TempWidth //Now restore the sprite's width and height
MANUAL.Height=TempHeight
TempWidth=MANUALTEXT.Width //Preserve the sprite's width and height
TempHeight=MANUALTEXT.Height // As the next statement may try to change them
MANUALTEXT.LoadFrame 1,"gsp_run.dat:text10.bmp"
MANUALTEXT.Width=TempWidth //Now restore the sprite's width and height
MANUALTEXT.Height=TempHeight
TempWidth=SEARCH.Width //Preserve the sprite's width and height
TempHeight=SEARCH.Height // As the next statement may try to change them
SEARCH.LoadFrame 1,"gsp_run.dat:text8.bmp"
SEARCH.Width=TempWidth //Now restore the sprite's width and height
SEARCH.Height=TempHeight
TempWidth=LICENSEAGREEMENT.Width //Preserve the sprite's width and height
TempHeight=LICENSEAGREEMENT.Height // As the next statement may try to change them
LICENSEAGREEMENT.LoadFrame 1,"gsp_run.dat:text1.bmp"
LICENSEAGREEMENT.Width=TempWidth //Now restore the sprite's width and height
LICENSEAGREEMENT.Height=TempHeight
TempWidth=PROGRAMNAME.Width //Preserve the sprite's width and height
TempHeight=PROGRAMNAME.Height // As the next statement may try to change them
PROGRAMNAME.LoadFrame 1,"gsp_run.dat:text7.bmp"
PROGRAMNAME.Width=TempWidth //Now restore the sprite's width and height
PROGRAMNAME.Height=TempHeight
// *** Hotspots, animations, scroll to lists and applications defined here ***
NewApplication APPLICATION1
APPLICATION1.Description="Miffy Plays With Numbers"
APPLICATION1.DirectFromCD=1
APPLICATION1.DirectFromCDFilename="D:\Autorun.exe"
APPLICATION1.DirectFromCDParameters=""
APPLICATION1.InstallerFilename="D:\Setup.exe"
APPLICATION1.UniqueFilename=""
APPLICATION1.FileToRun=""
APPLICATION1.FileToRunParameters=""
APPLICATION1.CloseLauncherAfterRunning=1
APPLICATION1.UniqueNumber="1"
APPLICATION1.CDID=""
APPLICATION1.InsertCDMessage=""

[Start]
MAINWINDOW.Center
REGISTRATION.Center
LICENCE.Center
LICENCE.Visible=1

//LICENCE START

[TICK_mouseenter]
tick.currentframe=2

[TICK_mouseexit]
tick.currentframe=1

[TICK_click]
RegistrationValue="UNREGISTERED"
LoadFromINI "GSPCD1090A",RegistrationValue
If RegistrationValue="UNREGISTERED" then
  Registration.Visible=1
endif
If Registration.Visible=0 then
  MainWindow.Visible=1
endif

[CROSS_mouseenter]
cross.currentframe=2

[CROSS_mouseexit]
cross.currentframe=1

[CROSS_click]
closelauncher


[UP_mouseenter]
up.currentframe=2

[UP_mouseexit]
up.currentframe=1

[UP_click]
LicenseAgreement.Scroll 0,120,350


[DOWN_mouseenter]
down.currentframe=2

[DOWN_mouseexit]
down.currentframe=1

[DOWN_click]
LicenseAgreement.Scroll 0,-120,350

//LICENCE END




//REGISTRATION START

[REGNET_mouseenter]
regnet.currentframe=2

[REGNET_mouseexit]
regnet.currentframe=1

[REGNET_click]
openfile "http://www.gsp.cc/register"
RegistrationValue="REGISTERED"
SaveToINI "GSPCD1090A",RegistrationValue
registration.visible=0
mainwindow.visible=1

[REGNETTEXT_click]
openfile "http://www.gsp.cc/register"
RegistrationValue="REGISTERED"
SaveToINI "GSPCD1090A",RegistrationValue
registration.visible=0
mainwindow.visible=1


[REGPOST_mouseenter]
regpost.currentframe=2

[REGPOST_mouseexit]
regpost.currentframe=1

[REGPOST_click]
openfile "registration.htm"
RegistrationValue="REGISTERED"
SaveToINI "GSPCD1090A",RegistrationValue
registration.visible=0
mainwindow.visible=1

[REGPOSTTEXT_click]
openfile "registration.htm"
RegistrationValue="REGISTERED"
SaveToINI "GSPCD1090A",RegistrationValue
registration.visible=0
mainwindow.visible=1


[REGLATER_mouseenter]
reglater.currentframe=2

[REGLATER_mouseexit]
reglater.currentframe=1

[REGLATER_click]
registration.visible=0
RegistrationValue="UNREGISTERED"
SaveToINI "GSPCD1090A",RegistrationValue
mainwindow.visible=1

[REGLATERTEXT_click]
registration.visible=0
RegistrationValue="UNREGISTERED"
SaveToINI "GSPCD1090A",RegistrationValue
mainwindow.visible=1

//REGISTRATION END





//MAINWINDOW START


[PROGRAM_mouseenter]
program.currentframe=2
programtext.visible=1

[PROGRAM_mouseexit]
search.visible=0
program.currentframe=1
programtext.visible=0

[PROGRAM_click]
search.visible=1
application1.launch
programtext.visible=0


[MANUAL_mouseenter]
manual.currentframe=2
manualtext.visible=1

[MANUAL_mouseexit]
search.visible=0
manual.currentframe=1
manualtext.visible=0

[MANUAL_click]
search.visible=1
openfile "techhelp.exe"
manualtext.visible=0


[SUPPORT_mouseenter]
support.currentframe=2
supporttext.visible=1

[SUPPORT_mouseexit]
support.currentframe=1
supporttext.visible=0

[SUPPORT_click]
openfile "http://www.gsp.cc/faq"



[OFFERS_mouseenter]
offers.currentframe=2
offerstext.visible=1

[OFFERS_mouseexit]
offers.currentframe=1
offerstext.visible=0

[OFFERS_click]
openfile "http://www.gsp.cc/shop/special.html"



[LOGO_mouseenter]
logo.currentframe=2
logotext.visible=1

[LOGO_mouseexit]
logo.currentframe=1
logotext.visible=0

[LOGO_click]
openfile "http://www.gsp.cc"



[EXIT_mouseenter]
exit.currentframe=2
exittext.visible=1

[EXIT_mouseexit]
exit.currentframe=1
exittext.visible=0

[EXIT_click]
closelauncher

//MAINWINDOW END



