
/* ==== USER32.DLL::CreateMenu @ 00406ac4 ==== 
 * signature: HMENU __stdcall CreateMenu(void)
 * body: 00406ac4-00406ac9
 * thunk to: USER32.DLL::CreateMenu
 */

HMENU __stdcall CreateMenu(void)

{
  HMENU pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406ac4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = CreateMenu();
  return pHVar1;
}


