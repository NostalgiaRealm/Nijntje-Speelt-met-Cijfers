
/* ==== FUN_0042e210 @ 0042e210 ==== 
 * signature: undefined __register FUN_0042e210(void)
 * body: 0042e210-0042e254
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042e210(void)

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
  _DAT_00484af8 = _DAT_00484af8 + 1;
  if (_DAT_00484af8 == 0) {
    puVar1 = &stack0xfffffffc;
    if (DAT_00482a34 != (HMODULE)0x0) {
      FreeLibrary(DAT_00482a34);
      puVar1 = puStack_8;
    }
    puStack_8 = puVar1;
    FUN_004041c8((int *)&PTR_s_MAPI32_DLL_00482a30);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


