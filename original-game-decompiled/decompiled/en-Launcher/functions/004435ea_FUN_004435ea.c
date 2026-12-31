
/* ==== FUN_004435ea @ 004435ea ==== 
 * signature: undefined4 __register FUN_004435ea(undefined4 param_1)
 * body: 004435ea-004435eb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004435ea(undefined4 param_1)

{
  bool bVar1;
  
  bVar1 = _DAT_00484bc0 == 0;
  _DAT_00484bc0 = _DAT_00484bc0 + -1;
  if (bVar1) {
    FUN_00417298((int)FUN_004424f4,(int)&PTR_FUN_00432b24);
    param_1 = FUN_00417298((int)&PTR_FUN_004423d0,(int)&PTR_FUN_00432b24);
  }
  return param_1;
}


