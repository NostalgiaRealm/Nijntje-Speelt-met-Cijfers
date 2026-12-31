
/* ==== KERNEL32.DLL::GetVersion @ 004066f4 ==== 
 * signature: DWORD __stdcall GetVersion(void)
 * body: 004066f4-004066f9
 * thunk to: KERNEL32.DLL::GetVersion
 */

DWORD __stdcall GetVersion(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004066f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetVersion();
  return DVar1;
}


