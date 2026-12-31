
/* ==== FUN_0046573e @ 0046573e ==== 
 * signature: undefined __register FUN_0046573e(int * param_1, int param_2)
 * body: 0046573e-0046573f
 */

void FUN_0046573e(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_1[5] != 100) {
    iVar1 = *param_1;
    *(undefined4 *)(iVar1 + 0x14) = 0x14;
    *(int *)(iVar1 + 0x18) = param_1[5];
    (**(code **)*param_1)();
  }
  if (param_2 != 0) {
    FUN_004659f8((int)param_1,0);
  }
  (**(code **)(*param_1 + 0x10))();
  (**(code **)(param_1[6] + 8))();
  FUN_00465c34(param_1);
  (**(code **)param_1[0x52])();
  param_1[0x37] = 0;
  if (param_1[0x2b] == 0) {
    iVar1 = 0x65;
  }
  else {
    iVar1 = 0x66;
  }
  param_1[5] = iVar1;
  return;
}


