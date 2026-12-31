
/* ==== GDI32.DLL::CreateCompatibleDC @ 0040685c ==== 
 * signature: HDC __stdcall CreateCompatibleDC(HDC hdc)
 * body: 0040685c-00406861
 * thunk to: GDI32.DLL::CreateCompatibleDC
 */

HDC __stdcall CreateCompatibleDC(HDC hdc)

{
  HDC pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040685c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = CreateCompatibleDC(hdc);
  return pHVar1;
}


