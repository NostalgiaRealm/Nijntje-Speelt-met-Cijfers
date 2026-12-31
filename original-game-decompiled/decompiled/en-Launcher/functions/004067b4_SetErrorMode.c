
/* ==== KERNEL32.DLL::SetErrorMode @ 004067b4 ==== 
 * signature: UINT __stdcall SetErrorMode(UINT uMode)
 * body: 004067b4-004067b9
 * thunk to: KERNEL32.DLL::SetErrorMode
 */

UINT __stdcall SetErrorMode(UINT uMode)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004067b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = SetErrorMode(uMode);
  return UVar1;
}


