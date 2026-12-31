
/* ==== FUN_0044442a @ 0044442a ==== 
 * signature: undefined __register FUN_0044442a(int param_1, int param_2)
 * body: 0044442a-0044442b
 */

void FUN_0044442a(int param_1,int param_2)

{
  *(int *)(param_2 + 4) = param_1;
  if (*(int **)(param_1 + 0x4c) != (int *)0x0) {
    FUN_004178b4(*(int **)(param_1 + 0x4c),param_2);
  }
  return;
}


