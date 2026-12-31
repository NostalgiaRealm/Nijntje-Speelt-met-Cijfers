
/* ==== FUN_00442be4 @ 00442be4 ==== 
 * signature: undefined __register FUN_00442be4(int param_1, int param_2)
 * body: 00442be4-00442c16
 */

void FUN_00442be4(int param_1,int param_2)

{
  undefined4 extraout_ECX;
  
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_004443e8(*(int *)(param_1 + 0x38),*(int *)(param_1 + 0x34));
  }
  *(int *)(param_1 + 0x38) = param_2;
  if (param_2 != 0) {
    FUN_0044442c(param_2,*(int *)(param_1 + 0x34));
    FUN_0041d644(*(int *)(param_1 + 0x38),param_1,extraout_ECX);
  }
  return;
}


