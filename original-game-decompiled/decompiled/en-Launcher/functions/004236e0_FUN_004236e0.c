
/* ==== FUN_004236e0 @ 004236e0 ==== 
 * signature: undefined __register FUN_004236e0(int param_1, int param_2)
 * body: 004236e0-00423725
 */

void FUN_004236e0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)(param_1 + 4) + 8) + -1;
  if (-1 < iVar3) {
    do {
      iVar1 = FUN_00417a10(*(undefined4 **)(param_1 + 4),iVar3);
      uVar2 = thunk_FUN_004036a8(iVar1,param_2);
      if ((char)uVar2 != '\0') {
        FUN_00417900(*(int **)(param_1 + 4),iVar3);
        FUN_00417900(*(int **)(param_1 + 8),iVar3);
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != -1);
  }
  return;
}


