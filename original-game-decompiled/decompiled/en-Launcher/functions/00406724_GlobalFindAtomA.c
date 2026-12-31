
/* ==== KERNEL32.DLL::GlobalFindAtomA @ 00406724 ==== 
 * signature: ATOM __stdcall GlobalFindAtomA(LPCSTR lpString)
 * body: 00406724-00406729
 * thunk to: KERNEL32.DLL::GlobalFindAtomA
 */

ATOM __stdcall GlobalFindAtomA(LPCSTR lpString)

{
  ATOM AVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406724. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  AVar1 = GlobalFindAtomA(lpString);
  return AVar1;
}


