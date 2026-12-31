
/* ==== KERNEL32.DLL::SetEndOfFile @ 004067ac ==== 
 * signature: BOOL __stdcall SetEndOfFile(HANDLE hFile)
 * body: 004067ac-004067b1
 * thunk to: KERNEL32.DLL::SetEndOfFile
 */

BOOL __stdcall SetEndOfFile(HANDLE hFile)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004067ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetEndOfFile(hFile);
  return BVar1;
}


