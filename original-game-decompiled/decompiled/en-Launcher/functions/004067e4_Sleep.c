
/* ==== KERNEL32.DLL::Sleep @ 004067e4 ==== 
 * signature: void __stdcall Sleep(DWORD dwMilliseconds)
 * body: 004067e4-004067e9
 * thunk to: KERNEL32.DLL::Sleep
 */

void __stdcall Sleep(DWORD dwMilliseconds)

{
                    /* WARNING: Could not recover jumptable at 0x004067e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Sleep(dwMilliseconds);
  return;
}


