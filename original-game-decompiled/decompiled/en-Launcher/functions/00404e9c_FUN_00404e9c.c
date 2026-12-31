
/* ==== FUN_00404e9c @ 00404e9c ==== 
 * signature: undefined __register FUN_00404e9c(undefined4 param_1)
 * body: 00404e9c-00404eb3
 */

void FUN_00404e9c(undefined4 param_1)

{
  if (DAT_00482014 != (code *)0x0) {
    (*DAT_00482014)();
    return;
  }
  FUN_00402838(CONCAT31((int3)((uint)param_1 >> 8),0x10));
  return;
}


