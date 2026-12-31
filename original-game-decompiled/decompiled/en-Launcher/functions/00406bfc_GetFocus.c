
/* ==== USER32.DLL::GetFocus @ 00406bfc ==== 
 * signature: HWND __stdcall GetFocus(void)
 * body: 00406bfc-00406c01
 * thunk to: USER32.DLL::GetFocus
 */

HWND __stdcall GetFocus(void)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406bfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetFocus();
  return pHVar1;
}


