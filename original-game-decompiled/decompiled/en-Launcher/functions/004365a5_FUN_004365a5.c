
/* ==== FUN_004365a5 @ 004365a5 ==== 
 * signature: undefined __register FUN_004365a5(int param_1, undefined4 param_2)
 * body: 004365a5-004365a7
 */

void FUN_004365a5(int param_1,undefined4 param_2)

{
  if ((*(byte *)(param_1 + 0x1c) & 1) == 0) {
    *(undefined1 *)(param_1 + 0x150) = 1;
  }
  *(undefined4 *)(param_1 + 0x158) = param_2;
  return;
}


