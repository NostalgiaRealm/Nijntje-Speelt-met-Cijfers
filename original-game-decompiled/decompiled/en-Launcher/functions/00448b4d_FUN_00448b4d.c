
/* ==== FUN_00448b4d @ 00448b4d ==== 
 * signature: undefined __register FUN_00448b4d(int param_1)
 * body: 00448b4d-00448b4f
 */

void FUN_00448b4d(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = FUN_00448628(param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      piVar2 = (int *)FUN_00448638(param_1,iVar3);
      (**(code **)(*piVar2 + 0x40))();
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


