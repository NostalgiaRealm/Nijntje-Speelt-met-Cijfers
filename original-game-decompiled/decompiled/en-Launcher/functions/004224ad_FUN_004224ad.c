
/* ==== FUN_004224ad @ 004224ad ==== 
 * signature: UINT __register FUN_004224ad(HPALETTE param_1, LPPALETTEENTRY param_2, int param_3)
 * body: 004224ad-004224af
 */

UINT FUN_004224ad(HPALETTE param_1,LPPALETTEENTRY param_2,int param_3)

{
  int iVar1;
  UINT UStack_10;
  
  UStack_10 = 0;
  if (param_1 != (HPALETTE)0x0) {
    iVar1 = GetObjectA(param_1,4,&UStack_10);
    if ((iVar1 != 0) && (UStack_10 != 0)) {
      if ((int)(param_3 + 1U) < (int)UStack_10) {
        UStack_10 = param_3 + 1U;
      }
      GetPaletteEntries(param_1,0,UStack_10,param_2);
      FUN_00422204((int)param_2,UStack_10);
    }
  }
  return UStack_10;
}


