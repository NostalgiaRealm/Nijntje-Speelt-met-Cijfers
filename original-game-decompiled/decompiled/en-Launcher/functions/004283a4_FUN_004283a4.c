
/* ==== FUN_004283a4 @ 004283a4 ==== 
 * signature: undefined4 __register FUN_004283a4(void)
 * body: 004283a4-0042841d
 */

undefined4 FUN_004283a4(void)

{
  undefined4 uVar1;
  BOOL BVar2;
  HWND in_stack_00000004;
  uint in_stack_00000008;
  WINDOWPLACEMENT local_30;
  
  if (DAT_00484925 == '\0') {
    DAT_00484900 = (code *)FUN_004281a4(1,DAT_00484900,"MonitorFromWindow");
    uVar1 = (*DAT_00484900)();
  }
  else if ((in_stack_00000008 & 3) == 0) {
    BVar2 = IsIconic(in_stack_00000004);
    if (BVar2 == 0) {
      GetWindowRect(in_stack_00000004,&local_30.rcNormalPosition);
    }
    else {
      GetWindowPlacement(in_stack_00000004,&local_30);
    }
    uVar1 = FUN_00428314();
  }
  else {
    uVar1 = 0x12340042;
  }
  return uVar1;
}


