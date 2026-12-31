
/* ==== GDI32.DLL::DeleteDC @ 0040689c ==== 
 * signature: BOOL __stdcall DeleteDC(HDC hdc)
 * body: 0040689c-004068a1
 * thunk to: GDI32.DLL::DeleteDC
 */

BOOL __stdcall DeleteDC(HDC hdc)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040689c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DeleteDC(hdc);
  return BVar1;
}


