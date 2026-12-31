
/* ==== USER32.DLL::GetMenuItemCount @ 00406c4c ==== 
 * signature: int __stdcall GetMenuItemCount(HMENU hMenu)
 * body: 00406c4c-00406c51
 * thunk to: USER32.DLL::GetMenuItemCount
 */

int __stdcall GetMenuItemCount(HMENU hMenu)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406c4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetMenuItemCount(hMenu);
  return iVar1;
}


