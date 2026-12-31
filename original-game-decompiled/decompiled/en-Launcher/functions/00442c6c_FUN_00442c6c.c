
/* ==== FUN_00442c6c @ 00442c6c ==== 
 * signature: undefined __register FUN_00442c6c(int param_1, int param_2)
 * body: 00442c6c-00442c8a
 */

void FUN_00442c6c(int param_1,int param_2)

{
  undefined4 extraout_ECX;
  
  FUN_004178b4(*(int **)(param_1 + 0x30),param_2);
  *(int *)(param_2 + 0x5c) = param_1;
  FUN_0041d644(param_2,param_1,extraout_ECX);
  return;
}


