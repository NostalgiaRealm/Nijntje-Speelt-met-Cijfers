
/* ==== FUN_004036a2 @ 004036a2 ==== 
 * signature: undefined4 __register FUN_004036a2(int param_1, int param_2)
 * body: 004036a2-004036a3
 */

undefined4 FUN_004036a2(int param_1,int param_2)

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


