
/* ==== FUN_00401c84 @ 00401c84 ==== 
 * signature: undefined __register FUN_00401c84(int param_1)
 * body: 00401c84-00401ca5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00401c84(int param_1)

{
  _DAT_004845b4 = _DAT_004845b4 + 1;
  _DAT_004845b8 = _DAT_004845b8 + ((*(uint *)(param_1 + -4) & 0x7ffffffc) - 4);
  FUN_00402298(param_1);
  return;
}


