
/* ==== OLEAUT32.DLL::SafeArrayGetUBound @ 0040e6bc ==== 
 * signature: HRESULT __stdcall SafeArrayGetUBound(SAFEARRAY * psa, UINT nDim, LONG * plUbound)
 * body: 0040e6bc-0040e6c1
 * thunk to: OLEAUT32.DLL::SafeArrayGetUBound
 */

HRESULT __stdcall SafeArrayGetUBound(SAFEARRAY *psa,UINT nDim,LONG *plUbound)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e6bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = SafeArrayGetUBound(psa,nDim,plUbound);
  return HVar1;
}


