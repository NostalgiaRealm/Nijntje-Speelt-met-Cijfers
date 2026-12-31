
/* ==== FUN_00452dd0 @ 00452dd0 ==== 
 * signature: undefined __register FUN_00452dd0(int * param_1)
 * body: 00452dd0-00452fb7
 */

void FUN_00452dd0(int *param_1)

{
  code *pcVar1;
  char cVar2;
  int *piVar3;
  HWND pHVar4;
  HWND pHVar5;
  undefined4 extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint uVar6;
  undefined4 uVar7;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_5c;
  code *pcStack_58;
  code *pcStack_54;
  undefined4 uStack_50;
  code *pcStack_4c;
  UINT UVar8;
  WPARAM WVar9;
  LPARAM LVar10;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  undefined4 *local_24;
  HWND local_20;
  undefined4 local_1c;
  undefined2 local_16;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int *local_8;
  
  puStack_30 = &stack0xfffffffc;
  local_24 = (undefined4 *)0x0;
  pcStack_34 = thunk_FUN_00403bcc;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  local_8 = param_1;
  FUN_004354a0();
  if (*(char *)((int)local_8 + 0x57) == '\0') {
    cVar2 = (**(code **)(*local_8 + 0x50))();
    if (((cVar2 != '\0') && ((*(byte *)(local_8 + 0xbd) & 8) == 0)) &&
       (*(char *)((int)local_8 + 0x22f) != '\x01')) goto LAB_00452e41;
  }
  FUN_004060dc((undefined4 *)PTR_PTR_004839a4,(int *)&local_24);
  piVar3 = FUN_0040c080((int *)&DAT_0041560c,'\x01',local_24);
  FUN_00403c04((int)piVar3);
LAB_00452e41:
  pHVar4 = GetCapture();
  if (pHVar4 != (HWND)0x0) {
    LVar10 = 0;
    WVar9 = 0;
    UVar8 = 0x1f;
    pHVar4 = GetCapture();
    pcStack_4c = (code *)0x452e5b;
    SendMessageA(pHVar4,UVar8,WVar9,LVar10);
  }
  ReleaseCapture();
  FUN_00455270(DAT_00484be0);
  *in_FS_OFFSET = &stack0xffffffbc;
  *(byte *)(local_8 + 0xbd) = *(byte *)(local_8 + 0xbd) | 8;
  local_20 = GetActiveWindow();
  local_14 = DAT_00482d24;
  FUN_00417a8c(*(int **)(DAT_00484be4 + 0x7c),0,*(int *)(DAT_00484be4 + 0x78));
  *(int **)(DAT_00484be4 + 0x78) = local_8;
  local_16 = *(undefined2 *)(DAT_00484be4 + 0x44);
  FUN_004542a0(DAT_00484be4,0);
  local_1c = *(undefined4 *)(DAT_00484be4 + 0x48);
  local_10 = FUN_0044d1a8(0);
  pcStack_4c = thunk_FUN_00403bcc;
  uStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_50;
  pcStack_54 = (code *)0x452ef8;
  FUN_00452d20(local_8,0,extraout_ECX);
  pcStack_58 = thunk_FUN_00403bcc;
  uStack_5c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_5c;
  LVar10 = 0;
  WVar9 = 0;
  UVar8 = 0xb000;
  pcStack_54 = (code *)&stack0xfffffffc;
  pHVar4 = (HWND)FUN_0043d40c(local_8);
  SendMessageA(pHVar4,UVar8,WVar9,LVar10);
  uVar7 = 0;
  local_8[0x93] = 0;
  uVar6 = extraout_ECX_00;
  do {
    FUN_00456124(DAT_00484be0,uVar7,uVar6);
    uVar6 = extraout_ECX_01;
    uVar7 = extraout_EDX;
    if (*(char *)(DAT_00484be0 + 0x9c) == '\0') {
      if (local_8[0x93] != 0) {
        FUN_00452c80(local_8);
        uVar6 = extraout_ECX_02;
        uVar7 = extraout_EDX_00;
      }
    }
    else {
      local_8[0x93] = 2;
    }
    local_c = local_8[0x93];
  } while (local_c == 0);
  LVar10 = 0;
  WVar9 = 0;
  UVar8 = 0xb001;
  pHVar4 = (HWND)FUN_0043d40c(local_8);
  SendMessageA(pHVar4,UVar8,WVar9,LVar10);
  pHVar4 = (HWND)FUN_0043d40c(local_8);
  pHVar5 = GetActiveWindow();
  pcVar1 = pcStack_54;
  if (pHVar4 != pHVar5) {
    local_20 = (HWND)0x0;
  }
  *in_FS_OFFSET = uStack_5c;
  pcStack_54 = FUN_00452fbf;
  pcStack_58 = (code *)0x452fb7;
  FUN_00452d18(local_8,uStack_5c,pcVar1);
  return;
}


