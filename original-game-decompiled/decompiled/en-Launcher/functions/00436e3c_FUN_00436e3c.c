
/* ==== FUN_00436e3c @ 00436e3c ==== 
 * signature: undefined __register FUN_00436e3c(int param_1, short param_2)
 * body: 00436e3c-00436e54
 */

void FUN_00436e3c(int param_1,short param_2)

{
  if (param_2 != *(short *)(param_1 + 0x78)) {
    *(short *)(param_1 + 0x78) = param_2;
    FUN_00437dd8(param_1,0xb00f,0,0);
  }
  return;
}


