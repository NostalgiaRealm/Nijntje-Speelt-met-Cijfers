
/* ==== FUN_0042e3f8 @ 0042e3f8 ==== 
 * signature: undefined __register FUN_0042e3f8(void)
 * body: 0042e3f8-0042e466
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042e3f8(void)

{
  undefined1 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00403bcc;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00484b0c = _DAT_00484b0c + 1;
  if (_DAT_00484b0c == 0) {
    puVar1 = &stack0xfffffffc;
    if (DAT_00484b10 != (HMODULE)0x0) {
      FreeLibrary(DAT_00484b10);
      puVar1 = puStack_8;
    }
    puStack_8 = puVar1;
    if (DAT_00484b14 != (HMODULE)0x0) {
      FreeLibrary(DAT_00484b14);
    }
    FUN_00404c50(0x482a44,(int)&DAT_0042e35c);
    FUN_00404c50(0x482a38,(int)&DAT_0042e35c);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


