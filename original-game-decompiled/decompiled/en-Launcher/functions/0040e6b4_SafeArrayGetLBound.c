
/* ==== OLEAUT32.DLL::SafeArrayGetLBound @ 0040e6b4 ==== 
 * signature: HRESULT __stdcall SafeArrayGetLBound(SAFEARRAY * psa, UINT nDim, LONG * plLbound)
 * body: 0040e6b4-0040e6b9
 * thunk to: OLEAUT32.DLL::SafeArrayGetLBound
 */

HRESULT __stdcall SafeArrayGetLBound(SAFEARRAY *psa,UINT nDim,LONG *plLbound)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e6b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = SafeArrayGetLBound(psa,nDim,plLbound);
  return HVar1;
}


