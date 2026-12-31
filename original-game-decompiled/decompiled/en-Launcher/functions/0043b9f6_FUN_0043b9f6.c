
/* ==== FUN_0043b9f6 @ 0043b9f6 ==== 
 * signature: undefined __register FUN_0043b9f6(int * param_1, undefined4 param_2)
 * body: 0043b9f6-0043b9f7
 */

void FUN_0043b9f6(int *param_1,undefined4 param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  FUN_0043d6f0((int)param_1);
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  FUN_00439ccc(param_1);
  if ((*(byte *)(param_1 + 7) & 1) == 0) {
    FUN_00403674(param_1,extraout_EDX,extraout_ECX);
  }
  return;
}


