
/* ==== USER32.DLL::GetLastActivePopup @ 00406c3c ==== 
 * signature: HWND __stdcall GetLastActivePopup(HWND hWnd)
 * body: 00406c3c-00406c41
 * thunk to: USER32.DLL::GetLastActivePopup
 */

HWND __stdcall GetLastActivePopup(HWND hWnd)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406c3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetLastActivePopup(hWnd);
  return pHVar1;
}


