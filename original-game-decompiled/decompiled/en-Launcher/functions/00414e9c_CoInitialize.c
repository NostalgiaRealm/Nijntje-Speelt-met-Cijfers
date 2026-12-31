
/* ==== OLE32.DLL::CoInitialize @ 00414e9c ==== 
 * signature: HRESULT __stdcall CoInitialize(LPVOID pvReserved)
 * body: 00414e9c-00414ea1
 * thunk to: OLE32.DLL::CoInitialize
 */

HRESULT __stdcall CoInitialize(LPVOID pvReserved)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00414e9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = CoInitialize(pvReserved);
  return HVar1;
}


