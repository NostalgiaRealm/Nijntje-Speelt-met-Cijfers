
/* ==== USER32.DLL::CharUpperBuffA @ 00406a9c ==== 
 * signature: DWORD __stdcall CharUpperBuffA(LPSTR lpsz, DWORD cchLength)
 * body: 00406a9c-00406aa1
 * thunk to: USER32.DLL::CharUpperBuffA
 */

DWORD __stdcall CharUpperBuffA(LPSTR lpsz,DWORD cchLength)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406a9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = CharUpperBuffA(lpsz,cchLength);
  return DVar1;
}


