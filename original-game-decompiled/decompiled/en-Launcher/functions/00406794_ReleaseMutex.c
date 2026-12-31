
/* ==== KERNEL32.DLL::ReleaseMutex @ 00406794 ==== 
 * signature: BOOL __stdcall ReleaseMutex(HANDLE hMutex)
 * body: 00406794-00406799
 * thunk to: KERNEL32.DLL::ReleaseMutex
 */

BOOL __stdcall ReleaseMutex(HANDLE hMutex)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406794. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ReleaseMutex(hMutex);
  return BVar1;
}


