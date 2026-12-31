
/* ==== KERNEL32.DLL::GetACP @ 0040663c ==== 
 * signature: UINT __stdcall GetACP(void)
 * body: 0040663c-00406641
 * thunk to: KERNEL32.DLL::GetACP
 */

UINT __stdcall GetACP(void)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040663c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = GetACP();
  return UVar1;
}


