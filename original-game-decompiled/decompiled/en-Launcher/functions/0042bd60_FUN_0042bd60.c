
/* ==== FUN_0042bd60 @ 0042bd60 ==== 
 * signature: undefined __register FUN_0042bd60(void)
 * body: 0042bd60-0042bd9c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042bd60(void)

{
  bool bVar1;
  
  bVar1 = _DAT_00484a6c == 0;
  _DAT_00484a6c = _DAT_00484a6c + -1;
  if (bVar1) {
    FUN_00403f9c((int *)&DAT_0042bc4c);
    FUN_0042bbb0();
    FUN_0041724c((int)&PTR_FUN_00432b24);
    FUN_004172ec((int)&PTR_FUN_00432b24);
    FUN_00417298((int)&PTR_FUN_0042aabc,(int)&PTR_FUN_00432b24);
  }
  return;
}


