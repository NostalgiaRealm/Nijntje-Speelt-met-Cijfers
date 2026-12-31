
/* ==== FUN_0042cf19 @ 0042cf19 ==== 
 * signature: undefined4 __register FUN_0042cf19(undefined4 param_1)
 * body: 0042cf19-0042cf1b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0042cf19(undefined4 param_1)

{
  bool bVar1;
  
  bVar1 = _DAT_00484aa4 == 0;
  _DAT_00484aa4 = _DAT_00484aa4 + -1;
  if (bVar1) {
    FUN_00403f50((int *)&DAT_0042cd58);
    FUN_0041724c((int)&PTR_FUN_00432b24);
    param_1 = FUN_00417298((int)FUN_0042c370,(int)&PTR_FUN_00432b24);
  }
  return param_1;
}


