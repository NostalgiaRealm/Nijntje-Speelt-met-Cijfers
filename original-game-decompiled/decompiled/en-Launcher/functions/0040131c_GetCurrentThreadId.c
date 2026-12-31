
/* ==== KERNEL32.DLL::GetCurrentThreadId @ 0040131c ==== 
 * signature: DWORD __stdcall GetCurrentThreadId(void)
 * body: 0040131c-00401321
 * thunk to: KERNEL32.DLL::GetCurrentThreadId
 */

DWORD __stdcall GetCurrentThreadId(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040131c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentThreadId();
  return DVar1;
}


