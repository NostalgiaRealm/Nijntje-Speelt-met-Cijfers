
/* ==== USER32.DLL::CharNextA @ 00406a8c ==== 
 * signature: LPSTR __stdcall CharNextA(LPCSTR lpsz)
 * body: 00406a8c-00406a91
 * thunk to: USER32.DLL::CharNextA
 */

LPSTR __stdcall CharNextA(LPCSTR lpsz)

{
  LPSTR pCVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406a8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar1 = CharNextA(lpsz);
  return pCVar1;
}


