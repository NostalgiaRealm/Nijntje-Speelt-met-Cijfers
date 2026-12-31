
/* ==== USER32.DLL::GetSystemMenu @ 00406cbc ==== 
 * signature: HMENU __stdcall GetSystemMenu(HWND hWnd, BOOL bRevert)
 * body: 00406cbc-00406cc1
 * thunk to: USER32.DLL::GetSystemMenu
 */

HMENU __stdcall GetSystemMenu(HWND hWnd,BOOL bRevert)

{
  HMENU pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406cbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetSystemMenu(hWnd,bRevert);
  return pHVar1;
}


