
/* ==== USER32.DLL::GetParent @ 00406c7c ==== 
 * signature: HWND __stdcall GetParent(HWND hWnd)
 * body: 00406c7c-00406c81
 * thunk to: USER32.DLL::GetParent
 */

HWND __stdcall GetParent(HWND hWnd)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406c7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetParent(hWnd);
  return pHVar1;
}


