
/* ==== USER32.DLL::DestroyWindow @ 00406b0c ==== 
 * signature: BOOL __stdcall DestroyWindow(HWND hWnd)
 * body: 00406b0c-00406b11
 * thunk to: USER32.DLL::DestroyWindow
 */

BOOL __stdcall DestroyWindow(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406b0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DestroyWindow(hWnd);
  return BVar1;
}


