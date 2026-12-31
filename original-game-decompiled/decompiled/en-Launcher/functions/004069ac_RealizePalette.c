
/* ==== GDI32.DLL::RealizePalette @ 004069ac ==== 
 * signature: UINT __stdcall RealizePalette(HDC hdc)
 * body: 004069ac-004069b1
 * thunk to: GDI32.DLL::RealizePalette
 */

UINT __stdcall RealizePalette(HDC hdc)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004069ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = RealizePalette(hdc);
  return UVar1;
}


