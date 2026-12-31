
/* ==== FUN_0042a7e8 @ 0042a7e8 ==== 
 * signature: undefined __register FUN_0042a7e8(void)
 * body: 0042a7e8-0042a82f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042a7e8(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00403bcc;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00484a38 = _DAT_00484a38 + 1;
  if (_DAT_00484a38 == 0) {
    while (0 < DAT_00484a40) {
      FUN_00429e9c();
    }
    FUN_00403478(DAT_00484a44);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


