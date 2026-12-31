
/* ==== FUN_00449e94 @ 00449e94 ==== 
 * signature: uint __register FUN_00449e94(int param_1)
 * body: 00449e94-00449e99
 */

uint FUN_00449e94(int param_1)

{
  return CONCAT31((int3)((uint)param_1 >> 8),*(undefined1 *)(param_1 + 0x41)) ^ 1;
}


