
/* ==== USER32.DLL::SetParent @ 00406ea4 ==== 
 * signature: HWND __stdcall SetParent(HWND hWndChild, HWND hWndNewParent)
 * body: 00406ea4-00406ea9
 * thunk to: USER32.DLL::SetParent
 */

HWND __stdcall SetParent(HWND hWndChild,HWND hWndNewParent)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406ea4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = SetParent(hWndChild,hWndNewParent);
  return pHVar1;
}


