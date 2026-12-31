
/* ==== FUN_00450458 @ 00450458 ==== 
 * signature: uint __register FUN_00450458(int param_1)
 * body: 00450458-0045045d
 */

uint FUN_00450458(int param_1)

{
  return CONCAT31((int3)((uint)param_1 >> 8),*(undefined1 *)(param_1 + 0x5e)) ^ 1;
}


