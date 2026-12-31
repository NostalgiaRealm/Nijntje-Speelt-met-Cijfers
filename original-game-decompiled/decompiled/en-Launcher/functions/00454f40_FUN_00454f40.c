
/* ==== FUN_00454f40 @ 00454f40 ==== 
 * signature: undefined __register FUN_00454f40(int param_1)
 * body: 00454f40-004550e0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00454f40(int param_1)

{
  ATOM AVar1;
  undefined1 *puVar2;
  BOOL BVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  LPCSTR pCVar7;
  LPARAM lParam;
  LONG dwNewLong;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  LPVOID pvVar8;
  HINSTANCE pHVar9;
  HMENU pHVar10;
  HWND pHVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 uStack_40;
  code *pcStack_3c;
  code *pcStack_38;
  undefined4 *local_30;
  tagWNDCLASSA local_2c;
  
  pcStack_38 = (code *)&stack0xfffffffc;
  local_30 = (undefined4 *)0x0;
  pcStack_3c = thunk_FUN_00403bcc;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  if ((*(char *)(param_1 + 0xa4) == '\0') && (*PTR_DAT_00483ad8 == '\0')) {
    puVar2 = FUN_0041e604();
    *(undefined1 **)(param_1 + 0x40) = puVar2;
    PTR_DefWindowProcA_00482e08 = DefWindowProcA;
    BVar3 = GetClassInfoA(DAT_00484668,PTR_s_TApplication_00482e28,&local_2c);
    if (BVar3 == 0) {
      _DAT_00482e14 = DAT_00484668;
      AVar1 = RegisterClassA((WNDCLASSA *)&DAT_00482e04);
      if (AVar1 == 0) {
        FUN_004060dc((undefined4 *)PTR_PTR_00483850,(int *)&local_30);
        piVar4 = FUN_0040c080((int *)&DAT_004155b0,'\x01',local_30);
        FUN_00403c04((int)piVar4);
      }
    }
    iVar14 = 0;
    (**(code **)PTR_DAT_00483910)();
    uVar5 = (**(code **)PTR_DAT_00483910)();
    iVar6 = (int)uVar5 >> 1;
    if (iVar6 < 0) {
      iVar6 = iVar6 + (uint)((uVar5 & 1) != 0);
    }
    iVar13 = 0;
    iVar12 = 0;
    pHVar11 = (HWND)0x0;
    pHVar10 = (HMENU)0x0;
    pvVar8 = (LPVOID)0x0;
    pHVar9 = DAT_00484668;
    pCVar7 = FUN_00404688(*(undefined **)(param_1 + 0x8c));
    pHVar11 = FUN_0040707c(PTR_s_TApplication_00482e28,pCVar7,0x84ca0000,pvVar8,pHVar9,pHVar10,
                           pHVar11,iVar12,iVar13,iVar6,iVar14);
    *(HWND *)(param_1 + 0x30) = pHVar11;
    FUN_004041c8((int *)(param_1 + 0x8c));
    *(undefined1 *)(param_1 + 0xa4) = 1;
    SetWindowLongA(*(HWND *)(param_1 + 0x30),-4,*(LONG *)(param_1 + 0x40));
    if (*PTR_DAT_00483988 != '\0') {
      lParam = FUN_00455bc4(param_1,extraout_EDX,extraout_ECX);
      SendMessageA(*(HWND *)(param_1 + 0x30),0x80,1,lParam);
      dwNewLong = FUN_00455bc4(param_1,extraout_EDX_00,extraout_ECX_00);
      SetClassLongA(*(HWND *)(param_1 + 0x30),-0xe,dwNewLong);
    }
    pHVar10 = GetSystemMenu(*(HWND *)(param_1 + 0x30),0);
    DeleteMenu(pHVar10,0xf030,0);
    DeleteMenu(pHVar10,0xf000,0);
    if (*PTR_DAT_00483988 != '\0') {
      DeleteMenu(pHVar10,0xf010,0);
    }
  }
  *in_FS_OFFSET = uStack_40;
  pcStack_38 = FUN_004550e8;
  pcStack_3c = (code *)0x4550e0;
  FUN_004041c8((int *)&local_30);
  return;
}


