
/* ==== FUN_004404c1 @ 004404c1 ==== 
 * signature: undefined __register FUN_004404c1(int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 004404c1-004404c3
 */

void FUN_004404c1(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  FUN_00420e7c(*(int **)(*(int *)(param_5 + -4) + 0x10),0xff000014);
  FUN_004215d8(*(int **)(param_5 + -4),param_3,param_2);
  FUN_00421578(*(int **)(param_5 + -4),param_1,param_2);
  FUN_00421578(*(int **)(param_5 + -4),param_1,param_4);
  FUN_00420e7c(*(int **)(*(int *)(param_5 + -4) + 0x10),0xff000010);
  FUN_00421578(*(int **)(param_5 + -4),param_3,param_4);
  FUN_00421578(*(int **)(param_5 + -4),param_3,param_2 + -1);
  return;
}


