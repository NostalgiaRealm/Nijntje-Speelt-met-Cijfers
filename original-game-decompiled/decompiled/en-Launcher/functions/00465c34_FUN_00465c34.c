
/* ==== FUN_00465c34 @ 00465c34 ==== 
 * signature: undefined __register FUN_00465c34(int * param_1)
 * body: 00465c34-00465cdf
 */

void FUN_00465c34(int *param_1)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar1;
  
  FUN_00466f70(param_1,0);
  if (param_1[0x2b] == 0) {
    FUN_00468310(param_1);
    FUN_00468cfc(param_1);
    FUN_00467628(param_1,0,extraout_ECX);
  }
  FUN_00469320(param_1);
  if (param_1[0x2c] == 0) {
    if (param_1[0x38] == 0) {
      FUN_0046b064((int)param_1);
    }
    else {
      FUN_00469e2c((int)param_1);
    }
  }
  else {
    *(undefined4 *)(*param_1 + 0x14) = 1;
    (**(code **)*param_1)();
  }
  if ((param_1[0x29] < 2) && (param_1[0x2d] == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
  }
  FUN_00467e0c((int)param_1,iVar1);
  FUN_00467110(param_1,0,extraout_ECX_00);
  FUN_004664b4((int)param_1);
  (**(code **)(param_1[1] + 0x18))();
  (**(code **)param_1[0x56])();
  return;
}


