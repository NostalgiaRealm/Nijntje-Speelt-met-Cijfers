
/* ==== KERNEL32.DLL::GetThreadLocale @ 004066e4 ==== 
 * signature: LCID __stdcall GetThreadLocale(void)
 * body: 004066e4-004066e9
 * thunk to: KERNEL32.DLL::GetThreadLocale
 */

LCID __stdcall GetThreadLocale(void)

{
  LCID LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004066e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = GetThreadLocale();
  return LVar1;
}


