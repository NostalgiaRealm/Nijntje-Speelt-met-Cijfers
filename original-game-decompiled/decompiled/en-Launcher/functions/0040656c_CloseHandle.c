
/* ==== KERNEL32.DLL::CloseHandle @ 0040656c ==== 
 * signature: BOOL __stdcall CloseHandle(HANDLE hObject)
 * body: 0040656c-00406571
 * thunk to: KERNEL32.DLL::CloseHandle
 */

BOOL __stdcall CloseHandle(HANDLE hObject)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040656c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CloseHandle(hObject);
  return BVar1;
}


