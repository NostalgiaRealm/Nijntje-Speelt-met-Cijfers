
/* ==== FUN_00441434 @ 00441434 ==== 
 * signature: undefined __register FUN_00441434(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00441434-004414b2
 */

void FUN_00441434(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  
  uVar2 = FUN_0043f0e4(param_1);
  if ((char)uVar2 == '\0') {
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  else {
    iVar3 = FUN_0043f190(param_1);
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x20) - iVar3;
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    cVar1 = FUN_0043f15c(*(int *)(param_1 + 0x14));
    if (cVar1 == '\0') {
      FUN_00441434(*(int *)(param_1 + 0x14),extraout_EDX,extraout_ECX,param_4);
    }
  }
  iVar3 = FUN_0043f738(param_1);
  uVar2 = extraout_ECX_00;
  if (iVar3 != 0) {
    iVar3 = FUN_0043f738(param_1);
    FUN_0043f690(iVar3,*(undefined4 *)(param_1 + 0x20));
    uVar2 = extraout_ECX_01;
  }
  FUN_0043fa08(*(int *)(param_4 + -4),*(int *)(param_1 + 0x14),uVar2);
  return;
}


