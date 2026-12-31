
/* ==== FUN_00458b0c @ 00458b0c ==== 
 * signature: int * __register FUN_00458b0c(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00458b0c-00458ec5;00458f0d-00458f16
 */

int * FUN_00458b0c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  HPALETTE pHVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  uint uVar7;
  undefined4 *in_FS_OFFSET;
  undefined4 *puVar8;
  undefined4 uStack_2ec;
  code *pcStack_2e8;
  code *pcStack_2e4;
  undefined4 uStack_2d0;
  code *pcStack_2cc;
  undefined1 *puStack_2c8;
  undefined4 uStack_2c4;
  code *pcStack_2c0;
  undefined1 *puStack_2bc;
  undefined4 local_2ac [4];
  undefined4 local_29c [43];
  undefined4 local_1f0;
  char local_1ec;
  undefined4 local_1e8;
  int local_1e4 [2];
  int local_1dc;
  int local_1b8;
  int local_1a4;
  undefined4 local_19c;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_174;
  uint local_170;
  int local_164;
  int local_15c;
  uint local_158;
  int local_154;
  char local_11;
  int local_10;
  int *local_c;
  int *local_8;
  
  local_c = (int *)param_1[0xb];
  if (local_c == (int *)0x0) {
    puStack_2bc = (undefined1 *)0x458b3e;
    local_8 = param_1;
    piVar1 = FUN_004257ec((int *)&PTR_FUN_0041fa30,'\x01',param_3);
    local_8[0xb] = (int)piVar1;
    local_c = (int *)local_8[0xb];
    local_11 = '\x01';
    puStack_2bc = (undefined1 *)0x458b5f;
    FUN_00458344((int)local_8,local_29c);
    pcStack_2c0 = thunk_FUN_00403bcc;
    uStack_2c4 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_2c4;
    pcStack_2cc = thunk_FUN_00403a44;
    uStack_2d0 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_2d0;
    puStack_2c8 = &stack0xfffffffc;
    puStack_2bc = &stack0xfffffffc;
    FUN_004269c0(local_8[0xb],(HANDLE)0x0);
    if ((*(char *)((int)local_8 + 0x3e) == '\x01') || (local_1b8 == 1)) {
      FUN_00426d64((int *)local_8[0xb],3);
    }
    else {
      FUN_00426d64((int *)local_8[0xb],6);
    }
    pcStack_2e4 = (code *)0x458bce;
    FUN_004165dc(0,0,0,local_2ac,0);
    pcStack_2e4 = (code *)0x458be8;
    FUN_00403674(local_8,local_8,0);
    pcStack_2e8 = thunk_FUN_00403bcc;
    uStack_2ec = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_2ec;
    pHVar2 = (HPALETTE)local_8[0xe];
    pcStack_2e4 = (code *)&stack0xfffffffc;
    if (pHVar2 != (HPALETTE)0x0) {
      if (*(char *)((int)local_8 + 0x3e) == '\x01') {
        pcStack_2e4 = (code *)&stack0xfffffffc;
        FUN_00458a84((int)local_1e4,pHVar2);
        pHVar2 = FUN_0042557c((HPALETTE)local_8[0xe]);
        (**(code **)(*(int *)local_8[0xb] + 0x38))((int *)local_8[0xb],pHVar2);
        local_11 = '\0';
      }
      else {
        pcStack_2e4 = (code *)&stack0xfffffffc;
        DeleteObject(pHVar2);
        local_8[0xe] = 0;
      }
    }
    FUN_0045abac(local_1e4);
    piVar1 = (int *)local_8[0xb];
    FUN_004269c0((int)piVar1,(HANDLE)0x0);
    (**(code **)(*piVar1 + 0x40))(piVar1,local_174);
    (**(code **)(*piVar1 + 0x34))(piVar1,local_170);
    local_10 = FUN_00425f24(piVar1,0,extraout_ECX);
    iVar3 = FUN_00425f24(piVar1,1,extraout_ECX_00);
    uVar7 = iVar3 - local_10;
    if (((int)uVar7 < 1) || (iVar3 = local_164, (uVar7 & 3) != 0)) {
      iVar3 = 1;
    }
    if (local_1a4 != 0) {
      while (iVar5 = FUN_00459708(local_1e4), iVar5 != 2) {
        FUN_0045ae70(local_1e4,local_154);
        uVar6 = extraout_ECX_01;
        if ((((*(int *)(local_1dc + 0xc) == 0) && (local_15c != 0)) &&
            (uVar4 = FUN_00425ea0(local_8[0xb]), uVar6 = extraout_ECX_02, (char)uVar4 == '\x03')) &&
           (local_11 != '\0')) {
          uVar6 = FUN_004589dc((int)local_1e4);
          (**(code **)(*(int *)local_8[0xb] + 0x38))((int *)local_8[0xb],uVar6);
          *(undefined1 *)((int)local_8 + 0x22) = 1;
          uVar6 = extraout_ECX_03;
        }
        local_10 = FUN_00425f24((int *)local_8[0xb],0,uVar6);
        while (local_158 < local_170) {
          iVar5 = FUN_0045ad34(local_1e4,&local_10,iVar3);
          local_10 = local_10 + uVar7 * iVar5;
        }
        FUN_0045aed0(local_1e4);
      }
      local_19c = local_1f0;
      local_18c = local_1e8;
      if (local_1ec != '\0') {
        local_188 = 0xffffffff;
        local_15c = 0;
      }
      FUN_0045ae70(local_1e4,local_154);
      local_10 = FUN_00425f24((int *)local_8[0xb],0,extraout_ECX_04);
    }
    if (((local_1a4 == 0) || (local_1ec != '\0')) && ((local_15c != 0 && (local_11 != '\0')))) {
      uVar6 = FUN_004589dc((int)local_1e4);
      (**(code **)(*(int *)local_8[0xb] + 0x38))((int *)local_8[0xb],uVar6);
      *(undefined1 *)((int)local_8 + 0x22) = 1;
      local_10 = FUN_00425f24((int *)local_8[0xb],0,extraout_ECX_05);
    }
    while (local_158 < local_170) {
      iVar5 = FUN_0045ad34(local_1e4,&local_10,iVar3);
      local_10 = local_10 + uVar7 * iVar5;
    }
    if (local_1a4 != 0) {
      FUN_0045aed0(local_1e4);
    }
    FUN_0045981c(local_1e4);
    *in_FS_OFFSET = uStack_2ec;
    pcStack_2e4 = FUN_00458ecd;
    pcStack_2e8 = (code *)0x458e6c;
    iVar3 = FUN_0040276c();
    if (iVar3 == 0) {
      pcStack_2e8 = (code *)0x64;
    }
    else {
      pcStack_2e8 = (code *)0x0;
    }
    uStack_2ec = CONCAT31((int3)((uint)local_8 >> 8),*(undefined1 *)((int)local_8 + 0x22));
    FUN_004165dc(0,0,0,local_2ac,0);
    puVar8 = local_2ac;
    uVar6 = 0;
    FUN_00403674(local_8,local_8,CONCAT31((int3)((uint)extraout_ECX_06 >> 8),2));
    if (*(char *)((int)local_8 + 0x22) != '\0') {
      local_8 = (int *)(**(code **)(*local_8 + 0x10))(local_8,local_8,*local_8,uVar6,puVar8);
    }
    return local_8;
  }
  return local_c;
}


