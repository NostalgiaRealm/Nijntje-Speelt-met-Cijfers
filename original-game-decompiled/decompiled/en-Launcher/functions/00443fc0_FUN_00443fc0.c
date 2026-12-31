
/* ==== FUN_00443fc0 @ 00443fc0 ==== 
 * signature: undefined __register FUN_00443fc0(int * param_1, HIMAGELIST param_2, int param_3)
 * body: 00443fc0-0044411e
 */

void FUN_00443fc0(int *param_1,HIMAGELIST param_2,int param_3)

{
  int iVar1;
  HDC pHVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 uVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 uVar4;
  int i;
  undefined4 *in_FS_OFFSET;
  int iVar5;
  int iVar6;
  UINT UVar7;
  undefined4 uStack_5c;
  code *pcStack_58;
  code *pcStack_54;
  undefined4 uStack_50;
  code *pcStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  RECT local_2c;
  int *local_1c;
  int *local_18;
  int *local_14;
  int *local_10;
  HIMAGELIST local_c;
  int *local_8;
  
  uStack_44 = 0x443feb;
  local_c = param_2;
  local_8 = param_1;
  FUN_004165dc(0,0,param_1[0xd],&local_2c.left,param_1[0xc]);
  FUN_00444c54((int)local_8);
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  puStack_48 = (undefined1 *)0x44400d;
  local_10 = FUN_004257ec((int *)&PTR_FUN_0041fa30,'\x01',extraout_ECX);
  pcStack_4c = thunk_FUN_00403bcc;
  uStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_50;
  pcStack_54 = (code *)0x44402c;
  puStack_48 = &stack0xfffffffc;
  (**(code **)(*local_10 + 0x34))(local_10,local_8[0xc]);
  pcStack_54 = (code *)0x44403a;
  (**(code **)(*local_10 + 0x40))(local_10,local_8[0xd]);
  pcStack_54 = (code *)0x444046;
  local_14 = FUN_004257ec((int *)&PTR_FUN_0041fa30,'\x01',extraout_ECX_00);
  pcStack_58 = thunk_FUN_00403bcc;
  uStack_5c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_5c;
  pcStack_54 = (code *)&stack0xfffffffc;
  FUN_00426c10(local_14,CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX_01);
  (**(code **)(*local_14 + 0x34))(local_14,local_8[0xc]);
  (**(code **)(*local_14 + 0x40))(local_14,local_8[0xd]);
  iVar1 = ImageList_GetImageCount(local_c);
  if (-1 < iVar1 + -1) {
    i = 0;
    uVar3 = extraout_ECX_02;
    uVar4 = extraout_EDX_00;
    do {
      if ((param_3 == -1) || (i == param_3)) {
        local_18 = (int *)FUN_00425db4(local_10,uVar4,uVar3);
        FUN_00421500(local_18,&local_2c);
        UVar7 = 0;
        iVar6 = 0;
        iVar5 = 0;
        pHVar2 = (HDC)FUN_00421924(local_18);
        ImageList_Draw(local_c,i,pHVar2,iVar5,iVar6,UVar7);
        local_1c = (int *)FUN_00425db4(local_14,extraout_EDX_01,extraout_ECX_03);
        FUN_00421500(local_1c,&local_2c);
        UVar7 = 0x10;
        iVar6 = 0;
        iVar5 = 0;
        pHVar2 = (HDC)FUN_00421924(local_1c);
        ImageList_Draw(local_c,i,pHVar2,iVar5,iVar6,UVar7);
        FUN_00443b94(local_8,local_10,local_14);
        uVar3 = extraout_ECX_04;
        uVar4 = extraout_EDX_02;
      }
      i = i + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *in_FS_OFFSET = uStack_5c;
  pcStack_54 = FUN_00444126;
  pcStack_58 = (code *)0x44411e;
  FUN_00403478(local_14);
  return;
}


