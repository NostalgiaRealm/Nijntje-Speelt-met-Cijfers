
/* ==== FUN_00429ce6 @ 00429ce6 ==== 
 * signature: undefined4 __register FUN_00429ce6(undefined4 param_1)
 * body: 00429ce6-00429ce7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00429ce6(undefined4 param_1)

{
  bool bVar1;
  
  bVar1 = _DAT_00484964 == 0;
  _DAT_00484964 = _DAT_00484964 + -1;
  if (bVar1) {
    param_1 = FUN_00429a34();
  }
  return param_1;
}


