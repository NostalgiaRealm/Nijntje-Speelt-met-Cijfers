
/* ==== FUN_00416e6e @ 00416e6e ==== 
 * signature: undefined __register FUN_00416e6e(int param_1, PVOID param_2)
 * body: 00416e6e-00416e6f
 */

void FUN_00416e6e(int param_1,PVOID param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 8) + -1;
  if (-1 < iVar2) {
    do {
      piVar1 = (int *)FUN_00417a10(*(undefined4 **)(param_1 + 4),iVar2);
      FUN_00416a0c((int)piVar1,param_2);
      if (*(int *)(piVar1[3] + 8) == 0) {
        FUN_00403478(piVar1);
        FUN_00417900(*(int **)(param_1 + 4),iVar2);
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != -1);
  }
  return;
}


