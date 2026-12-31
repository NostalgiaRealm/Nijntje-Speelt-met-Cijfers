
/* ==== FUN_00457b5e @ 00457b5e ==== 
 * signature: undefined __register FUN_00457b5e(int param_1, int param_2)
 * body: 00457b5e-00457b5f
 */

void FUN_00457b5e(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_00417a6c(*(int *)(param_1 + 8),param_2);
  if (iVar1 < 0) {
    FUN_004178b4(*(int **)(param_1 + 8),param_2);
  }
  FUN_0042cb94(*(int *)(param_1 + 4),'\x01');
  return;
}


