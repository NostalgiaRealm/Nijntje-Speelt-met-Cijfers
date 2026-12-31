
/* ==== USER32.DLL::DefMDIChildProcA @ 00406adc ==== 
 * signature: LRESULT __stdcall DefMDIChildProcA(HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam)
 * body: 00406adc-00406ae1
 * thunk to: USER32.DLL::DefMDIChildProcA
 */

LRESULT __stdcall DefMDIChildProcA(HWND hWnd,UINT uMsg,WPARAM wParam,LPARAM lParam)

{
  LRESULT LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406adc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = DefMDIChildProcA(hWnd,uMsg,wParam,lParam);
  return LVar1;
}


