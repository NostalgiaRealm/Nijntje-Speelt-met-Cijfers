
/* ==== USER32.DLL::SetActiveWindow @ 00406e5c ==== 
 * signature: HWND __stdcall SetActiveWindow(HWND hWnd)
 * body: 00406e5c-00406e61
 * thunk to: USER32.DLL::SetActiveWindow
 */

HWND __stdcall SetActiveWindow(HWND hWnd)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406e5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = SetActiveWindow(hWnd);
  return pHVar1;
}


