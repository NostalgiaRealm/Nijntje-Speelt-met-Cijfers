
/* ==== FUN_0042843c @ 0042843c ==== 
 * signature: undefined4 __register FUN_0042843c(void)
 * body: 0042843c-004284b4
 */

undefined4 FUN_0042843c(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_stack_00000004;
  int in_stack_00000008;
  byte in_stack_0000000c;
  
  if (DAT_00484927 == '\0') {
    DAT_00484908 = (code *)FUN_004281a4(3,DAT_00484908,"MonitorFromPoint");
    uVar1 = (*DAT_00484908)();
    return uVar1;
  }
  if ((in_stack_0000000c & 3) == 0) {
    if (in_stack_00000004 < 0) {
      return 0;
    }
    iVar2 = (*DAT_004848fc)();
    if (iVar2 <= in_stack_00000004) {
      return 0;
    }
    if (in_stack_00000008 < 0) {
      return 0;
    }
    iVar2 = (*DAT_004848fc)();
    if (iVar2 <= in_stack_00000008) {
      return 0;
    }
  }
  return 0x12340042;
}


