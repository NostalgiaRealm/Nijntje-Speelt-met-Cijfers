
/* ==== FUN_0044a1b8 @ 0044a1b8 ==== 
 * signature: undefined __register FUN_0044a1b8(int param_1, int param_2)
 * body: 0044a1b8-0044a1f1
 */

void FUN_0044a1b8(int param_1,int param_2)

{
  undefined4 extraout_ECX;
  
  if (*(int *)(param_1 + 0x48) != 0) {
    FUN_004443e8(*(int *)(param_1 + 0x48),*(int *)(param_1 + 0x44));
  }
  *(int *)(param_1 + 0x48) = param_2;
  if (param_2 != 0) {
    FUN_0044442c(param_2,*(int *)(param_1 + 0x44));
    FUN_0041d644(*(int *)(param_1 + 0x48),param_1,extraout_ECX);
  }
  FUN_004499cc(param_1);
  return;
}


