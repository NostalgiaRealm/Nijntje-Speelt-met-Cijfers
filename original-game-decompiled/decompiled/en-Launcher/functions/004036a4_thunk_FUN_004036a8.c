
/* ==== thunk_FUN_004036a8 @ 004036a4 ==== 
 * signature: undefined4 __register thunk_FUN_004036a8(int param_1, int param_2)
 * body: 004036a4-004036a5
 * thunk to: FUN_004036a8
 */

undefined4 thunk_FUN_004036a8(int param_1,int param_2)

{
  while( true ) {
    if (param_1 == param_2) {
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
    if (*(int **)(param_1 + -0x24) == (int *)0x0) break;
    param_1 = **(int **)(param_1 + -0x24);
  }
  return 0;
}


