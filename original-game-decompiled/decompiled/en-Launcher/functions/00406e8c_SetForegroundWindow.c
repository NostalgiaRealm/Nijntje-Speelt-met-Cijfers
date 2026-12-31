
/* ==== USER32.DLL::SetForegroundWindow @ 00406e8c ==== 
 * signature: BOOL __stdcall SetForegroundWindow(HWND hWnd)
 * body: 00406e8c-00406e91
 * thunk to: USER32.DLL::SetForegroundWindow
 */

BOOL __stdcall SetForegroundWindow(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406e8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetForegroundWindow(hWnd);
  return BVar1;
}


