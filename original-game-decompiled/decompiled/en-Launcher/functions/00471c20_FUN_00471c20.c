
/* ==== FUN_00471c20 @ 00471c20 ==== 
 * signature: undefined __register FUN_00471c20(int param_1, int param_2)
 * body: 00471c20-00471c36
 */

void FUN_00471c20(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x34)) {
    *(int *)(param_1 + 0x34) = param_2;
    *(undefined1 *)(param_1 + 0x60) = 1;
    *(undefined1 *)(*(int *)(param_1 + 100) + 0x280) = 1;
  }
  return;
}


