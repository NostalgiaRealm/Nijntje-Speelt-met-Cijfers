
/* ==== GDI32.DLL::ExtCreateRegion @ 004068bc ==== 
 * signature: HRGN __stdcall ExtCreateRegion(XFORM * lpx, DWORD nCount, RGNDATA * lpData)
 * body: 004068bc-004068c1
 * thunk to: GDI32.DLL::ExtCreateRegion
 */

HRGN __stdcall ExtCreateRegion(XFORM *lpx,DWORD nCount,RGNDATA *lpData)

{
  HRGN pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004068bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = ExtCreateRegion(lpx,nCount,lpData);
  return pHVar1;
}


