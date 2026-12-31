
/* ==== FUN_00422409 @ 00422409 ==== 
 * signature: HPALETTE __register FUN_00422409(HGDIOBJ param_1, undefined4 * param_2, int param_3)
 * body: 00422409-0042240b
 */

HPALETTE FUN_00422409(HGDIOBJ param_1,undefined4 *param_2,int param_3)

{
  HDC hdc;
  HGDIOBJ h;
  UINT UVar1;
  int iVar2;
  HPALETTE pHVar3;
  LOGPALETTE aLStack_410 [128];
  
  aLStack_410[0].palVersion = 0x300;
  if (param_1 == (HGDIOBJ)0x0) {
    aLStack_410[0].palNumEntries = (WORD)param_3;
    FUN_00402910(param_2,aLStack_410[0].palPalEntry,param_3 << 2);
  }
  else {
    hdc = CreateCompatibleDC((HDC)0x0);
    h = SelectObject(hdc,param_1);
    UVar1 = GetDIBColorTable(hdc,0,0x100,(RGBQUAD *)aLStack_410[0].palPalEntry);
    aLStack_410[0].palNumEntries = (WORD)UVar1;
    SelectObject(hdc,h);
    DeleteDC(hdc);
  }
  if (aLStack_410[0].palNumEntries != 0) {
    if ((aLStack_410[0].palNumEntries != 0x10) ||
       (iVar2 = FUN_00422374((int)aLStack_410), (char)iVar2 == '\0')) {
      FUN_00422204((int)aLStack_410[0].palPalEntry,(uint)aLStack_410[0].palNumEntries);
    }
    pHVar3 = CreatePalette(aLStack_410);
    return pHVar3;
  }
  return (HPALETTE)0x0;
}


