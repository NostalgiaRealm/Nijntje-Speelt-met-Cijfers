
/* ==== FUN_00404c84 @ 00404c84 ==== 
 * signature: undefined __register FUN_00404c84(undefined4 param_1)
 * body: 00404c84-00404c9b
 */

void FUN_00404c84(undefined4 param_1)

{
  if (DAT_0048200c != (code *)0x0) {
    (*DAT_0048200c)();
    return;
  }
  FUN_00402838(CONCAT31((int3)((uint)param_1 >> 8),0x10));
  return;
}


