
/* ==== KERNEL32.DLL::Sleep @ 0040d6bc ==== 
 * signature: void __stdcall Sleep(DWORD dwMilliseconds)
 * body: 0040d6bc-0040d6c1
 * thunk to: KERNEL32.DLL::Sleep
 */

void __stdcall Sleep(DWORD dwMilliseconds)

{
                    /* WARNING: Could not recover jumptable at 0x0040d6bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Sleep(dwMilliseconds);
  return;
}


