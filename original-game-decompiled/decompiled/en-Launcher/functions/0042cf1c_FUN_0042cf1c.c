
/* ==== FUN_0042cf1c @ 0042cf1c ==== 
 * signature: undefined __register FUN_0042cf1c(void)
 * body: 0042cf1c-0042cf49
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042cf1c(void)

{
  bool bVar1;
  
  bVar1 = _DAT_00484aa4 == 0;
  _DAT_00484aa4 = _DAT_00484aa4 + -1;
  if (bVar1) {
    FUN_00403f50((int *)&DAT_0042cd58);
    FUN_0041724c((int)&PTR_FUN_00432b24);
    FUN_00417298((int)FUN_0042c370,(int)&PTR_FUN_00432b24);
  }
  return;
}


