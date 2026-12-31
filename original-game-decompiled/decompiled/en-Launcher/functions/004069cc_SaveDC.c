
/* ==== GDI32.DLL::SaveDC @ 004069cc ==== 
 * signature: int __stdcall SaveDC(HDC hdc)
 * body: 004069cc-004069d1
 * thunk to: GDI32.DLL::SaveDC
 */

int __stdcall SaveDC(HDC hdc)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004069cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = SaveDC(hdc);
  return iVar1;
}


