
/* ==== OLEAUT32.DLL::SafeArrayCreate @ 0040e6ac ==== 
 * signature: SAFEARRAY * __stdcall SafeArrayCreate(VARTYPE vt, UINT cDims, SAFEARRAYBOUND * rgsabound)
 * body: 0040e6ac-0040e6b1
 * thunk to: OLEAUT32.DLL::SafeArrayCreate
 */

SAFEARRAY * __stdcall SafeArrayCreate(VARTYPE vt,UINT cDims,SAFEARRAYBOUND *rgsabound)

{
  SAFEARRAY *pSVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040e6ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pSVar1 = SafeArrayCreate(vt,cDims,rgsabound);
  return pSVar1;
}


