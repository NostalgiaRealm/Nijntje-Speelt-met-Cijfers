
/* ==== USER32.DLL::GetKeyboardType @ 004032b0 ==== 
 * signature: int __stdcall GetKeyboardType(int nTypeFlag)
 * body: 004032b0-004032b5
 * thunk to: USER32.DLL::GetKeyboardType
 */

int __stdcall GetKeyboardType(int nTypeFlag)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004032b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetKeyboardType(nTypeFlag);
  return iVar1;
}


