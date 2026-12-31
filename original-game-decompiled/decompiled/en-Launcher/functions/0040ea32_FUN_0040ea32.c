
/* ==== FUN_0040ea32 @ 0040ea32 ==== 
 * signature: undefined4 __register FUN_0040ea32(undefined4 param_1)
 * body: 0040ea32-0040ea33
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040ea32(undefined4 param_1)

{
  bool bVar1;
  
  bVar1 = _DAT_004847fc == 0;
  _DAT_004847fc = _DAT_004847fc + -1;
  if (bVar1) {
    param_1 = FUN_0040e6f8();
  }
  return param_1;
}


