
/* ==== USER32.DLL::GetKeyState @ 00406c1c ==== 
 * signature: SHORT __stdcall GetKeyState(int nVirtKey)
 * body: 00406c1c-00406c21
 * thunk to: USER32.DLL::GetKeyState
 */

SHORT __stdcall GetKeyState(int nVirtKey)

{
  SHORT SVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406c1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SVar1 = GetKeyState(nVirtKey);
  return SVar1;
}


