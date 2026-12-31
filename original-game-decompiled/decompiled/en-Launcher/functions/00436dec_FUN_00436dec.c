
/* ==== FUN_00436dec @ 00436dec ==== 
 * signature: uint __register FUN_00436dec(int param_1)
 * body: 00436dec-00436df1
 */

uint FUN_00436dec(int param_1)

{
  return CONCAT31((int3)((uint)param_1 >> 8),*(undefined1 *)(param_1 + 0x5a)) ^ 1;
}


