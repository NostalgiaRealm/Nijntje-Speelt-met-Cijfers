
/* ==== FUN_0044b2b0 @ 0044b2b0 ==== 
 * signature: undefined __register FUN_0044b2b0(void)
 * body: 0044b2b0-0044b334
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0044b2b0(void)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  bool bVar1;
  
  bVar1 = _DAT_00484bd8 == 0;
  _DAT_00484bd8 = _DAT_00484bd8 + -1;
  if (bVar1) {
    FUN_00403f74((int *)&DAT_0044b1ac);
    FUN_0041724c((int)&PTR_FUN_00432b24);
    FUN_004172ec((int)&PTR_FUN_00432b24);
    FUN_00417298((int)FUN_004450d4,(int)&PTR_FUN_00432b24);
    FUN_00417298((int)&PTR_FUN_004454f8,(int)&PTR_FUN_00432b24);
    FUN_00417190((undefined **)FUN_004450d4);
    DAT_00484bdc = FUN_00403448((int *)&DAT_00415728,'\x01',extraout_ECX);
    DAT_00484bd0 = FUN_00403448((int *)&PTR_FUN_00445b74,'\x01',extraout_ECX_00);
    DAT_00484bd4 = FUN_00427fc4((int *)&PTR_FUN_00445be0,'\x01',extraout_ECX_01);
  }
  return;
}


