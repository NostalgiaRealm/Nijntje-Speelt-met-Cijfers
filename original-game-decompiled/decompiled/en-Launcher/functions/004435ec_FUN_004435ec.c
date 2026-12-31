
/* ==== FUN_004435ec @ 004435ec ==== 
 * signature: undefined __register FUN_004435ec(void)
 * body: 004435ec-00443615
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004435ec(void)

{
  bool bVar1;
  
  bVar1 = _DAT_00484bc0 == 0;
  _DAT_00484bc0 = _DAT_00484bc0 + -1;
  if (bVar1) {
    FUN_00417298((int)FUN_004424f4,(int)&PTR_FUN_00432b24);
    FUN_00417298((int)&PTR_FUN_004423d0,(int)&PTR_FUN_00432b24);
  }
  return;
}


