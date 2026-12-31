
/* ==== GDI32.DLL::GetStockObject @ 00406944 ==== 
 * signature: HGDIOBJ __stdcall GetStockObject(int i)
 * body: 00406944-00406949
 * thunk to: GDI32.DLL::GetStockObject
 */

HGDIOBJ __stdcall GetStockObject(int i)

{
  HGDIOBJ pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406944. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetStockObject(i);
  return pvVar1;
}


