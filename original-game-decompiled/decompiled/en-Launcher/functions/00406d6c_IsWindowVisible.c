
/* ==== USER32.DLL::IsWindowVisible @ 00406d6c ==== 
 * signature: BOOL __stdcall IsWindowVisible(HWND hWnd)
 * body: 00406d6c-00406d71
 * thunk to: USER32.DLL::IsWindowVisible
 */

BOOL __stdcall IsWindowVisible(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406d6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = IsWindowVisible(hWnd);
  return BVar1;
}


