
/* ==== FUN_0041a514 @ 0041a514 ==== 
 * signature: undefined __register FUN_0041a514(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0041a514-0041a558
 */

void FUN_0041a514(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = FUN_00417a6c(*(int *)(param_4 + -4),param_1);
  if (iVar1 != -1) {
    FUN_00417900(*(int **)(param_4 + -4),iVar1);
  }
  iVar1 = FUN_00417a6c(*(int *)(param_4 + -8),param_1);
  if (iVar1 < 0) {
    FUN_004178b4(*(int **)(param_4 + -8),param_1);
  }
  return;
}


