
/* ==== FUN_0042ee36 @ 0042ee36 ==== 
 * signature: undefined __register FUN_0042ee36(void)
 * body: 0042ee36-0042ee37
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042ee36(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00403bcc;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00484b1c = _DAT_00484b1c + 1;
  if (_DAT_00484b1c == 0) {
    FUN_00403478(DAT_00484b20);
    FUN_004041c8((int *)&PTR_DAT_00482a54);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


