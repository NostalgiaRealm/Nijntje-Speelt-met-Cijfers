
/* ==== FUN_00416888 @ 00416888 ==== 
 * signature: int __register FUN_00416888(int param_1, int param_2)
 * body: 00416888-004168e6
 */

int FUN_00416888(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 8);
  if (-1 < iVar4 + -1) {
    iVar3 = 0;
    do {
      iVar2 = FUN_00417a10(*(undefined4 **)(param_1 + 4),iVar3);
      cVar1 = FUN_004033dc(iVar2,param_2);
      if (cVar1 != '\0') {
        return iVar2;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  iVar4 = (**(code **)(**(int **)(param_1 + 8) + 0x54))(*(int **)(param_1 + 8),param_2);
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = (**(code **)(**(int **)(param_1 + 8) + 0x18))(*(int **)(param_1 + 8),iVar4);
  }
  return iVar4;
}


