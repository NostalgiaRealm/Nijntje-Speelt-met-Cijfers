
/* ==== USER32.DLL::CharToOemA @ 00406a94 ==== 
 * signature: BOOL __stdcall CharToOemA(LPCSTR pSrc, LPSTR pDst)
 * body: 00406a94-00406a99
 * thunk to: USER32.DLL::CharToOemA
 */

BOOL __stdcall CharToOemA(LPCSTR pSrc,LPSTR pDst)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406a94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CharToOemA(pSrc,pDst);
  return BVar1;
}


