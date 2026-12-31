
/* ==== KERNEL32.DLL::InterlockedIncrement @ 0040130c ==== 
 * signature: LONG __stdcall InterlockedIncrement(LONG * lpAddend)
 * body: 0040130c-00401311
 * thunk to: KERNEL32.DLL::InterlockedIncrement
 */

LONG __stdcall InterlockedIncrement(LONG *lpAddend)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040130c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = InterlockedIncrement(lpAddend);
  return LVar1;
}


