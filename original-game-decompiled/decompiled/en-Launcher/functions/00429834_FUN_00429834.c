
/* ==== FUN_00429834 @ 00429834 ==== 
 * signature: undefined __register FUN_00429834(int param_1, int param_2)
 * body: 00429834-004298bf
 */

void FUN_00429834(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 8) + -1;
  if (-1 < iVar2) {
    do {
      iVar1 = FUN_00427f64(*(undefined4 **)(param_1 + 0x10),iVar2);
      if (param_2 == *(int *)(iVar1 + 8)) {
        FUN_00417900(*(int **)(param_1 + 0x10),iVar2);
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != -1);
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 8) + -1;
  if (-1 < iVar2) {
    do {
      iVar1 = FUN_00427f64(*(undefined4 **)(param_1 + 0x14),iVar2);
      if (param_2 == *(int *)(iVar1 + 8)) {
        FUN_00417900(*(int **)(param_1 + 0x14),iVar2);
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != -1);
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x18) + 8) + -1;
  if (-1 < iVar2) {
    do {
      iVar1 = FUN_00427f64(*(undefined4 **)(param_1 + 0x18),iVar2);
      if (param_2 == *(int *)(iVar1 + 8)) {
        FUN_00417900(*(int **)(param_1 + 0x18),iVar2);
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != -1);
  }
  return;
}


