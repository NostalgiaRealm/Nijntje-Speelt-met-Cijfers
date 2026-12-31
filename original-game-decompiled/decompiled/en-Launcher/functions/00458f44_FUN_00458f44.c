
/* ==== FUN_00458f44 @ 00458f44 ==== 
 * signature: HPALETTE __register FUN_00458f44(int param_1)
 * body: 00458f44-00458fa9
 */

HPALETTE FUN_00458f44(int param_1)

{
  HPALETTE pHVar1;
  HDC hdc;
  int iVar2;
  int iVar3;
  HPALETTE pHVar4;
  
  pHVar4 = (HPALETTE)0x0;
  if (*(int **)(param_1 + 0x2c) == (int *)0x0) {
    pHVar1 = *(HPALETTE *)(param_1 + 0x38);
    if ((pHVar1 == (HPALETTE)0x0) && (pHVar1 = pHVar4, *(char *)(param_1 + 0x3e) == '\0')) {
      hdc = GetDC((HWND)0x0);
      iVar2 = GetDeviceCaps(hdc,0xc);
      iVar3 = GetDeviceCaps(hdc,0xe);
      if (iVar2 * iVar3 < 9) {
        pHVar4 = CreateHalftonePalette(hdc);
        *(HPALETTE *)(param_1 + 0x38) = pHVar4;
      }
      ReleaseDC((HWND)0x0,hdc);
      pHVar1 = pHVar4;
    }
  }
  else {
    pHVar1 = (HPALETTE)(**(code **)(**(int **)(param_1 + 0x2c) + 0x24))();
  }
  return pHVar1;
}


