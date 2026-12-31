
/* ==== FUN_00456446 @ 00456446 ==== 
 * signature: undefined __register FUN_00456446(int param_1, LPCSTR param_2, LPCSTR param_3, UINT param_4)
 * body: 00456446-00456447
 */

void FUN_00456446(int param_1,LPCSTR param_2,LPCSTR param_3,UINT param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  tagRECT tStack_58;
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  HWND pHStack_10;
  int iStack_c;
  int iStack_8;
  
  iStack_8 = param_1;
  pHStack_10 = GetActiveWindow();
  iStack_18 = (**(code **)PTR_DAT_0048399c)();
  iStack_1c = (**(code **)PTR_DAT_0048399c)();
  if (iStack_18 != iStack_1c) {
    uStack_48 = 0x28;
    (**(code **)PTR_DAT_004838ec)();
    GetWindowRect(*(HWND *)(iStack_8 + 0x30),&tStack_58);
    iVar2 = iStack_38 - iStack_40 >> 1;
    if (iVar2 < 0) {
      iVar2 = iVar2 + (uint)((iStack_38 - iStack_40 & 1U) != 0);
    }
    iVar3 = iStack_3c - iStack_44 >> 1;
    if (iVar3 < 0) {
      iVar3 = iVar3 + (uint)((iStack_3c - iStack_44 & 1U) != 0);
    }
    SetWindowPos(*(HWND *)(iStack_8 + 0x30),(HWND)0x0,iVar3 + iStack_44,iVar2 + iStack_40,0,0,0x1d);
  }
  puStack_14 = (undefined4 *)FUN_0044d1a8(0);
  uStack_20 = FUN_0044d0c4();
  uVar1 = FUN_00455344(iStack_8);
  if ((char)uVar1 != '\0') {
    param_4 = param_4 | 0x100000;
  }
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffff80;
  iStack_c = MessageBoxA(*(HWND *)(iStack_8 + 0x30),param_2,param_3,param_4);
  *in_FS_OFFSET = uVar1;
  if (iStack_18 != iStack_1c) {
    iVar2 = tStack_58.bottom - tStack_58.top >> 1;
    if (iVar2 < 0) {
      iVar2 = iVar2 + (uint)((tStack_58.bottom - tStack_58.top & 1U) != 0);
    }
    iVar3 = tStack_58.right - tStack_58.left >> 1;
    if (iVar3 < 0) {
      iVar3 = iVar3 + (uint)((tStack_58.right - tStack_58.left & 1U) != 0);
    }
    SetWindowPos(*(HWND *)(iStack_8 + 0x30),(HWND)0x0,iVar3 + tStack_58.left,iVar2 + tStack_58.top,0
                 ,0,0x1d);
  }
  FUN_0044d25c(puStack_14);
  SetActiveWindow(pHStack_10);
  FUN_0044d0cc(uStack_20);
  return;
}


