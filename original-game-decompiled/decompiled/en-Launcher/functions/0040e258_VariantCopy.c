
/* ==== OLEAUT32.DLL::VariantCopy @ 0040e258 ==== 
 * signature: HRESULT __stdcall VariantCopy(VARIANTARG * pvargDest, VARIANTARG * pvargSrc)
 * body: 0040e258-0040e25d
 * thunk to: OLEAUT32.DLL::VariantCopy
 */

HRESULT __stdcall VariantCopy(VARIANTARG *pvargDest,VARIANTARG *pvargSrc)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e258. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = VariantCopy(pvargDest,pvargSrc);
  return HVar1;
}


