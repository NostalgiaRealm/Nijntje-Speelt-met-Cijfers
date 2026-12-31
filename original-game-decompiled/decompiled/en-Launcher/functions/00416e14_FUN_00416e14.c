
/* ==== FUN_00416e14 @ 00416e14 ==== 
 * signature: undefined __register FUN_00416e14(int param_1, int param_2)
 * body: 00416e14-00416e62
 */

void FUN_00416e14(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(*(int *)(param_1 + 4) + 8);
  if (-1 < iVar3 + -1) {
    iVar4 = 0;
    do {
      iVar1 = FUN_00417a10(*(undefined4 **)(param_1 + 4),iVar4);
      iVar1 = FUN_00417a6c(*(int *)(iVar1 + 0xc),param_2);
      if (-1 < iVar1) {
        return;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  piVar2 = FUN_004167cc((int *)&DAT_0041668c,'\x01',param_2);
  FUN_004178b4(*(int **)(param_1 + 4),(int)piVar2);
  return;
}


