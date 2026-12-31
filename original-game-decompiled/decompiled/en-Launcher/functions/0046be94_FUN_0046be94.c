
/* ==== FUN_0046be94 @ 0046be94 ==== 
 * signature: undefined __register FUN_0046be94(int param_1)
 * body: 0046be94-0046bf12
 */

void FUN_0046be94(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iVar4;
  undefined1 *puVar5;
  
  FUN_0046d1ac(param_1);
  iVar3 = *(int *)(*(int *)(param_1 + 0x194) + 0x30);
  iVar1 = FUN_0046d1cc(param_1);
  if (-1 < iVar1 + -1) {
    iVar4 = 0;
    do {
      puVar5 = &stack0xfffffffc;
      iVar2 = FUN_0046d1d8(param_1,iVar4);
      FUN_0046be08(iVar2,extraout_EDX,extraout_ECX,(int)puVar5);
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (iVar3 < 1) {
    iVar3 = 1;
  }
  FUN_0042cba4(*(int *)(param_1 + 0x194),iVar3);
  return;
}


