
/* ==== FUN_004255dd @ 004255dd ==== 
 * signature: BOOL __register FUN_004255dd(HBITMAP param_1, HPALETTE param_2, COLORREF param_3)
 * body: 004255dd-004255df
 */

BOOL FUN_004255dd(HBITMAP param_1,HPALETTE param_2,COLORREF param_3)

{
  int iVar1;
  HDC pHVar2;
  BOOL BVar3;
  COLORREF color;
  int *in_FS_OFFSET;
  int iVar4;
  undefined1 auStack_74 [4];
  int iStack_70;
  int iStack_6c;
  int iStack_60;
  undefined4 uStack_5c;
  HGDIOBJ pvStack_20;
  HGDIOBJ pvStack_1c;
  char cStack_15;
  HDC pHStack_14;
  HDC pHStack_10;
  HDC pHStack_c;
  HBITMAP pHStack_8;
  
  pHStack_8 = (HBITMAP)0x0;
  if (param_1 != (HBITMAP)0x0) {
    iVar1 = GetObjectA(param_1,0x54,auStack_74);
    if (iVar1 != 0) {
      FUN_00424ad4((int)param_1);
      pHStack_c = (HDC)0x0;
      pHStack_14 = (HDC)0x0;
      iVar1 = *in_FS_OFFSET;
      *in_FS_OFFSET = (int)&stack0xffffff74;
      pHVar2 = GetDC((HWND)0x0);
      pHStack_c = (HDC)FUN_00421d1c((int)pHVar2);
      pHVar2 = CreateCompatibleDC(pHStack_c);
      pHStack_14 = (HDC)FUN_00421d1c((int)pHVar2);
      iVar4 = iStack_70;
      pHStack_8 = CreateBitmap(iStack_70,iStack_6c,1,1,(void *)0x0);
      if (pHStack_8 == (HBITMAP)0x0) {
        BVar3 = 0;
        *in_FS_OFFSET = iVar1;
        if (pHStack_14 != (HDC)0x0) {
          BVar3 = DeleteDC(pHStack_14);
        }
        if (pHStack_c != (HDC)0x0) {
          BVar3 = ReleaseDC((HWND)0x0,pHStack_c);
        }
        return BVar3;
      }
      pvStack_20 = SelectObject(pHStack_14,pHStack_8);
      if (param_3 == 0x1fffffff) {
        PatBlt(pHStack_14,0,0,iStack_70,iStack_6c,0x42);
        BVar3 = FUN_0042579a();
        return BVar3;
      }
      pHVar2 = CreateCompatibleDC(pHStack_c);
      pHStack_10 = (HDC)FUN_00421d1c((int)pHVar2);
      *in_FS_OFFSET = (int)&stack0xffffff68;
      if (iStack_60 == 0) {
        cStack_15 = '\0';
      }
      else {
        cStack_15 = '\x01';
        uStack_5c = 0;
        iVar4 = 0;
        param_1 = (HBITMAP)FUN_00424f18(param_1,param_2,param_2,0,(int)auStack_74);
      }
      pvStack_1c = SelectObject(pHStack_10,param_1);
      if (param_2 != (HPALETTE)0x0) {
        SelectPalette(pHStack_10,param_2,0);
        RealizePalette(pHStack_10);
        SelectPalette(pHStack_14,param_2,0);
        RealizePalette(pHStack_14);
      }
      color = SetBkColor(pHStack_10,param_3);
      BitBlt(pHStack_14,0,0,iStack_70,iStack_6c,pHStack_10,0,0,0xcc0020);
      SetBkColor(pHStack_10,color);
      if (pvStack_1c != (HGDIOBJ)0x0) {
        SelectObject(pHStack_10,pvStack_1c);
      }
      if (cStack_15 != '\0') {
        DeleteObject(param_1);
      }
      *in_FS_OFFSET = iVar4;
      BVar3 = DeleteDC(pHStack_10);
      return BVar3;
    }
  }
  return (BOOL)pHStack_8;
}


