
/* ==== FUN_0042828c @ 0042828c ==== 
 * signature: undefined __register FUN_0042828c(void)
 * body: 0042828c-004282f7
 */

void FUN_0042828c(void)

{
  int iVar1;
  int in_stack_00000004;
  
  if (DAT_00484924 == '\0') {
    DAT_004848fc = (code *)FUN_004281a4(0,DAT_004848fc,"GetSystemMetrics");
    (*DAT_004848fc)();
  }
  else {
    iVar1 = -1;
    if (in_stack_00000004 - 0x4cU < 2) {
      iVar1 = 0;
    }
    else if (in_stack_00000004 == 0x4e) {
      in_stack_00000004 = 0;
    }
    else if (in_stack_00000004 == 0x4f) {
      in_stack_00000004 = 1;
    }
    else if (in_stack_00000004 - 0x50U < 2) {
      iVar1 = 1;
    }
    if (iVar1 == -1) {
      GetSystemMetrics(in_stack_00000004);
    }
  }
  return;
}


