
/* ==== FUN_00473e34 @ 00473e34 ==== 
 * signature: undefined __register FUN_00473e34(void)
 * body: 00473e34-00473ea6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00473e34(void)

{
  HMODULE hModule;
  
  hModule = GetModuleHandleA("ole32.dll");
  if (hModule != (HMODULE)0x0) {
    _DAT_00483760 = GetProcAddress(hModule,"CoCreateInstanceEx");
    DAT_00483764 = GetProcAddress(hModule,"CoInitializeEx");
    _DAT_00483768 = GetProcAddress(hModule,"CoAddRefServerProcess");
    _DAT_0048376c = GetProcAddress(hModule,"CoReleaseServerProcess");
    _DAT_00483770 = GetProcAddress(hModule,"CoResumeClassObjects");
    _DAT_00483774 = GetProcAddress(hModule,"CoSuspendClassObjects");
  }
  return;
}


