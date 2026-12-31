
/* ==== USER32.DLL::EmptyClipboard @ 00406b4c ==== 
 * signature: BOOL __stdcall EmptyClipboard(void)
 * body: 00406b4c-00406b51
 * thunk to: USER32.DLL::EmptyClipboard
 */

BOOL __stdcall EmptyClipboard(void)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406b4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = EmptyClipboard();
  return BVar1;
}


