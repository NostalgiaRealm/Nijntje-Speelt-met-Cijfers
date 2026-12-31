
/* ==== FUN_00425579 @ 00425579 ==== 
 * signature: HPALETTE __register FUN_00425579(HPALETTE param_1)
 * body: 00425579-0042557b
 */

HPALETTE FUN_00425579(HPALETTE param_1)

{
  int iVar1;
  HPALETTE pHVar2;
  UINT UStack_410;
  LOGPALETTE aLStack_40c [128];
  
  pHVar2 = (HPALETTE)0x0;
  if (param_1 != (HPALETTE)0x0) {
    UStack_410 = 0;
    iVar1 = GetObjectA(param_1,4,&UStack_410);
    if ((iVar1 != 0) && (UStack_410 != 0)) {
      aLStack_40c[0].palVersion = 0x300;
      aLStack_40c[0].palNumEntries = (WORD)UStack_410;
      GetPaletteEntries(param_1,0,UStack_410,aLStack_40c[0].palPalEntry);
      pHVar2 = CreatePalette(aLStack_40c);
    }
  }
  return pHVar2;
}


