
/* ==== FUN_00451d15 @ 00451d15 ==== 
 * signature: undefined __register FUN_00451d15(int * param_1, int param_2)
 * body: 00451d15-00451d4c
 */

void FUN_00451d15(int *param_1,int param_2)

{
  if (param_1[0x92] == 0) {
    (**(code **)(*param_1 + -0x10))(param_1,param_2);
  }
  else {
    FUN_0044a37c(param_1[0x92],param_2);
    if (*(int *)(param_2 + 0xc) == 0) {
      (**(code **)(*param_1 + -0x10))(param_1,param_2);
      return;
    }
  }
  return;
}


