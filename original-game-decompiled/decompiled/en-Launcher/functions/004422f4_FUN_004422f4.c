
/* ==== FUN_004422f4 @ 004422f4 ==== 
 * signature: undefined __register FUN_004422f4(void)
 * body: 004422f4-00442379
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004422f4(void)

{
  DWORD DVar1;
  undefined4 *in_FS_OFFSET;
  bool bVar2;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00403bcc;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  bVar2 = _DAT_00484b48 == 0;
  _DAT_00484b48 = _DAT_00484b48 + -1;
  if (bVar2) {
    DVar1 = GetVersion();
    DAT_00484b44 = 3 < ((ushort)DVar1 & 0xff);
    FUN_004420c0();
    FUN_0041724c((int)&PTR_FUN_00432b24);
    FUN_004172ec((int)&PTR_FUN_00432b24);
    FUN_00417298((int)&PTR_FUN_004436e0,(int)&PTR_FUN_00432b24);
    FUN_00417298((int)&PTR_FUN_004423d0,(int)&PTR_FUN_00432b24);
    FUN_00417298((int)FUN_004424f4,(int)&PTR_FUN_00432b24);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


