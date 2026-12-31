
/* ==== KERNEL32.DLL::GetCurrentProcessId @ 0040664c ==== 
 * signature: DWORD __stdcall GetCurrentProcessId(void)
 * body: 0040664c-00406651
 * thunk to: KERNEL32.DLL::GetCurrentProcessId
 */

DWORD __stdcall GetCurrentProcessId(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040664c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentProcessId();
  return DVar1;
}


