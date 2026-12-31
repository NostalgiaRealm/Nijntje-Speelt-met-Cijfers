
/* ==== thunk_FUN_00449c1a @ 00449c14 ==== 
 * signature: undefined __register thunk_FUN_00449c1a(int param_1, int param_2)
 * body: 00449c14-00449c15
 * thunk to: FUN_00449c1a
 */

void thunk_FUN_00449c1a(int param_1,int param_2)

{
  for (; (0 < param_2 && (param_1 != 0)); param_1 = *(int *)(param_1 + 100)) {
    param_2 = param_2 + -1;
  }
  return;
}


