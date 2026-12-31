
/* ==== FUN_0044d294 @ 0044d294 ==== 
 * signature: undefined4 __register FUN_0044d294(void)
 * body: 0044d294-0044d2f4
 */

undefined4 FUN_0044d294(void)

{
  BOOL BVar1;
  uint uVar2;
  HWND in_stack_00000004;
  
  if ((in_stack_00000004 != DAT_00482d28) && (in_stack_00000004 != *(HWND *)(DAT_00484be0 + 0x30)))
  {
    BVar1 = IsWindowVisible(in_stack_00000004);
    if (BVar1 != 0) {
      BVar1 = IsWindowEnabled(in_stack_00000004);
      if (BVar1 != 0) {
        uVar2 = GetWindowLongA(in_stack_00000004,-0x14);
        if ((uVar2 & 8) == 0) {
          if (DAT_00482d2c == (HWND)0x0) {
            DAT_00482d2c = in_stack_00000004;
          }
        }
        else if (DAT_00482d30 == (HWND)0x0) {
          DAT_00482d30 = in_stack_00000004;
        }
      }
    }
  }
  return 0xffffffff;
}


