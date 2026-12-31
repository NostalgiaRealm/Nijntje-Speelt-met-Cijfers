
/* ==== FUN_00430402 @ 00430402 ==== 
 * signature: undefined __register FUN_00430402(int param_1, int param_2, undefined4 param_3)
 * body: 00430402-00430414
 */

void FUN_00430402(int param_1,int param_2,undefined4 param_3)

{
  *(int *)(param_1 + 0x168) = param_2;
  if (param_2 != 0) {
    FUN_0041d644(param_2,param_1,param_3);
  }
  return;
}


