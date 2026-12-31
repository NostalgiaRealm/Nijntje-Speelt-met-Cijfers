
/* ==== SHELL32.DLL::SHGetSpecialFolderLocation @ 0042a9c0 ==== 
 * signature: HRESULT __stdcall SHGetSpecialFolderLocation(HWND hwnd, int csidl, LPITEMIDLIST * ppidl)
 * body: 0042a9c0-0042a9c5
 * thunk to: SHELL32.DLL::SHGetSpecialFolderLocation
 */

HRESULT __stdcall SHGetSpecialFolderLocation(HWND hwnd,int csidl,LPITEMIDLIST *ppidl)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0042a9c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = SHGetSpecialFolderLocation(hwnd,csidl,ppidl);
  return HVar1;
}


