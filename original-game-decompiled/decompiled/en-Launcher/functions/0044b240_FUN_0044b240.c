
/* ==== FUN_0044b240 @ 0044b240 ==== 
 * signature: undefined __register FUN_0044b240(void)
 * body: 0044b240-0044b2a3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0044b240(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00403bcc;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00484bd8 = _DAT_00484bd8 + 1;
  if (_DAT_00484bd8 == 0) {
    FUN_00403478(DAT_00484bd4);
    FUN_00403478(DAT_00484bd0);
    FUN_00403478(DAT_00484bdc);
    FUN_00404c9c((int *)&DAT_00482c40,&DAT_00401098,0x12);
    FUN_004041c8((int *)&PTR_s_1234567890ABCDEFGHIJKLMNOPQRSTUV_00482c2c);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


