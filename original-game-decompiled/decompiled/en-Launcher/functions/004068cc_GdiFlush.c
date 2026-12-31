
/* ==== GDI32.DLL::GdiFlush @ 004068cc ==== 
 * signature: BOOL __stdcall GdiFlush(void)
 * body: 004068cc-004068d1
 * thunk to: GDI32.DLL::GdiFlush
 */

BOOL __stdcall GdiFlush(void)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004068cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GdiFlush();
  return BVar1;
}


