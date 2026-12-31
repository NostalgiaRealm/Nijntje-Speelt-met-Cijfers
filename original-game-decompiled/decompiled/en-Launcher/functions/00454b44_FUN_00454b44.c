
/* ==== FUN_00454b44 @ 00454b44 ==== 
 * signature: undefined __register FUN_00454b44(void)
 * body: 00454b44-00454b9f
 */

void FUN_00454b44(void)

{
  DWORD DVar1;
  
  if (DAT_00484bf8 != (HHOOK)0x0) {
    UnhookWindowsHookEx(DAT_00484bf8);
  }
  DAT_00484bf8 = (HHOOK)0x0;
  if (DAT_00484bfc != (HANDLE)0x0) {
    SetEvent(DAT_00484bf4);
    DVar1 = GetCurrentThreadId();
    if (DVar1 != DAT_00484bf0) {
      WaitForSingleObject(DAT_00484bfc,0xffffffff);
    }
    CloseHandle(DAT_00484bfc);
    DAT_00484bfc = (HANDLE)0x0;
  }
  return;
}


