
/* ==== FUN_00437e7c @ 00437e7c ==== 
 * signature: undefined __register FUN_00437e7c(int param_1, int * param_2)
 * body: 00437e7c-00437e9d
 */

void FUN_00437e7c(int param_1,int *param_2)

{
  *(int *)(param_1 + 0x40) = *param_2;
  *(int *)(param_1 + 0x44) = param_2[1];
  *(int *)(param_1 + 0x48) = param_2[2] - *param_2;
  *(int *)(param_1 + 0x4c) = param_2[3] - param_2[1];
  FUN_00436294(param_1);
  return;
}


