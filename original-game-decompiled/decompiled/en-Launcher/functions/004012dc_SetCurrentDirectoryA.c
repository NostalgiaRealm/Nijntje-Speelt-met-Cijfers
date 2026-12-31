
/* ==== KERNEL32.DLL::SetCurrentDirectoryA @ 004012dc ==== 
 * signature: BOOL __stdcall SetCurrentDirectoryA(LPCSTR lpPathName)
 * body: 004012dc-004012e1
 * thunk to: KERNEL32.DLL::SetCurrentDirectoryA
 */

BOOL __stdcall SetCurrentDirectoryA(LPCSTR lpPathName)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004012dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetCurrentDirectoryA(lpPathName);
  return BVar1;
}


