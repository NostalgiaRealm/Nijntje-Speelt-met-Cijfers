
/* ==== FUN_0043d911 @ 0043d911 ==== 
 * signature: undefined __register FUN_0043d911(int * param_1, int param_2, undefined4 param_3, byte param_4)
 * body: 0043d911-0043d913
 */

void FUN_0043d911(int *param_1,int param_2,undefined4 param_3,byte param_4)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0043d808(param_1,param_2,param_3,param_4 ^ 1,param_4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc4))();
  }
  return;
}


