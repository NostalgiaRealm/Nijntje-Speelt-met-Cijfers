
/* ==== GDI32.DLL::UnrealizeObject @ 00406a4c ==== 
 * signature: BOOL __stdcall UnrealizeObject(HGDIOBJ h)
 * body: 00406a4c-00406a51
 * thunk to: GDI32.DLL::UnrealizeObject
 */

BOOL __stdcall UnrealizeObject(HGDIOBJ h)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406a4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = UnrealizeObject(h);
  return BVar1;
}


