
/* ==== GDI32.DLL::DeleteObject @ 004068ac ==== 
 * signature: BOOL __stdcall DeleteObject(HGDIOBJ ho)
 * body: 004068ac-004068b1
 * thunk to: GDI32.DLL::DeleteObject
 */

BOOL __stdcall DeleteObject(HGDIOBJ ho)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004068ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DeleteObject(ho);
  return BVar1;
}


