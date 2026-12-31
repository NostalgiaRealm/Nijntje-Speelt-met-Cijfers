
/* ==== KERNEL32.DLL::GetTickCount @ 004066ec ==== 
 * signature: DWORD __stdcall GetTickCount(void)
 * body: 004066ec-004066f1
 * thunk to: KERNEL32.DLL::GetTickCount
 */

DWORD __stdcall GetTickCount(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004066ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetTickCount();
  return DVar1;
}


