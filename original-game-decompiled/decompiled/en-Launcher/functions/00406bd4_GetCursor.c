
/* ==== USER32.DLL::GetCursor @ 00406bd4 ==== 
 * signature: HCURSOR __stdcall GetCursor(void)
 * body: 00406bd4-00406bd9
 * thunk to: USER32.DLL::GetCursor
 */

HCURSOR __stdcall GetCursor(void)

{
  HCURSOR pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406bd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetCursor();
  return pHVar1;
}


