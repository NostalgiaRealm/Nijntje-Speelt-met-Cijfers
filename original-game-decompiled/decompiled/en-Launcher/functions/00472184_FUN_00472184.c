
/* ==== FUN_00472184 @ 00472184 ==== 
 * signature: undefined __register FUN_00472184(int param_1, int param_2)
 * body: 00472184-0047219a
 */

void FUN_00472184(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x4c)) {
    *(int *)(param_1 + 0x4c) = param_2;
    *(undefined1 *)(param_1 + 0x60) = 1;
    *(undefined1 *)(*(int *)(param_1 + 100) + 0x280) = 1;
  }
  return;
}


