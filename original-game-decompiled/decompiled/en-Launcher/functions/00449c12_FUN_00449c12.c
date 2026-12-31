
/* ==== FUN_00449c12 @ 00449c12 ==== 
 * signature: undefined __register FUN_00449c12(int param_1, int param_2)
 * body: 00449c12-00449c13
 */

void FUN_00449c12(int param_1,int param_2)

{
  for (; (0 < param_2 && (param_1 != 0)); param_1 = *(int *)(param_1 + 100)) {
    param_2 = param_2 + -1;
  }
  return;
}


