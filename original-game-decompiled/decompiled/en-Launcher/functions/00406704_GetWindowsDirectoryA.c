
/* ==== KERNEL32.DLL::GetWindowsDirectoryA @ 00406704 ==== 
 * signature: UINT __stdcall GetWindowsDirectoryA(LPSTR lpBuffer, UINT uSize)
 * body: 00406704-00406709
 * thunk to: KERNEL32.DLL::GetWindowsDirectoryA
 */

UINT __stdcall GetWindowsDirectoryA(LPSTR lpBuffer,UINT uSize)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406704. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = GetWindowsDirectoryA(lpBuffer,uSize);
  return UVar1;
}


