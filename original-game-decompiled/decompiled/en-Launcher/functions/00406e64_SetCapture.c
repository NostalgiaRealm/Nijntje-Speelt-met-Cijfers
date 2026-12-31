
/* ==== USER32.DLL::SetCapture @ 00406e64 ==== 
 * signature: HWND __stdcall SetCapture(HWND hWnd)
 * body: 00406e64-00406e69
 * thunk to: USER32.DLL::SetCapture
 */

HWND __stdcall SetCapture(HWND hWnd)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406e64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = SetCapture(hWnd);
  return pHVar1;
}


