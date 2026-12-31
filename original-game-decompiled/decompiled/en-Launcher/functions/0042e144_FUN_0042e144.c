
/* ==== FUN_0042e144 @ 0042e144 ==== 
 * signature: undefined __register FUN_0042e144(void)
 * body: 0042e144-0042e17f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042e144(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00403bcc;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00484af0 = _DAT_00484af0 + 1;
  if (_DAT_00484af0 == 0) {
    FUN_00404c9c((int *)&PTR_DAT_00482a20,&DAT_00401098,2);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


