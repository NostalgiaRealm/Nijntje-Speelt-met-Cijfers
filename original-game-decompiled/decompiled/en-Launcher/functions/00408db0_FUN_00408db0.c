
/* ==== FUN_00408db0 @ 00408db0 ==== 
 * signature: undefined __register FUN_00408db0(undefined * param_1, int * param_2)
 * body: 00408db0-00408df7
 */

void FUN_00408db0(undefined *param_1,int *param_2)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = FUN_00408d2c(&DAT_00408e00,param_1);
  if ((1 < (int)uVar2) && (param_1[uVar2 - 1] == '\\')) {
    bVar1 = FUN_0040cd68(&DAT_00408e00,param_1,uVar2 - 1);
    if (!bVar1) {
      uVar2 = uVar2 - 1;
    }
  }
  FUN_004046e8((int)param_1,1,uVar2,param_2);
  return;
}


