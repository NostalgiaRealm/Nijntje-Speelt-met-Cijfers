
/* ==== FUN_00448b1c @ 00448b1c ==== 
 * signature: undefined __register FUN_00448b1c(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00448b1c-00448b4c
 */

void FUN_00448b1c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  if (param_1[0x13] == 0) {
    piVar1 = FUN_004257ec((int *)&PTR_FUN_0041fa30,'\x01',param_3);
    param_1[0x13] = (int)piVar1;
  }
  (**(code **)(*(int *)param_1[0x13] + 8))((int *)param_1[0x13],param_2);
  (**(code **)(*param_1 + 0x3c))(param_1,1);
  return;
}


