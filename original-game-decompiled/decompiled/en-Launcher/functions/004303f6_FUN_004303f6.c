
/* ==== FUN_004303f6 @ 004303f6 ==== 
 * signature: uint __register FUN_004303f6(int param_1)
 * body: 004303f6-004303f7
 */

uint FUN_004303f6(int param_1)

{
  return CONCAT31((int3)((uint)param_1 >> 8),(*(byte *)(param_1 + 0x50) & 0x40) != 0) ^ 1;
}


