
/* ==== FUN_0044d155 @ 0044d155 ==== 
 * signature: undefined4 __register FUN_0044d155(void)
 * body: 0044d155-0044d157
 */

undefined4 FUN_0044d155(void)

{
  BOOL BVar1;
  undefined4 *puVar2;
  HWND in_stack_00000004;
  
  if (in_stack_00000004 != DAT_00482d28) {
    BVar1 = IsWindowVisible(in_stack_00000004);
    if (BVar1 != 0) {
      BVar1 = IsWindowEnabled(in_stack_00000004);
      if (BVar1 != 0) {
        puVar2 = (undefined4 *)FUN_004026dc(8);
        *puVar2 = DAT_00482d34;
        puVar2[1] = in_stack_00000004;
        DAT_00482d34 = puVar2;
        EnableWindow(in_stack_00000004,0);
      }
    }
  }
  return 0xffffffff;
}


