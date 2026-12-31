
/* ==== FUN_00442b4e @ 00442b4e ==== 
 * signature: undefined __register FUN_00442b4e(int param_1, int param_2, undefined4 param_3, undefined * param_4, undefined4 param_5)
 * body: 00442b4e-00442b96
 */

void FUN_00442b4e(int param_1,int param_2,undefined4 param_3,undefined *param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x30) + 8);
  if (-1 < iVar2 + -1) {
    iVar3 = 0;
    do {
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x30) + 4) + iVar3 * 4);
      if (*(int *)(iVar1 + 4) == param_2) {
        (*(code *)param_4)(param_5,iVar1);
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


