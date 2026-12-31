
/* ==== FUN_00425277 @ 00425277 ==== 
 * signature: undefined __register FUN_00425277(void)
 * body: 00425277-004254b9;004254c1-004254e3
 */

void FUN_00425277(void)

{
  HGDIOBJ pvVar1;
  int iVar2;
  HPALETTE pHVar3;
  HBRUSH hbr;
  COLORREF CVar4;
  uint uVar5;
  undefined4 uVar6;
  HDC pHVar7;
  HPALETTE hPal;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar8;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined4 uStack_c;
  
  FUN_00421d1c(*(int *)(unaff_EBP + -0x10));
  uStack_c = 0x42528c;
  pvVar1 = SelectObject(*(HDC *)(unaff_EBP + -0x1c),*(HGDIOBJ *)(unaff_EBP + -0x10));
  iVar2 = FUN_00421d1c((int)pvVar1);
  *(int *)(unaff_EBP + -0x14) = iVar2;
  uStack_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c;
  pcStack_14 = thunk_FUN_00403bcc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  *(undefined4 *)(unaff_EBP + -0x34) = 0;
  hPal = (HPALETTE)0x0;
  if (*(int *)(unaff_EBP + -0xc) != 0) {
    pHVar3 = SelectPalette(*(HDC *)(unaff_EBP + -0x1c),*(HPALETTE *)(unaff_EBP + -0xc),0);
    *(HPALETTE *)(unaff_EBP + -0x34) = pHVar3;
    RealizePalette(*(HDC *)(unaff_EBP + -0x1c));
  }
  uVar8 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffdc;
  if (*(int *)(unaff_EBP + 8) == 0) {
    PatBlt(*(HDC *)(unaff_EBP + -0x1c),0,0,*(int *)(*(int *)(unaff_EBP + 0xc) + 4),
           *(int *)(*(int *)(unaff_EBP + 0xc) + 8),0xff0062);
  }
  else {
    hbr = (HBRUSH)FUN_00421190(*(int *)(*(int *)(unaff_EBP + 8) + 0x14));
    FUN_004165dc(0,0,*(undefined4 *)(*(int *)(unaff_EBP + 0xc) + 4),
                 (undefined4 *)(unaff_EBP + -0x98),*(undefined4 *)(*(int *)(unaff_EBP + 0xc) + 8));
    FillRect(*(HDC *)(unaff_EBP + -0x1c),(RECT *)(unaff_EBP + -0x98),hbr);
    CVar4 = FUN_004204d0(*(uint *)(*(int *)(*(int *)(unaff_EBP + 8) + 0xc) + 0x18));
    SetTextColor(*(HDC *)(unaff_EBP + -0x1c),CVar4);
    uVar5 = FUN_00421154(*(int *)(*(int *)(unaff_EBP + 8) + 0x14));
    CVar4 = FUN_004204d0(uVar5);
    SetBkColor(*(HDC *)(unaff_EBP + -0x1c),CVar4);
    if ((*(short *)(*(int *)(unaff_EBP + 0xc) + 0x26) == 1) &&
       (*(int *)(*(int *)(unaff_EBP + 0xc) + 0x14) != 0)) {
      uVar6 = FUN_004204d0(*(uint *)(*(int *)(*(int *)(unaff_EBP + 8) + 0xc) + 0x18));
      *(undefined4 *)(unaff_EBP + -0x30) = uVar6;
      uVar5 = FUN_00421154(*(int *)(*(int *)(unaff_EBP + 8) + 0x14));
      uVar6 = FUN_004204d0(uVar5);
      *(undefined4 *)(unaff_EBP + -0x2c) = uVar6;
      SetDIBColorTable(*(HDC *)(unaff_EBP + -0x1c),0,2,(RGBQUAD *)(unaff_EBP + -0x30));
    }
  }
  if (*(int *)(unaff_EBP + -4) != 0) {
    pHVar7 = CreateCompatibleDC(*(HDC *)(unaff_EBP + -0x18));
    iVar2 = FUN_00421d1c((int)pHVar7);
    *(int *)(unaff_EBP + -0x20) = iVar2;
    uVar8 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xffffffd0;
    pvVar1 = SelectObject(*(HDC *)(unaff_EBP + -0x20),*(HGDIOBJ *)(unaff_EBP + -4));
    pvVar1 = (HGDIOBJ)FUN_00421d1c((int)pvVar1);
    if (*(int *)(unaff_EBP + -8) != 0) {
      hPal = SelectPalette(*(HDC *)(unaff_EBP + -0x20),*(HPALETTE *)(unaff_EBP + -8),0);
      RealizePalette(*(HDC *)(unaff_EBP + -0x20));
    }
    if (*(int *)(unaff_EBP + 8) != 0) {
      CVar4 = FUN_004204d0(*(uint *)(*(int *)(*(int *)(unaff_EBP + 8) + 0xc) + 0x18));
      SetTextColor(*(HDC *)(unaff_EBP + -0x20),CVar4);
      uVar5 = FUN_00421154(*(int *)(*(int *)(unaff_EBP + 8) + 0x14));
      CVar4 = FUN_004204d0(uVar5);
      SetBkColor(*(HDC *)(unaff_EBP + -0x20),CVar4);
    }
    BitBlt(*(HDC *)(unaff_EBP + -0x1c),0,0,*(int *)(*(int *)(unaff_EBP + 0xc) + 4),
           *(int *)(*(int *)(unaff_EBP + 0xc) + 8),*(HDC *)(unaff_EBP + -0x20),0,0,0xcc0020);
    if (*(int *)(unaff_EBP + -8) != 0) {
      SelectPalette(*(HDC *)(unaff_EBP + -0x20),hPal,-1);
    }
    pvVar1 = SelectObject(*(HDC *)(unaff_EBP + -0x20),pvVar1);
    FUN_00421d1c((int)pvVar1);
    *in_FS_OFFSET = uVar8;
    DeleteDC(*(HDC *)(unaff_EBP + -0x20));
    return;
  }
  *in_FS_OFFSET = uVar8;
  if (*(int *)(unaff_EBP + -0xc) != 0) {
    SelectPalette(*(HDC *)(unaff_EBP + -0x1c),*(HPALETTE *)(unaff_EBP + -0x34),-1);
  }
  return;
}


