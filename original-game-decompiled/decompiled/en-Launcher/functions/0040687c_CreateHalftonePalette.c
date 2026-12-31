
/* ==== GDI32.DLL::CreateHalftonePalette @ 0040687c ==== 
 * signature: HPALETTE __stdcall CreateHalftonePalette(HDC hdc)
 * body: 0040687c-00406881
 * thunk to: GDI32.DLL::CreateHalftonePalette
 */

HPALETTE __stdcall CreateHalftonePalette(HDC hdc)

{
  HPALETTE pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040687c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = CreateHalftonePalette(hdc);
  return pHVar1;
}


