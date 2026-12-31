
/* ==== FUN_004443e8 @ 004443e8 ==== 
 * signature: undefined __register FUN_004443e8(int param_1, int param_2)
 * body: 004443e8-00444429
 */

void FUN_004443e8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((*(int *)(param_1 + 0x4c) != 0) &&
     (iVar3 = *(int *)(*(int *)(param_1 + 0x4c) + 8), -1 < iVar3 + -1)) {
    iVar2 = 0;
    do {
      iVar1 = FUN_00417a10(*(undefined4 **)(param_1 + 0x4c),iVar2);
      if (param_2 == iVar1) {
        *(undefined4 *)(param_2 + 4) = 0;
        FUN_00417900(*(int **)(param_1 + 0x4c),iVar2);
        return;
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}


