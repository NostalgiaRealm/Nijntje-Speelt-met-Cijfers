 on error resume next
 dim obj
 set obj=CreateObject("ArchSrv.Arch.1")
 if Err.Number=0 then
   Present=1
 end if
 obj=null


