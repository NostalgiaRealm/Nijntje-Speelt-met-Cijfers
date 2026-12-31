
/* ==== SHELL32.DLL::SHGetPathFromIDListA @ 0042a9b8 ==== 
 * signature: BOOL __stdcall SHGetPathFromIDListA(LPCITEMIDLIST pidl, LPSTR pszPath)
 * body: 0042a9b8-0042a9bd
 * thunk to: SHELL32.DLL::SHGetPathFromIDListA
 */

BOOL __stdcall SHGetPathFromIDListA(LPCITEMIDLIST pidl,LPSTR pszPath)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0042a9b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SHGetPathFromIDListA(pidl,pszPath);
  return BVar1;
}


