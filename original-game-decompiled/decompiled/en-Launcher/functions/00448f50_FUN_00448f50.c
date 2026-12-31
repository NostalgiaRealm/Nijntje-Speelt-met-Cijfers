
/* ==== FUN_00448f50 @ 00448f50 ==== 
 * signature: undefined __register FUN_00448f50(int param_1, int param_2)
 * body: 00448f50-00448f89
 */

void FUN_00448f50(int param_1,int param_2)

{
  undefined4 extraout_ECX;
  
  if (*(int *)(param_1 + 0x7c) != 0) {
    FUN_004443e8(*(int *)(param_1 + 0x7c),*(int *)(param_1 + 0x78));
  }
  *(int *)(param_1 + 0x7c) = param_2;
  if (param_2 != 0) {
    FUN_0044442c(param_2,*(int *)(param_1 + 0x78));
    FUN_0041d644(*(int *)(param_1 + 0x7c),param_1,extraout_ECX);
  }
  FUN_00448fc0(param_1);
  return;
}


