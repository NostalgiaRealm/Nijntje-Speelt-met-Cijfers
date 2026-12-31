
/* ==== USER32.DLL::GetWindowDC @ 00406cdc ==== 
 * signature: HDC __stdcall GetWindowDC(HWND hWnd)
 * body: 00406cdc-00406ce1
 * thunk to: USER32.DLL::GetWindowDC
 */

HDC __stdcall GetWindowDC(HWND hWnd)

{
  HDC pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406cdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetWindowDC(hWnd);
  return pHVar1;
}


