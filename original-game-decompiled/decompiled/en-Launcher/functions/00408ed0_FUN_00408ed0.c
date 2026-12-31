
/* ==== FUN_00408ed0 @ 00408ed0 ==== 
 * signature: undefined __register FUN_00408ed0(undefined * param_1, int * param_2)
 * body: 00408ed0-00408f0b
 */

void FUN_00408ed0(undefined *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_00408d2c(&DAT_00408f14,param_1);
  if ((iVar1 < 1) || (param_1[iVar1 + -1] != '.')) {
    FUN_004041c8(param_2);
  }
  else {
    FUN_004046e8((int)param_1,iVar1,0x7fffffff,param_2);
  }
  return;
}


