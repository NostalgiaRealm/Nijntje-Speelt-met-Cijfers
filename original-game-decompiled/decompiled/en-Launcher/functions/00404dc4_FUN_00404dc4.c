
/* ==== FUN_00404dc4 @ 00404dc4 ==== 
 * signature: undefined __register FUN_00404dc4(undefined4 param_1)
 * body: 00404dc4-00404ddb
 */

void FUN_00404dc4(undefined4 param_1)

{
  if (DAT_00482010 != (code *)0x0) {
    (*DAT_00482010)();
    return;
  }
  FUN_00402838(CONCAT31((int3)((uint)param_1 >> 8),0x10));
  return;
}


