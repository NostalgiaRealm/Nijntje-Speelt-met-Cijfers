
/* ==== KERNEL32.DLL::FindClose @ 004065fc ==== 
 * signature: BOOL __stdcall FindClose(HANDLE hFindFile)
 * body: 004065fc-00406601
 * thunk to: KERNEL32.DLL::FindClose
 */

BOOL __stdcall FindClose(HANDLE hFindFile)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004065fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = FindClose(hFindFile);
  return BVar1;
}


