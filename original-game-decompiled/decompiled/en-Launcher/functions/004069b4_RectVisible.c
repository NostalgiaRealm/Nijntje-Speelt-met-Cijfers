
/* ==== GDI32.DLL::RectVisible @ 004069b4 ==== 
 * signature: BOOL __stdcall RectVisible(HDC hdc, RECT * lprect)
 * body: 004069b4-004069b9
 * thunk to: GDI32.DLL::RectVisible
 */

BOOL __stdcall RectVisible(HDC hdc,RECT *lprect)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004069b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = RectVisible(hdc,lprect);
  return BVar1;
}


