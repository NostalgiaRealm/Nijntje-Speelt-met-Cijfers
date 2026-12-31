
/* ==== FUN_0045087e @ 0045087e ==== 
 * signature: undefined __register FUN_0045087e(int param_1, undefined4 param_2)
 * body: 0045087e-004508c7
 */

void FUN_0045087e(int param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_0043ca24(param_1,param_2);
  if (*(char *)(param_1 + 0x1a5) == '\0') {
    if (*(int *)(param_1 + 0x70) == -0xfffff1) {
      iVar1 = FUN_00450868(param_1);
      FUN_00436dd0(param_1,iVar1);
    }
  }
  else {
    iVar1 = FUN_00450868(param_1);
    if (iVar1 == *(int *)(param_1 + 0x70)) {
      FUN_00436dd0(param_1,-0xfffff1);
      return;
    }
  }
  return;
}


