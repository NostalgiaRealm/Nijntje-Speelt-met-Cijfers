
/* ==== FUN_00457b60 @ 00457b60 ==== 
 * signature: undefined __register FUN_00457b60(int param_1, int param_2)
 * body: 00457b60-00457ba1
 */

void FUN_00457b60(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_00417a6c(*(int *)(param_1 + 8),param_2);
  if (iVar1 < 0) {
    FUN_004178b4(*(int **)(param_1 + 8),param_2);
  }
  FUN_0042cb94(*(int *)(param_1 + 4),'\x01');
  return;
}


