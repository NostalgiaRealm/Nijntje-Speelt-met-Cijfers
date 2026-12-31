
/* ==== FUN_004365a8 @ 004365a8 ==== 
 * signature: undefined __register FUN_004365a8(int param_1, undefined4 param_2)
 * body: 004365a8-004365bb
 */

void FUN_004365a8(int param_1,undefined4 param_2)

{
  if ((*(byte *)(param_1 + 0x1c) & 1) == 0) {
    *(undefined1 *)(param_1 + 0x150) = 1;
  }
  *(undefined4 *)(param_1 + 0x158) = param_2;
  return;
}


