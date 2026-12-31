
/* ==== FUN_00429a34 @ 00429a34 ==== 
 * signature: undefined __register FUN_00429a34(void)
 * body: 00429a34-00429b94
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00429a34(void)

{
  HMODULE hModule;
  
  hModule = GetModuleHandleA("comctl32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_00484970 = GetProcAddress(hModule,"InitializeFlatSB");
    _DAT_00484974 = GetProcAddress(hModule,"UninitializeFlatSB");
    _DAT_00484968 = GetProcAddress(hModule,"FlatSB_GetScrollProp");
    DAT_0048496c = GetProcAddress(hModule,"FlatSB_SetScrollProp");
    _DAT_00484944 = GetProcAddress(hModule,"FlatSB_EnableScrollBar");
    if (_DAT_00484944 == (FARPROC)0x0) {
      _DAT_00484944 = (FARPROC)&DAT_00406b5c;
    }
    _DAT_00484948 = GetProcAddress(hModule,"FlatSB_ShowScrollBar");
    if (_DAT_00484948 == (FARPROC)0x0) {
      _DAT_00484948 = (FARPROC)&DAT_00406f1c;
    }
    _DAT_0048494c = GetProcAddress(hModule,"FlatSB_GetScrollRange");
    if (_DAT_0048494c == (FARPROC)0x0) {
      _DAT_0048494c = (FARPROC)&DAT_00406c9c;
    }
    DAT_00484950 = GetProcAddress(hModule,"FlatSB_GetScrollInfo");
    if (DAT_00484950 == (FARPROC)0x0) {
      DAT_00484950 = (FARPROC)&DAT_00406c8c;
    }
    DAT_00484954 = GetProcAddress(hModule,"FlatSB_GetScrollPos");
    if (DAT_00484954 == (FARPROC)0x0) {
      DAT_00484954 = (FARPROC)&DAT_00406c94;
    }
    DAT_00484958 = GetProcAddress(hModule,"FlatSB_SetScrollPos");
    if (DAT_00484958 == (FARPROC)0x0) {
      DAT_00484958 = (FARPROC)&DAT_00406ec4;
    }
    DAT_0048495c = GetProcAddress(hModule,"FlatSB_SetScrollInfo");
    if (DAT_0048495c == (FARPROC)0x0) {
      DAT_0048495c = (FARPROC)&DAT_00406ebc;
    }
    _DAT_00484960 = GetProcAddress(hModule,"FlatSB_SetScrollRange");
    if (_DAT_00484960 == (FARPROC)0x0) {
      _DAT_00484960 = (FARPROC)&DAT_00406ecc;
    }
  }
  return;
}


