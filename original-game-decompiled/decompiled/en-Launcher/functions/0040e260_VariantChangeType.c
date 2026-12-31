
/* ==== OLEAUT32.DLL::VariantChangeType @ 0040e260 ==== 
 * signature: HRESULT __stdcall VariantChangeType(VARIANTARG * pvargDest, VARIANTARG * pvarSrc, USHORT wFlags, VARTYPE vt)
 * body: 0040e260-0040e265
 * thunk to: OLEAUT32.DLL::VariantChangeType
 */

HRESULT __stdcall
VariantChangeType(VARIANTARG *pvargDest,VARIANTARG *pvarSrc,USHORT wFlags,VARTYPE vt)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e260. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = VariantChangeType(pvargDest,pvarSrc,wFlags,vt);
  return HVar1;
}


