
/* ==== FUN_00428314 @ 00428314 ==== 
 * signature: undefined4 __register FUN_00428314(void)
 * body: 00428314-00428389
 */

undefined4 FUN_00428314(void)

{
  undefined4 uVar1;
  int iVar2;
  int *in_stack_00000004;
  byte in_stack_00000008;
  
  if (DAT_00484926 == '\0') {
    DAT_00484904 = (code *)FUN_004281a4(2,DAT_00484904,"MonitorFromRect");
    uVar1 = (*DAT_00484904)();
    return uVar1;
  }
  if ((in_stack_00000008 & 3) == 0) {
    if (in_stack_00000004[2] < 1) {
      return 0;
    }
    if (in_stack_00000004[3] < 1) {
      return 0;
    }
    iVar2 = (*DAT_004848fc)();
    if (iVar2 <= *in_stack_00000004) {
      return 0;
    }
    iVar2 = (*DAT_004848fc)();
    if (iVar2 <= in_stack_00000004[1]) {
      return 0;
    }
  }
  return 0x12340042;
}


