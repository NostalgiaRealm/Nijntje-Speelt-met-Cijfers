
/* ==== KERNEL32.DLL::GlobalAddAtomA @ 0040670c ==== 
 * signature: ATOM __stdcall GlobalAddAtomA(LPCSTR lpString)
 * body: 0040670c-00406711
 * thunk to: KERNEL32.DLL::GlobalAddAtomA
 */

ATOM __stdcall GlobalAddAtomA(LPCSTR lpString)

{
  ATOM AVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040670c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  AVar1 = GlobalAddAtomA(lpString);
  return AVar1;
}


