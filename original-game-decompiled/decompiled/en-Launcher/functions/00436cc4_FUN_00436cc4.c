
/* ==== FUN_00436cc4 @ 00436cc4 ==== 
 * signature: undefined __register FUN_00436cc4(int param_1, char param_2)
 * body: 00436cc4-00436cde
 */

void FUN_00436cc4(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x5f)) {
    *(char *)(param_1 + 0x5f) = param_2;
    *(undefined1 *)(param_1 + 0x60) = 0;
    FUN_00437dd8(param_1,0xb03c,0,0);
  }
  return;
}


