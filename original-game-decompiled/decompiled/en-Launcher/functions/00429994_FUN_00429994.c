
/* ==== FUN_00429994 @ 00429994 ==== 
 * signature: undefined __register FUN_00429994(void)
 * body: 00429994-004299c4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00429994(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00403bcc;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00484940 = _DAT_00484940 + 1;
  if (_DAT_00484940 == 0) {
    FUN_00403478(DAT_004827b4);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


