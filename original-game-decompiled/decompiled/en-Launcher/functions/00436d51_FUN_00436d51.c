
/* ==== FUN_00436d51 @ 00436d51 ==== 
 * signature: uint __register FUN_00436d51(int param_1)
 * body: 00436d51-00436d59
 */

uint FUN_00436d51(int param_1)

{
  return CONCAT31((int3)((uint)param_1 >> 8),*(undefined1 *)(param_1 + 0x60)) ^ 1;
}


