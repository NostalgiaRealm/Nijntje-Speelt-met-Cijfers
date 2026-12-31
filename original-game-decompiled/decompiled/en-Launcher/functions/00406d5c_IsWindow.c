
/* ==== USER32.DLL::IsWindow @ 00406d5c ==== 
 * signature: BOOL __stdcall IsWindow(HWND hWnd)
 * body: 00406d5c-00406d61
 * thunk to: USER32.DLL::IsWindow
 */

BOOL __stdcall IsWindow(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406d5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = IsWindow(hWnd);
  return BVar1;
}


