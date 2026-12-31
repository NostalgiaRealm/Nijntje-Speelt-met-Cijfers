
/* ==== FUN_0046dc20 @ 0046dc20 ==== 
 * signature: undefined __register FUN_0046dc20(int param_1, int param_2)
 * body: 0046dc20-0046dc35
 */

void FUN_0046dc20(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 400)) {
    *(int *)(param_1 + 400) = param_2;
    *(undefined1 *)(param_1 + 0x280) = 1;
  }
  return;
}


