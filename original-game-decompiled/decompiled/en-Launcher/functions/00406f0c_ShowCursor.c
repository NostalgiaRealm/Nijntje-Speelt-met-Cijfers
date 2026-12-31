
/* ==== USER32.DLL::ShowCursor @ 00406f0c ==== 
 * signature: int __stdcall ShowCursor(BOOL bShow)
 * body: 00406f0c-00406f11
 * thunk to: USER32.DLL::ShowCursor
 */

int __stdcall ShowCursor(BOOL bShow)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406f0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = ShowCursor(bShow);
  return iVar1;
}


