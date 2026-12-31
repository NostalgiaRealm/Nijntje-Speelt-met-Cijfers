
/* ==== USER32.DLL::GetCursorPos @ 00406bdc ==== 
 * signature: BOOL __stdcall GetCursorPos(LPPOINT lpPoint)
 * body: 00406bdc-00406be1
 * thunk to: USER32.DLL::GetCursorPos
 */

BOOL __stdcall GetCursorPos(LPPOINT lpPoint)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406bdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetCursorPos(lpPoint);
  return BVar1;
}


