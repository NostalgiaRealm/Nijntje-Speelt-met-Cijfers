
/* ==== FUN_00454a2e @ 00454a2e ==== 
 * signature: undefined __register FUN_00454a2e(void)
 * body: 00454a2e-00454a2f
 */

void FUN_00454a2e(void)

{
  HANDLE pvVar1;
  DWORD DVar2;
  tagPOINT tStack_c;
  
  DAT_00484bf0 = GetCurrentThreadId();
  while( true ) {
    DVar2 = WaitForSingleObject(DAT_00484bf4,100);
    if (DVar2 != 0x102) break;
    if ((DAT_00484be0 != 0) && (*(int *)(DAT_00484be0 + 0x60) != 0)) {
      GetCursorPos(&tStack_c);
      pvVar1 = FUN_004354b8(&tStack_c);
      if (pvVar1 == (HANDLE)0x0) {
        FUN_00456f5c(DAT_00484be0);
      }
    }
  }
  return;
}


