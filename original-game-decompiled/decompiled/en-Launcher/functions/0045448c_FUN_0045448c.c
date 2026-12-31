
/* ==== FUN_0045448c @ 0045448c ==== 
 * signature: undefined __register FUN_0045448c(int param_1)
 * body: 0045448c-004544ab
 */

void FUN_0045448c(int param_1)

{
  *(short *)(param_1 + 0x8c) = *(short *)(param_1 + 0x8c) + -1;
  if ((*(short *)(param_1 + 0x8c) == 0) && ((*(byte *)(param_1 + 0x8e) & 0x10) != 0)) {
    FUN_004544ac(param_1);
  }
  return;
}


