
/* ==== FUN_004537d4 @ 004537d4 ==== 
 * signature: undefined __register FUN_004537d4(int * param_1)
 * body: 004537d4-0045381f
 */

void FUN_004537d4(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_20 [16];
  
  iVar1 = FUN_0043a13c((int)param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      (**(code **)(*param_1 + 0x44))(param_1,auStack_20);
      piVar2 = (int *)FUN_0043a100((int)param_1,iVar3);
      FUN_00403674(piVar2,param_1,auStack_20);
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  FUN_0044ef30(param_1);
  return;
}


