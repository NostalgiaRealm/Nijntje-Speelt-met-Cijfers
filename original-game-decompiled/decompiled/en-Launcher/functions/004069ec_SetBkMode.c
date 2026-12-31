
/* ==== GDI32.DLL::SetBkMode @ 004069ec ==== 
 * signature: int __stdcall SetBkMode(HDC hdc, int mode)
 * body: 004069ec-004069f1
 * thunk to: GDI32.DLL::SetBkMode
 */

int __stdcall SetBkMode(HDC hdc,int mode)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004069ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = SetBkMode(hdc,mode);
  return iVar1;
}


