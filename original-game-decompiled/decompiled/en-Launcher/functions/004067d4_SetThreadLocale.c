
/* ==== KERNEL32.DLL::SetThreadLocale @ 004067d4 ==== 
 * signature: BOOL __stdcall SetThreadLocale(LCID Locale)
 * body: 004067d4-004067d9
 * thunk to: KERNEL32.DLL::SetThreadLocale
 */

BOOL __stdcall SetThreadLocale(LCID Locale)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004067d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetThreadLocale(Locale);
  return BVar1;
}


