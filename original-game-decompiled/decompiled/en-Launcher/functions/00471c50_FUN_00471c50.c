
/* ==== FUN_00471c50 @ 00471c50 ==== 
 * signature: undefined __register FUN_00471c50(int param_1, int param_2)
 * body: 00471c50-00471c66
 */

void FUN_00471c50(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x28)) {
    *(int *)(param_1 + 0x28) = param_2;
    *(undefined1 *)(param_1 + 0x60) = 1;
    *(undefined1 *)(*(int *)(param_1 + 100) + 0x280) = 1;
  }
  return;
}


