
/* ==== USER32.DLL::GetDCEx @ 00406bec ==== 
 * signature: HDC __stdcall GetDCEx(HWND hWnd, HRGN hrgnClip, DWORD flags)
 * body: 00406bec-00406bf1
 * thunk to: USER32.DLL::GetDCEx
 */

HDC __stdcall GetDCEx(HWND hWnd,HRGN hrgnClip,DWORD flags)

{
  HDC pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406bec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetDCEx(hWnd,hrgnClip,flags);
  return pHVar1;
}


