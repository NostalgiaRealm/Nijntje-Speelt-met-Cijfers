
/* ==== GDI32.DLL::GetDeviceCaps @ 0040690c ==== 
 * signature: int __stdcall GetDeviceCaps(HDC hdc, int index)
 * body: 0040690c-00406911
 * thunk to: GDI32.DLL::GetDeviceCaps
 */

int __stdcall GetDeviceCaps(HDC hdc,int index)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040690c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetDeviceCaps(hdc,index);
  return iVar1;
}


