
/* ==== GDI32.DLL::SetBrushOrgEx @ 004069f4 ==== 
 * signature: BOOL __stdcall SetBrushOrgEx(HDC hdc, int x, int y, LPPOINT lppt)
 * body: 004069f4-004069f9
 * thunk to: GDI32.DLL::SetBrushOrgEx
 */

BOOL __stdcall SetBrushOrgEx(HDC hdc,int x,int y,LPPOINT lppt)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004069f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetBrushOrgEx(hdc,x,y,lppt);
  return BVar1;
}


