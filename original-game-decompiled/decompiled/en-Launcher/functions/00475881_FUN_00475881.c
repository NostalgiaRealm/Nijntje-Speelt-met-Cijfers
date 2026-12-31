
/* ==== FUN_00475881 @ 00475881 ==== 
 * signature: int __register FUN_00475881(int param_1, int param_2, short param_3)
 * body: 00475881-00475883
 */

int FUN_00475881(int param_1,int param_2,short param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  if (param_3 == 1) {
    iVar1 = FUN_00419650(*(int **)(param_1 + 4));
    iVar1 = iVar1 - *(int *)(param_1 + 8);
  }
  if (param_3 == 2) {
    iVar1 = (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8)) + 1;
  }
  iVar1 = iVar1 + param_2;
  iVar2 = *(int *)(param_1 + 8) + iVar1;
  if ((iVar2 < *(int *)(param_1 + 8)) || (*(int *)(param_1 + 0xc) + 1 < iVar2)) {
    iVar1 = -1;
  }
  else {
    iVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x14))(*(int **)(param_1 + 4),iVar2,0);
    if (iVar2 == -1) {
      iVar1 = -1;
    }
  }
  return iVar1;
}


