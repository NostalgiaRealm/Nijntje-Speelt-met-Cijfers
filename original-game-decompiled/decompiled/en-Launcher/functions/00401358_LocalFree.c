
/* ==== KERNEL32.DLL::LocalFree @ 00401358 ==== 
 * signature: HLOCAL __stdcall LocalFree(HLOCAL hMem)
 * body: 00401358-0040135d
 * thunk to: KERNEL32.DLL::LocalFree
 */

HLOCAL __stdcall LocalFree(HLOCAL hMem)

{
  HLOCAL pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00401358. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = LocalFree(hMem);
  return pvVar1;
}


