
/* ==== FUN_00416b6d @ 00416b6d ==== 
 * signature: undefined __register FUN_00416b6d(int * param_1, char param_2)
 * body: 00416b6d-00416b6f
 */

void FUN_00416b6d(int *param_1,char param_2)

{
  int *piVar1;
  int *piVar2;
  byte extraout_DL;
  int iVar3;
  int iVar4;
  
  piVar1 = FUN_00403804(param_1,param_2);
  DeleteCriticalSection((LPCRITICAL_SECTION)(piVar1 + 2));
  iVar3 = *(int *)(piVar1[1] + 8);
  if (-1 < iVar3 + -1) {
    iVar4 = 0;
    do {
      piVar2 = (int *)FUN_00417a10((undefined4 *)piVar1[1],iVar4);
      FUN_00403478(piVar2);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  FUN_00403478((int *)piVar1[1]);
  FUN_00403468(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


