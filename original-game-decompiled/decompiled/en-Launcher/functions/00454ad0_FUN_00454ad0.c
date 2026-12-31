
/* ==== FUN_00454ad0 @ 00454ad0 ==== 
 * signature: undefined __register FUN_00454ad0(undefined4 param_1, undefined4 param_2, DWORD param_3)
 * body: 00454ad0-00454b42
 */

void FUN_00454ad0(undefined4 param_1,undefined4 param_2,DWORD param_3)

{
  DWORD dwThreadId;
  DWORD DStack_4;
  
  if (*(char *)(DAT_00484be0 + 0xa5) == '\0') {
    DStack_4 = param_3;
    if (DAT_00484bf8 == (HHOOK)0x0) {
      dwThreadId = GetCurrentThreadId();
      DAT_00484bf8 = SetWindowsHookExA(3,FUN_00454a8c,(HINSTANCE)0x0,dwThreadId);
    }
    if (DAT_00484bf4 == (HANDLE)0x0) {
      DAT_00484bf4 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
    }
    if (DAT_00484bfc == (HANDLE)0x0) {
      DAT_00484bfc = CreateThread((LPSECURITY_ATTRIBUTES)0x0,1000,FUN_00454a30,(LPVOID)0x0,0,
                                  &DStack_4);
    }
  }
  return;
}


