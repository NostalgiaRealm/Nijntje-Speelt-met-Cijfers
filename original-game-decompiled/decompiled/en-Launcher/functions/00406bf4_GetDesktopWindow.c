
/* ==== USER32.DLL::GetDesktopWindow @ 00406bf4 ==== 
 * signature: HWND __stdcall GetDesktopWindow(void)
 * body: 00406bf4-00406bf9
 * thunk to: USER32.DLL::GetDesktopWindow
 */

HWND __stdcall GetDesktopWindow(void)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406bf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetDesktopWindow();
  return pHVar1;
}


