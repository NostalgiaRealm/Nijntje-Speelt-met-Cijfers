
/* ==== FUN_00418460 @ 00418460 ==== 
 * signature: undefined __register FUN_00418460(int * param_1)
 * body: 00418460-00418476
 */

void FUN_00418460(int *param_1)

{
  if (param_1[2] == 0) {
    (**(code **)(*param_1 + 0x30))(param_1,1);
  }
  param_1[2] = param_1[2] + 1;
  return;
}


