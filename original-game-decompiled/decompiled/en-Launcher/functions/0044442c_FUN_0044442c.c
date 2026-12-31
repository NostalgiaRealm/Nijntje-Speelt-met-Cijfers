
/* ==== FUN_0044442c @ 0044442c ==== 
 * signature: undefined __register FUN_0044442c(int param_1, int param_2)
 * body: 0044442c-0044443d
 */

void FUN_0044442c(int param_1,int param_2)

{
  *(int *)(param_2 + 4) = param_1;
  if (*(int **)(param_1 + 0x4c) != (int *)0x0) {
    FUN_004178b4(*(int **)(param_1 + 0x4c),param_2);
  }
  return;
}


