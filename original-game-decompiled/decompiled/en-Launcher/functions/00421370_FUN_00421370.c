
/* ==== FUN_00421370 @ 00421370 ==== 
 * signature: undefined __register FUN_00421370(int * param_1, char param_2)
 * body: 00421370-004213ca
 */

void FUN_00421370(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_00403804(param_1,param_2);
  FUN_00417d90(DAT_004848e8,(int)piVar1);
  FUN_004219a4(piVar1,0);
  FUN_00403478((int *)piVar1[3]);
  FUN_00403478((int *)piVar1[4]);
  FUN_00403478((int *)piVar1[5]);
  DeleteCriticalSection((LPCRITICAL_SECTION)(piVar1 + 0xe));
  FUN_00417f88(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar1);
  }
  return;
}


