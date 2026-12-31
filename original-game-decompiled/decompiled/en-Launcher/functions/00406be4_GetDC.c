
/* ==== USER32.DLL::GetDC @ 00406be4 ==== 
 * signature: HDC __stdcall GetDC(HWND hWnd)
 * body: 00406be4-00406be9
 * thunk to: USER32.DLL::GetDC
 */

HDC __stdcall GetDC(HWND hWnd)

{
  HDC pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406be4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetDC(hWnd);
  return pHVar1;
}


