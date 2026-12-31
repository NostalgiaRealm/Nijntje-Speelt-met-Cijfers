
/* ==== FUN_00436d46 @ 00436d46 ==== 
 * signature: uint __register FUN_00436d46(int param_1)
 * body: 00436d46-00436d50
 */

uint FUN_00436d46(int param_1)

{
  return CONCAT31((int3)((uint)param_1 >> 8),*(undefined1 *)(param_1 + 0x9a)) ^ 1;
}


