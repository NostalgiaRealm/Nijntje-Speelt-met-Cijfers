
/* ==== USER32.DLL::IsChild @ 00406d3c ==== 
 * signature: BOOL __stdcall IsChild(HWND hWndParent, HWND hWnd)
 * body: 00406d3c-00406d41
 * thunk to: USER32.DLL::IsChild
 */

BOOL __stdcall IsChild(HWND hWndParent,HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406d3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = IsChild(hWndParent,hWnd);
  return BVar1;
}


