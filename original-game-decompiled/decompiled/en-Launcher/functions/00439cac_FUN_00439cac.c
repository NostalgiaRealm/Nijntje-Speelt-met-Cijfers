
/* ==== FUN_00439cac @ 00439cac ==== 
 * signature: undefined __register FUN_00439cac(int param_1)
 * body: 00439cac-00439cc8
 */

void FUN_00439cac(int param_1)

{
  *(short *)(param_1 + 0x160) = *(short *)(param_1 + 0x160) + -1;
  if ((*(short *)(param_1 + 0x160) == 0) && ((*(byte *)(param_1 + 0x54) & 0x10) != 0)) {
    FUN_00439ccc((int *)param_1);
  }
  return;
}


