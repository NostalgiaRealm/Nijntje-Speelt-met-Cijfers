
/* ==== FUN_00419adc @ 00419adc ==== 
 * signature: undefined __register FUN_00419adc(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00419adc-00419b03
 */

void FUN_00419adc(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  BOOL BVar1;
  
  (**(code **)(*param_1 + 0x18))(param_1,0,*param_1,param_4,param_5);
  BVar1 = SetEndOfFile((HANDLE)param_1[1]);
  FUN_0040d768(BVar1);
  return;
}


