
/* ==== FUN_00425ae1 @ 00425ae1 ==== 
 * signature: undefined __register FUN_00425ae1(int * param_1, int * param_2, int * param_3)
 * body: 00425ae1-00425ae3
 */

void FUN_00425ae1(int *param_1,int *param_2,int *param_3)

{
  HPALETTE hPal;
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  HDC pHVar6;
  HGDIOBJ h;
  int iVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar8;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar9;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar10;
  int ySrc;
  int iVar11;
  DWORD rop;
  tagPOINT tStack_15;
  char cStack_d;
  HPALETTE pHStack_c;
  int *piStack_8;
  
  iVar11 = param_1[10];
  piStack_8 = param_2;
  FUN_004219f8(param_2,0xf);
  FUN_00426160((int)param_1);
  pHStack_c = (HPALETTE)0x0;
  cStack_d = 0;
  hPal = *(HPALETTE *)(iVar11 + 0x10);
  if (hPal != (HPALETTE)0x0) {
    pHStack_c = SelectPalette((HDC)piStack_8[1],hPal,-1);
    RealizePalette((HDC)piStack_8[1]);
  }
  cStack_d = hPal != (HPALETTE)0x0;
  iVar3 = GetDeviceCaps((HDC)piStack_8[1],0xc);
  iVar4 = GetDeviceCaps((HDC)piStack_8[1],0xe);
  if ((iVar3 * iVar4 < 9) &&
     (iVar3 * iVar4 < (int)((uint)*(ushort *)(iVar11 + 0x2a) * (uint)*(ushort *)(iVar11 + 0x28)))) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    GetBrushOrgEx((HDC)piStack_8[1],&tStack_15);
    SetStretchBltMode((HDC)piStack_8[1],4);
    SetBrushOrgEx((HDC)piStack_8[1],tStack_15.x,tStack_15.y,&tStack_15);
  }
  else {
    uVar10 = FUN_00425e70((int)param_1);
    if ((char)uVar10 == '\0') {
      iVar3 = 3;
      pHVar6 = (HDC)FUN_00421924(piStack_8);
      SetStretchBltMode(pHVar6,iVar3);
    }
  }
  uVar10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffc8;
  cVar2 = (**(code **)(*param_1 + 0x28))();
  uVar8 = extraout_ECX;
  uVar9 = extraout_EDX;
  if (cVar2 != '\0') {
    FUN_00426100(param_1);
    uVar8 = extraout_ECX_00;
    uVar9 = extraout_EDX_00;
  }
  piVar5 = (int *)FUN_00425db4(param_1,uVar9,uVar8);
  FUN_004219f8(piVar5,0xf);
  cVar2 = (**(code **)(*param_1 + 0x28))();
  if (cVar2 != '\0') {
    *in_FS_OFFSET = &stack0xffffffbc;
    pHVar6 = CreateCompatibleDC((HDC)0x0);
    pHVar6 = (HDC)FUN_00421d1c((int)pHVar6);
    h = SelectObject(pHVar6,*(HGDIOBJ *)(iVar11 + 0xc));
    iVar3 = param_3[2] - *param_3;
    iVar4 = param_3[3] - param_3[1];
    iVar7 = FUN_00425db4(param_1,extraout_EDX_02,extraout_ECX_02);
    uVar10 = 0;
    FUN_00421ec0((HDC)piStack_8[1],*param_3,param_3[1],0,0,pHVar6,*(int *)(iVar11 + 0x20),
                 *(int *)(iVar11 + 0x1c),0,0,*(HDC *)(iVar7 + 4),iVar4,iVar3);
    *in_FS_OFFSET = uVar10;
    if (h != (HGDIOBJ)0x0) {
      SelectObject(pHVar6,h);
    }
    if (pHVar6 != (HDC)0x0) {
      DeleteDC(pHVar6);
    }
    return;
  }
  rop = piStack_8[8];
  iVar3 = *(int *)(iVar11 + 0x20);
  iVar11 = *(int *)(iVar11 + 0x1c);
  ySrc = 0;
  iVar7 = 0;
  iVar4 = FUN_00425db4(param_1,extraout_EDX_01,extraout_ECX_01);
  StretchBlt((HDC)piStack_8[1],*param_3,param_3[1],param_3[2] - *param_3,param_3[3] - param_3[1],
             *(HDC *)(iVar4 + 4),iVar7,ySrc,iVar11,iVar3,rop);
  *in_FS_OFFSET = uVar10;
  if (cStack_d != '\0') {
    SelectPalette((HDC)piStack_8[1],pHStack_c,-1);
  }
  return;
}


