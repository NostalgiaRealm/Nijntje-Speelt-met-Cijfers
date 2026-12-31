
/* ==== FUN_00414e0d @ 00414e0d ==== 
 * signature: undefined __register FUN_00414e0d(void)
 * body: 00414e0d-00414e0f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00414e0d(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00403bcc;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00484844 = _DAT_00484844 + 1;
  if (_DAT_00484844 == 0) {
    FUN_004041c8((int *)&PTR_DAT_004823b0);
    FUN_00404c9c((int *)&PTR_s_False_004823a8,&DAT_00401098,2);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


