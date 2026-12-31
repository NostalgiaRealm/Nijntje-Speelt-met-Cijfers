
/* ==== KERNEL32.DLL::GetDriveTypeA @ 0040666c ==== 
 * signature: UINT __stdcall GetDriveTypeA(LPCSTR lpRootPathName)
 * body: 0040666c-00406671
 * thunk to: KERNEL32.DLL::GetDriveTypeA
 */

UINT __stdcall GetDriveTypeA(LPCSTR lpRootPathName)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040666c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = GetDriveTypeA(lpRootPathName);
  return UVar1;
}


