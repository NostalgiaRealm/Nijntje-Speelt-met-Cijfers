
/* ==== USER32.DLL::CharNextA @ 0040122c ==== 
 * signature: LPSTR __stdcall CharNextA(LPCSTR lpsz)
 * body: 0040122c-00401231
 * thunk to: USER32.DLL::CharNextA
 */

LPSTR __stdcall CharNextA(LPCSTR lpsz)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040122c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = CharNextA(lpsz);
  return pCVar1;
}


