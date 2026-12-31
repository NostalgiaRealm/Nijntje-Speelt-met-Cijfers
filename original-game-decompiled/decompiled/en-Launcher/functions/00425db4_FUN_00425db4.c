
/* ==== FUN_00425db4 @ 00425db4 ==== 
 * signature: int __register FUN_00425db4(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00425db4-00425df8
 */

int FUN_00425db4(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  if (param_1[0xb] == 0) {
    FUN_00426060(param_1,param_2,param_3);
    if (param_1[0xb] == 0) {
      piVar1 = FUN_00424b50((int *)&PTR_FUN_004249d8,'\x01',(int)param_1);
      param_1[0xb] = (int)piVar1;
      piVar1[0xb] = (int)param_1;
      piVar1[10] = *(int *)(*param_1 + 0x10);
      piVar1[0xd] = (int)param_1;
      piVar1[0xc] = (int)FUN_00425a40;
    }
  }
  return param_1[0xb];
}


