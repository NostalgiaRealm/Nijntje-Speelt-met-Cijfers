
/* ==== USER32.DLL::GetKeyboardLayout @ 00406c24 ==== 
 * signature: HKL __stdcall GetKeyboardLayout(DWORD idThread)
 * body: 00406c24-00406c29
 * thunk to: USER32.DLL::GetKeyboardLayout
 */

HKL __stdcall GetKeyboardLayout(DWORD idThread)

{
  HKL pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406c24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetKeyboardLayout(idThread);
  return pHVar1;
}


