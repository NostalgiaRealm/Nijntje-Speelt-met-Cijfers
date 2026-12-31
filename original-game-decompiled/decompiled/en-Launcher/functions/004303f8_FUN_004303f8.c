
/* ==== FUN_004303f8 @ 004303f8 ==== 
 * signature: uint __register FUN_004303f8(int param_1)
 * body: 004303f8-00430401
 */

uint FUN_004303f8(int param_1)

{
  return CONCAT31((int3)((uint)param_1 >> 8),(*(byte *)(param_1 + 0x50) & 0x40) != 0) ^ 1;
}


