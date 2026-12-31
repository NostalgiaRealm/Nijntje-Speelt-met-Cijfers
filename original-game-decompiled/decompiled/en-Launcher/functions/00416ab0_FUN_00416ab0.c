
/* ==== FUN_00416ab0 @ 00416ab0 ==== 
 * signature: undefined __register FUN_00416ab0(int param_1, int param_2)
 * body: 00416ab0-00416af8
 */

void FUN_00416ab0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x20) != param_2) {
    *(int *)(param_1 + 0x20) = param_2;
    iVar4 = *(int *)(*(int *)(param_1 + 4) + 8);
    if (-1 < iVar4 + -1) {
      iVar3 = 0;
      do {
        iVar1 = FUN_00417a10(*(undefined4 **)(param_1 + 4),iVar3);
        uVar2 = FUN_004168e8(iVar1,param_2);
        *(char *)(iVar1 + 0x10) = (char)uVar2;
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  return;
}


