
/* ==== KERNEL32.DLL::ResetEvent @ 0040679c ==== 
 * signature: BOOL __stdcall ResetEvent(HANDLE hEvent)
 * body: 0040679c-004067a1
 * thunk to: KERNEL32.DLL::ResetEvent
 */

BOOL __stdcall ResetEvent(HANDLE hEvent)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040679c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ResetEvent(hEvent);
  return BVar1;
}


