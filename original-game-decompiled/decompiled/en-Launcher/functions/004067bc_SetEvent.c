
/* ==== KERNEL32.DLL::SetEvent @ 004067bc ==== 
 * signature: BOOL __stdcall SetEvent(HANDLE hEvent)
 * body: 004067bc-004067c1
 * thunk to: KERNEL32.DLL::SetEvent
 */

BOOL __stdcall SetEvent(HANDLE hEvent)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004067bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetEvent(hEvent);
  return BVar1;
}


