
/* ==== FUN_00417fb4 @ 00417fb4 ==== 
 * signature: undefined __register FUN_00417fb4(int * param_1, undefined4 * param_2)
 * body: 00417fb4-00417fc5
 */

void FUN_00417fb4(int *param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)(param_2,param_1);
    return;
  }
  FUN_00417fc8(param_1,(int *)0x0);
  return;
}


