
/* ==== USER32.DLL::IsIconic @ 00406d4c ==== 
 * signature: BOOL __stdcall IsIconic(HWND hWnd)
 * body: 00406d4c-00406d51
 * thunk to: USER32.DLL::IsIconic
 */

BOOL __stdcall IsIconic(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406d4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = IsIconic(hWnd);
  return BVar1;
}


