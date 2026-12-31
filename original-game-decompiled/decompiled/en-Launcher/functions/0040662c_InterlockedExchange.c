
/* ==== KERNEL32.DLL::InterlockedExchange @ 0040662c ==== 
 * signature: LONG __stdcall InterlockedExchange(LONG * Target, LONG Value)
 * body: 0040662c-00406631
 * thunk to: KERNEL32.DLL::InterlockedExchange
 */

LONG __stdcall InterlockedExchange(LONG *Target,LONG Value)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040662c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = InterlockedExchange(Target,Value);
  return LVar1;
}


