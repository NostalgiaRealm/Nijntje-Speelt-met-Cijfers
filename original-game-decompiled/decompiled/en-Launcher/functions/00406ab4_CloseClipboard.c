
/* ==== USER32.DLL::CloseClipboard @ 00406ab4 ==== 
 * signature: BOOL __stdcall CloseClipboard(void)
 * body: 00406ab4-00406ab9
 * thunk to: USER32.DLL::CloseClipboard
 */

BOOL __stdcall CloseClipboard(void)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406ab4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CloseClipboard();
  return BVar1;
}


