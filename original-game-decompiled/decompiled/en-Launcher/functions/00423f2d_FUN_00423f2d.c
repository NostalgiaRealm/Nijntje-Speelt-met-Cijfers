
/* ==== FUN_00423f2d @ 00423f2d ==== 
 * signature: undefined4 __register FUN_00423f2d(int param_1)
 * body: 00423f2d-00423f2f
 */

undefined4 FUN_00423f2d(int param_1)

{
  int iVar1;
  UINT nNumEntries;
  HPALETTE pHVar2;
  undefined4 uVar3;
  LOGPALETTE aLStack_410 [128];
  
  uVar3 = 0;
  iVar1 = *(int *)(param_1 + 0x28);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) {
    if (*(int *)(iVar1 + 0x14) == 0) {
      nNumEntries = GetEnhMetaFilePaletteEntries(*(HENHMETAFILE *)(iVar1 + 8),0,(LPPALETTEENTRY)0x0)
      ;
      if (nNumEntries == 0) {
        return 0;
      }
      if (0x100 < (int)nNumEntries) {
        nNumEntries = nNumEntries & 0xff;
      }
      FUN_0041fc00(*(HGDIOBJ *)(*(int *)(param_1 + 0x28) + 0x14));
      aLStack_410[0].palVersion = 0x300;
      aLStack_410[0].palNumEntries = (WORD)nNumEntries;
      GetEnhMetaFilePaletteEntries
                (*(HENHMETAFILE *)(*(int *)(param_1 + 0x28) + 8),nNumEntries,
                 aLStack_410[0].palPalEntry);
      pHVar2 = CreatePalette(aLStack_410);
      *(HPALETTE *)(*(int *)(param_1 + 0x28) + 0x14) = pHVar2;
    }
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x14);
  }
  return uVar3;
}


