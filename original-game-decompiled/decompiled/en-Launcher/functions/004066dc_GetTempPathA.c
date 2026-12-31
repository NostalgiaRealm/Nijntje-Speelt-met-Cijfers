
/* ==== KERNEL32.DLL::GetTempPathA @ 004066dc ==== 
 * signature: DWORD __stdcall GetTempPathA(DWORD nBufferLength, LPSTR lpBuffer)
 * body: 004066dc-004066e1
 * thunk to: KERNEL32.DLL::GetTempPathA
 */

DWORD __stdcall GetTempPathA(DWORD nBufferLength,LPSTR lpBuffer)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004066dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetTempPathA(nBufferLength,lpBuffer);
  return DVar1;
}


