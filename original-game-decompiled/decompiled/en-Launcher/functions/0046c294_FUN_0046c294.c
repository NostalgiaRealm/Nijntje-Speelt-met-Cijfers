
/* ==== FUN_0046c294 @ 0046c294 ==== 
 * signature: undefined __register FUN_0046c294(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0046c294-0046c2fa
 */

void FUN_0046c294(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iVar3;
  int iVar4;
  
  FUN_004722f4(param_1,param_2,param_3,*(uint *)(*(int *)(param_4 + -4) + 0x1a8),
               *(int *)(*(int *)(param_4 + -4) + 0x1ac));
  if ((*(char *)(param_1 + 0xea) != '\0') || (*(char *)(param_1 + 0x110) != '\0')) {
    *(undefined1 *)(param_4 + -5) = 1;
  }
  iVar1 = FUN_00470eec(param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      iVar4 = param_4;
      iVar2 = FUN_00470ef4(param_1,iVar3);
      FUN_0046c294(iVar2,extraout_EDX,extraout_ECX,iVar4);
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


