
/* ==== FUN_00471c38 @ 00471c38 ==== 
 * signature: undefined __register FUN_00471c38(int param_1, int param_2)
 * body: 00471c38-00471c4e
 */

void FUN_00471c38(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x20)) {
    *(int *)(param_1 + 0x20) = param_2;
    *(undefined1 *)(param_1 + 0x60) = 1;
    *(undefined1 *)(*(int *)(param_1 + 100) + 0x280) = 1;
  }
  return;
}


