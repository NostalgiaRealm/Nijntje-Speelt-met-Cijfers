
/* ==== OLEAUT32.DLL::SafeArrayPtrOfIndex @ 0040e6c4 ==== 
 * signature: HRESULT __stdcall SafeArrayPtrOfIndex(SAFEARRAY * psa, LONG * rgIndices, void * * ppvData)
 * body: 0040e6c4-0040e6c9
 * thunk to: OLEAUT32.DLL::SafeArrayPtrOfIndex
 */

HRESULT __stdcall SafeArrayPtrOfIndex(SAFEARRAY *psa,LONG *rgIndices,void **ppvData)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e6c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = SafeArrayPtrOfIndex(psa,rgIndices,ppvData);
  return HVar1;
}


