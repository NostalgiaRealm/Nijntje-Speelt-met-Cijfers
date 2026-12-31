
/* ==== FUN_00441cc4 @ 00441cc4 ==== 
 * signature: undefined __register FUN_00441cc4(void)
 * body: 00441cc4-00441e29;00441e31-00441e34
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00441cc4(void)

{
  UINT uMode;
  HMODULE hModule;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  
  if (PTR_DAT_00483bf4[0xc] != '\0') {
    uMode = SetErrorMode(0x8000);
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    if (DAT_00484b94 == (FARPROC)0x0) {
      hModule = GetModuleHandleA("USER32");
      DAT_00484b94 = GetProcAddress(hModule,"WINNLSEnableIME");
    }
    if (DAT_00482c00 == (HMODULE)0x0) {
      DAT_00482c00 = LoadLibraryA("imm32.dll");
      if (DAT_00482c00 != (HMODULE)0x0) {
        DAT_00484b98 = GetProcAddress(DAT_00482c00,"ImmGetContext");
        DAT_00484b9c = GetProcAddress(DAT_00482c00,"ImmReleaseContext");
        DAT_00484ba0 = GetProcAddress(DAT_00482c00,"ImmGetConversionStatus");
        DAT_00484ba4 = GetProcAddress(DAT_00482c00,"ImmSetConversionStatus");
        DAT_00484ba8 = GetProcAddress(DAT_00482c00,"ImmSetOpenStatus");
        _DAT_00484bac = GetProcAddress(DAT_00482c00,"ImmSetCompositionWindow");
        _DAT_00484bb0 = GetProcAddress(DAT_00482c00,"ImmSetCompositionFontA");
        _DAT_00484bb4 = GetProcAddress(DAT_00482c00,"ImmGetCompositionStringA");
        DAT_00484bb8 = GetProcAddress(DAT_00482c00,"ImmIsIME");
        _DAT_00484bbc = GetProcAddress(DAT_00482c00,"ImmNotifyIME");
      }
    }
    *in_FS_OFFSET = uStack_18;
    uStack_18 = 0x441e29;
    SetErrorMode(uMode);
    return;
  }
  return;
}


