
/* ==== FUN_004466ac @ 004466ac ==== 
 * signature: undefined __register FUN_004466ac(int param_1, HMENU param_2, byte param_3)
 * body: 004466ac-00446906
 */

void FUN_004466ac(int param_1,HMENU param_2,byte param_3)

{
  undefined1 *puVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  DWORD DVar6;
  LPCSTR pCVar7;
  UINT_PTR uIDNewItem;
  uint uVar8;
  int *in_FS_OFFSET;
  byte bVar9;
  int iStack_68;
  int iStack_5c;
  code *pcStack_58;
  undefined1 *puStack_54;
  int local_44;
  MENUITEMINFOA local_3d;
  byte local_d;
  undefined *local_c;
  byte local_5;
  
  puStack_54 = &stack0xfffffffc;
  local_44 = 0;
  local_c = (undefined *)0x0;
  pcStack_58 = thunk_FUN_00403bcc;
  iStack_5c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_5c;
  puVar1 = &stack0xfffffffc;
  local_5 = param_3;
  if (*(char *)(param_1 + 0x3e) == '\0') goto LAB_004468e9;
  FUN_00404260((int *)&local_c,*(int *)(param_1 + 0x30));
  iVar4 = FUN_00448628(param_1);
  if (iVar4 < 1) {
    if (*(short *)(param_1 + 0x60) != 0) {
      iVar4 = *(int *)(param_1 + 100);
      if ((iVar4 != 0) && (*(int *)(iVar4 + 100) == 0)) {
        uVar5 = FUN_00403604(*(int **)(iVar4 + 4),(int)&PTR_FUN_004455ec);
        if ((char)uVar5 != '\0') goto LAB_00446748;
      }
      FUN_00445d10(*(ushort *)(param_1 + 0x60),&local_44);
      iStack_68 = local_44;
      FUN_00404548((int *)&local_c,3);
    }
  }
  else {
    local_3d.hSubMenu = (HMENU)FUN_00446bbc(param_1);
  }
LAB_00446748:
  DVar6 = GetVersion();
  uVar3 = (ushort)DVar6 & 0xff;
  bVar9 = uVar3 == 4;
  if (uVar3 < 4) {
    FUN_004045d4(*(uint **)(param_1 + 0x30),(uint *)&DAT_0044692c);
    uVar8 = *(uint *)(&DAT_00482ca4 + (bVar9 & 0x7f) * 4) |
            *(uint *)(&DAT_00482c98 + (uint)*(byte *)(param_1 + 0x48) * 4) |
            *(uint *)(&DAT_00482c88 + (uint)*(byte *)(param_1 + 0x38) * 4) |
            *(uint *)(&DAT_00482c90 + (uint)*(byte *)(param_1 + 0x39) * 4);
    iVar4 = FUN_00448628(param_1);
    if (iVar4 < 1) {
      pCVar7 = FUN_00404688(local_c);
      InsertMenuA(param_2,0xffffffff,uVar8 | 0x400,(uint)*(ushort *)(param_1 + 0x50),pCVar7);
      puVar1 = puStack_54;
    }
    else {
      pCVar7 = FUN_00404688(*(undefined **)(param_1 + 0x30));
      uIDNewItem = FUN_00446bbc(param_1);
      InsertMenuA(param_2,0xffffffff,uVar8 | 0x410,uIDNewItem,pCVar7);
      puVar1 = puStack_54;
    }
    goto LAB_004468e9;
  }
  local_3d.cbSize = 0x2c;
  local_3d.fMask = 0x3f;
  iVar4 = thunk_FUN_00448be8(param_1);
  if (iVar4 == 0) {
LAB_00446788:
    if (*(int *)(param_1 + 0x4c) != 0) {
      cVar2 = (**(code **)(**(int **)(param_1 + 0x4c) + 0x1c))();
      bVar9 = 1;
      if (cVar2 == '\0') goto LAB_0044679e;
    }
    local_d = 0;
    bVar9 = 1;
  }
  else {
    bVar9 = 0;
    if (*(char *)(iVar4 + 0x40) == '\0') {
      iVar4 = FUN_00448200(param_1);
      bVar9 = 0;
      if (iVar4 == 0) goto LAB_00446788;
    }
LAB_0044679e:
    local_d = 1;
  }
  FUN_004045d4(*(uint **)(param_1 + 0x30),(uint *)&DAT_0044692c);
  local_3d.fType =
       *(uint *)(&DAT_00482cd8 + (bVar9 & 0x7f) * 4) |
       *(uint *)(&DAT_00482cd0 + (uint)*(byte *)(param_1 + 0x3d) * 4) |
       *(uint *)(&DAT_00482cac + (uint)*(byte *)(param_1 + 0x48) * 4) |
       *(uint *)(&DAT_00482ce0 + (uint)local_5 * 4) | *(uint *)(&DAT_00482ce8 + (uint)local_d * 4);
  local_3d.fState =
       *(uint *)(&DAT_00482cb8 + (uint)*(byte *)(param_1 + 0x38) * 4) |
       *(uint *)(&DAT_00482cc8 + (uint)*(byte *)(param_1 + 0x39) * 4) |
       *(uint *)(&DAT_00482cc0 + (uint)*(byte *)(param_1 + 0x3a) * 4);
  local_3d.wID = (UINT)*(ushort *)(param_1 + 0x50);
  local_3d.hSubMenu = (HMENU)0x0;
  local_3d.hbmpChecked = (HBITMAP)0x0;
  local_3d.hbmpUnchecked = (HBITMAP)0x0;
  local_3d.dwTypeData = FUN_00404688(local_c);
  iVar4 = FUN_00448628(param_1);
  if (0 < iVar4) {
    local_3d.hSubMenu = (HMENU)FUN_00446bbc(param_1);
  }
  InsertMenuItemA(param_2,0xffffffff,-1,&local_3d);
  puVar1 = puStack_54;
LAB_004468e9:
  puStack_54 = puVar1;
  *in_FS_OFFSET = iStack_68;
  FUN_004041c8(&local_44);
  FUN_004041c8((int *)&local_c);
  return;
}


