
/* ==== FUN_00436d80 @ 00436d80 ==== 
 * signature: undefined __register FUN_00436d80(int param_1, char param_2)
 * body: 00436d80-00436da3
 */

void FUN_00436d80(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x99)) {
    *(char *)(param_1 + 0x99) = param_2;
    *(undefined1 *)(param_1 + 0x9a) = 0;
    FUN_00437dd8(param_1,0xb022,0,0);
  }
  return;
}


