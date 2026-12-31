
/* ==== FUN_00440fdc @ 00440fdc ==== 
 * signature: undefined __register FUN_00440fdc(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00440fdc-00441060
 */

void FUN_00440fdc(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  
  if (param_1 != 0) {
    iVar2 = FUN_0043f72c(param_1);
    if ((iVar2 == 0) && (param_1 != *(int *)(*(int *)(param_4 + -4) + 100))) {
      cVar1 = FUN_0043f15c(param_1);
      if (cVar1 != '\0') {
        if (*(int *)(*(int *)(param_4 + -4) + 100) == *(int *)(param_1 + 0x14)) {
          FUN_0043f67c(param_1,*(undefined4 *)(*(int *)(param_4 + -4) + 0x68));
        }
        else {
          uVar3 = FUN_0043f654(*(int *)(*(int *)(param_1 + 0x14) + 0x14));
          FUN_0043f67c(param_1,uVar3);
        }
      }
    }
    iVar2 = param_4;
    iVar4 = FUN_0043f754(param_1);
    FUN_00440fdc(iVar4,extraout_EDX,extraout_ECX,iVar2);
    iVar2 = FUN_0043f72c(param_1);
    FUN_00440fdc(iVar2,extraout_EDX_00,extraout_ECX_00,param_4);
  }
  return;
}


