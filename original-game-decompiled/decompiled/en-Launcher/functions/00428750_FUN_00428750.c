
/* ==== FUN_00428750 @ 00428750 ==== 
 * signature: undefined4 __register FUN_00428750(void)
 * body: 00428750-00428862
 */

undefined4 FUN_00428750(void)

{
  undefined4 uVar1;
  BOOL BVar2;
  HDC in_stack_00000004;
  RECT *in_stack_00000008;
  code *in_stack_0000000c;
  tagRECT local_30;
  tagRECT local_20;
  int local_10;
  tagPOINT local_c;
  
  if (DAT_0048492b == '\0') {
    DAT_00484918 = (code *)FUN_004281a4(7,DAT_00484918,"EnumDisplayMonitors");
    uVar1 = (*DAT_00484918)();
  }
  else {
    uVar1 = 0;
    if (in_stack_0000000c != (code *)0x0) {
      local_20.left = 0;
      local_20.top = 0;
      local_20.right = (*DAT_004848fc)();
      local_20.bottom = (*DAT_004848fc)();
      if (in_stack_00000004 == (HDC)0x0) {
        if ((in_stack_00000008 != (RECT *)0x0) &&
           (BVar2 = IntersectRect(&local_20,&local_20,in_stack_00000008), BVar2 == 0)) {
          return 1;
        }
      }
      else {
        local_10 = GetClipBox(in_stack_00000004,&local_30);
        BVar2 = GetDCOrgEx(in_stack_00000004,&local_c);
        if (BVar2 == 0) {
          return 0;
        }
        OffsetRect(&local_20,-local_c.x,-local_c.y);
        BVar2 = IntersectRect(&local_20,&local_20,&local_30);
        if (((BVar2 == 0) || (in_stack_00000008 != (RECT *)0x0)) &&
           (BVar2 = IntersectRect(&local_20,&local_20,in_stack_00000008), BVar2 == 0)) {
          if (local_10 != 1) {
            return 0;
          }
          return 1;
        }
      }
      uVar1 = (*in_stack_0000000c)();
    }
  }
  return uVar1;
}


