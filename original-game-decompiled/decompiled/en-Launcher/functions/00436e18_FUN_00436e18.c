
/* ==== FUN_00436e18 @ 00436e18 ==== 
 * signature: undefined __register FUN_00436e18(int param_1, char param_2)
 * body: 00436e18-00436e3a
 */

void FUN_00436e18(int param_1,char param_2)

{
  if (((param_2 != *(char *)(param_1 + 0x60)) &&
      (*(char *)(param_1 + 0x60) = param_2, *(int *)(param_1 + 0x30) != 0)) &&
     ((*(byte *)(param_1 + 0x1c) & 2) == 0)) {
    FUN_00437dd8(param_1,0xb03d,0,0);
  }
  return;
}


