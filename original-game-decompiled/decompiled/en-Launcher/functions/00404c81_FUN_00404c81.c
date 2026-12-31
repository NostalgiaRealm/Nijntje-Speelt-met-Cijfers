
/* ==== FUN_00404c81 @ 00404c81 ==== 
 * signature: undefined __register FUN_00404c81(undefined4 param_1)
 * body: 00404c81-00404c83
 */

void FUN_00404c81(undefined4 param_1)

{
  if (DAT_0048200c != (code *)0x0) {
    (*DAT_0048200c)(param_1);
    return;
  }
  FUN_00402838(CONCAT31((int3)((uint)param_1 >> 8),0x10));
  return;
}


