
/* ==== FUN_00429014 @ 00429014 ==== 
 * signature: undefined __register FUN_00429014(int param_1)
 * body: 00429014-00429040
 */

void FUN_00429014(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 8);
  if (-1 < iVar2 + -1) {
    iVar3 = 0;
    do {
      iVar1 = FUN_00427f64(*(undefined4 **)(param_1 + 0x10),iVar3);
      (**(code **)(**(int **)(iVar1 + 4) + 0x28))();
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


