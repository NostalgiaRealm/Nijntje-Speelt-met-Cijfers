
/* ==== FUN_00424f18 @ 00424f18 ==== 
 * signature: int __register FUN_00424f18(HBITMAP param_1, undefined4 param_2, HPALETTE param_3, undefined4 param_4, int param_5)
 * body: 00424f18-0042526f
 */

int FUN_00424f18(HBITMAP param_1,undefined4 param_2,HPALETTE param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  HDC pHVar2;
  HBITMAP pHVar3;
  int iVar4;
  UINT UVar5;
  uint uVar6;
  DWORD *pDVar7;
  LPBITMAPINFO ptVar8;
  undefined4 *in_FS_OFFSET;
  byte bVar9;
  undefined4 uVar10;
  undefined1 local_8c [4];
  int local_88;
  int local_84;
  int local_78;
  int local_74;
  LPVOID local_2c;
  LPBITMAPINFO local_28;
  HDC local_20;
  HDC local_1c;
  HGDIOBJ local_18;
  int local_14;
  HPALETTE local_10;
  undefined4 local_c;
  HBITMAP local_8;
  
  bVar9 = 0;
  local_14 = 0;
  if (((*(int *)(param_5 + 0x18) != 0) &&
      ((*(int *)(param_5 + 0x1c) == 0 || (*(int *)(param_5 + 0x20) == 0)))) ||
     ((*(int *)(param_5 + 0x18) == 0 &&
      ((*(int *)(param_5 + 4) == 0 || (*(int *)(param_5 + 8) == 0)))))) {
    return 0;
  }
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00424ad4((int)param_1);
  local_74 = 0;
  if (local_8 != (HBITMAP)0x0) {
    iVar1 = GetObjectA(local_8,0x54,local_8c);
    if (iVar1 < 0x18) {
      FUN_00421bfc();
    }
  }
  pHVar2 = GetDC((HWND)0x0);
  local_1c = (HDC)FUN_00421d1c((int)pHVar2);
  pHVar2 = CreateCompatibleDC(local_1c);
  local_20 = (HDC)FUN_00421d1c((int)pHVar2);
  *in_FS_OFFSET = &stack0xffffff4c;
  if (*(uint *)(param_5 + 0x18) < 0x28) {
    if ((*(ushort *)(param_5 + 0x10) | *(ushort *)(param_5 + 0x12)) == 1) {
      pHVar3 = CreateBitmap(*(int *)(param_5 + 4),*(int *)(param_5 + 8),1,1,(void *)0x0);
      local_14 = FUN_00421d1c((int)pHVar3);
      iVar1 = FUN_00425277();
      return iVar1;
    }
    pHVar3 = CreateCompatibleBitmap(local_1c,*(int *)(param_5 + 4),*(int *)(param_5 + 8));
    local_14 = FUN_00421d1c((int)pHVar3);
    iVar1 = FUN_00425277();
    return iVar1;
  }
  local_28 = (LPBITMAPINFO)FUN_004026dc(0x42c);
  uVar10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffff40;
  *(undefined4 *)(param_5 + 0x18) = 0x28;
  *(undefined2 *)(param_5 + 0x24) = 1;
  if (*(short *)(param_5 + 0x26) == 0) {
    iVar1 = GetDeviceCaps(local_1c,0xc);
    iVar4 = GetDeviceCaps(local_1c,0xe);
    *(short *)(param_5 + 0x26) = (short)iVar1 * (short)iVar4;
  }
  pDVar7 = (DWORD *)(param_5 + 0x18);
  ptVar8 = local_28;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    (ptVar8->bmiHeader).biSize = *pDVar7;
    pDVar7 = pDVar7 + (uint)bVar9 * -2 + 1;
    ptVar8 = (LPBITMAPINFO)((int)ptVar8 + (uint)bVar9 * -8 + 4);
  }
  *(undefined4 *)(param_5 + 4) = *(undefined4 *)(param_5 + 0x1c);
  *(undefined4 *)(param_5 + 8) = *(undefined4 *)(param_5 + 0x20);
  if (*(ushort *)(param_5 + 0x26) < 9) {
    if ((*(short *)(param_5 + 0x26) == 1) && ((local_8 == (HBITMAP)0x0 || (local_78 == 0)))) {
      local_28->bmiColors[0].rgbBlue = '\0';
      local_28->bmiColors[0].rgbGreen = '\0';
      local_28->bmiColors[0].rgbRed = '\0';
      local_28->bmiColors[0].rgbReserved = '\0';
      local_28[1].bmiHeader.biSize = 0xffffff;
    }
    else if (local_10 == (HPALETTE)0x0) {
      if (local_8 != (HBITMAP)0x0) {
        local_18 = SelectObject(local_20,local_8);
        if ((local_74 == 0) || (local_78 == 0)) {
          uVar6 = (int)*(uint *)(param_5 + 0x20) >> 0x1f;
          GetDIBits(local_20,local_8,0,(*(uint *)(param_5 + 0x20) ^ uVar6) - uVar6,(LPVOID)0x0,
                    local_28,0);
        }
        else {
          UVar5 = GetDIBColorTable(local_20,0,0x100,local_28->bmiColors);
          *(UINT *)(param_5 + 0x38) = UVar5;
        }
        SelectObject(local_20,local_18);
      }
    }
    else {
      FUN_004224b0(local_10,(LPPALETTEENTRY)local_28->bmiColors,0xff);
    }
  }
  else if (((*(short *)(param_5 + 0x26) == 0x10) || (*(short *)(param_5 + 0x26) == 0x20)) &&
          ((*(byte *)(param_5 + 0x28) & 3) != 0)) {
    FUN_00424ecc(param_5);
    FUN_00402910((undefined4 *)(param_5 + 0x40),local_28->bmiColors,0xc);
  }
  pHVar3 = CreateDIBSection(local_1c,local_28,0,&local_2c,(HANDLE)0x0,0);
  local_14 = FUN_00421d1c((int)pHVar3);
  if (local_2c == (LPVOID)0x0) {
    FUN_00421c74();
  }
  if ((((local_8 != (HBITMAP)0x0) && (*(int *)(param_5 + 0x1c) == local_88)) &&
      (*(int *)(param_5 + 0x20) == local_84)) && (8 < *(ushort *)(param_5 + 0x26))) {
    uVar6 = (int)*(uint *)(param_5 + 0x20) >> 0x1f;
    GetDIBits(local_20,local_8,0,(*(uint *)(param_5 + 0x20) ^ uVar6) - uVar6,local_2c,local_28,0);
    FUN_00403cb0();
    FUN_00403cb0();
    iVar1 = FUN_0042556d();
    return iVar1;
  }
  *in_FS_OFFSET = uVar10;
  iVar1 = FUN_004026fc((int)local_28);
  return iVar1;
}


