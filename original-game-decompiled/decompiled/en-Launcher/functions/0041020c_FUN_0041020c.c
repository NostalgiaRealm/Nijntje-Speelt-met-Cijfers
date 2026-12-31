
/* ==== FUN_0041020c @ 0041020c ==== 
 * signature: uint __register FUN_0041020c(VARIANTARG * param_1)
 * body: 0041020c-0041023e;00410293-00410462;004104b7-0041062c
 */

uint FUN_0041020c(VARIANTARG *param_1)

{
  ushort uVar1;
  uint *puVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  int extraout_EDX_03;
  int extraout_EDX_04;
  int extraout_EDX_05;
  int extraout_EDX_06;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  ULONG local_c;
  VARIANTARG *local_8;
  
  puStack_1c = &stack0xfffffffc;
  pcStack_20 = thunk_FUN_00403918;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  uVar1 = (param_1->n1).n2.vt;
  local_8 = param_1;
  switch(uVar1) {
  case 0:
    local_c = 0;
    puVar3 = &stack0xfffffffc;
    break;
  case 1:
    puStack_1c = &stack0xfffffffc;
    if (DAT_00482318 != '\0') {
      puStack_1c = &stack0xfffffffc;
      FUN_0040f070(CONCAT22((short)((uint)param_1 >> 0x10),1),3);
    }
    local_c = 0;
    puVar3 = puStack_1c;
    break;
  case 2:
    local_c = (ULONG)*(short *)((int)&param_1->n1 + 8);
    puVar3 = &stack0xfffffffc;
    break;
  case 3:
    local_c = *(uint *)((int)&param_1->n1 + 8);
    puVar3 = &stack0xfffffffc;
    break;
  case 4:
    puStack_1c = &stack0xfffffffc;
    local_c = FUN_00402b20();
    puVar3 = puStack_1c;
    if ((int)local_c >> 0x1f != extraout_EDX) {
      local_c = thunk_FUN_00402838(local_c);
      puVar3 = puStack_1c;
    }
    break;
  case 5:
    puStack_1c = &stack0xfffffffc;
    local_c = FUN_00402b20();
    puVar3 = puStack_1c;
    if ((int)local_c >> 0x1f != extraout_EDX_00) {
      local_c = thunk_FUN_00402838(local_c);
      puVar3 = puStack_1c;
    }
    break;
  case 6:
    puStack_1c = &stack0xfffffffc;
    local_c = FUN_00402b20();
    puVar3 = puStack_1c;
    if ((int)local_c >> 0x1f != extraout_EDX_01) {
      local_c = thunk_FUN_00402838(local_c);
      puVar3 = puStack_1c;
    }
    break;
  case 7:
    puStack_1c = &stack0xfffffffc;
    local_c = FUN_00402b20();
    puVar3 = puStack_1c;
    if ((int)local_c >> 0x1f != extraout_EDX_02) {
      local_c = thunk_FUN_00402838(local_c);
      puVar3 = puStack_1c;
    }
    break;
  case 8:
    puStack_1c = &stack0xfffffffc;
    local_c = FUN_00410074(param_1);
    puVar3 = puStack_1c;
    break;
  case 9:
  case 0xd:
    puStack_1c = &stack0xfffffffc;
    local_c = FUN_00410128((undefined2 *)param_1);
    puVar3 = puStack_1c;
    break;
  default:
    if (uVar1 == 0x100) {
      puStack_1c = &stack0xfffffffc;
      local_c = FUN_00410074(param_1);
      puVar3 = puStack_1c;
    }
    else if (uVar1 == 0x101) {
      puStack_1c = &stack0xfffffffc;
      local_c = FUN_00410164(param_1);
      puVar3 = puStack_1c;
    }
    else if ((uVar1 & 0x4000) == 0) {
      puStack_1c = &stack0xfffffffc;
      iVar4 = FUN_004101c8((undefined2 *)param_1,&local_c);
      puVar3 = puStack_1c;
      if ((char)iVar4 == '\0') {
        local_c = FUN_00410128((undefined2 *)local_8);
        puVar3 = puStack_1c;
      }
    }
    else {
      switch(uVar1 & 0xbfff) {
      default:
        puStack_1c = &stack0xfffffffc;
        local_c = FUN_00410128((undefined2 *)param_1);
        puVar3 = puStack_1c;
        break;
      case 2:
        local_c = (ULONG)**(short **)((int)&param_1->n1 + 8);
        puVar3 = &stack0xfffffffc;
        break;
      case 3:
        local_c = **(uint **)((int)&param_1->n1 + 8);
        puVar3 = &stack0xfffffffc;
        break;
      case 4:
        puStack_1c = &stack0xfffffffc;
        local_c = FUN_00402b20();
        puVar3 = puStack_1c;
        if ((int)local_c >> 0x1f != extraout_EDX_03) {
          local_c = thunk_FUN_00402838(local_c);
          puVar3 = puStack_1c;
        }
        break;
      case 5:
        puStack_1c = &stack0xfffffffc;
        local_c = FUN_00402b20();
        puVar3 = puStack_1c;
        if ((int)local_c >> 0x1f != extraout_EDX_04) {
          local_c = thunk_FUN_00402838(local_c);
          puVar3 = puStack_1c;
        }
        break;
      case 6:
        puStack_1c = &stack0xfffffffc;
        local_c = FUN_00402b20();
        puVar3 = puStack_1c;
        if ((int)local_c >> 0x1f != extraout_EDX_05) {
          local_c = thunk_FUN_00402838(local_c);
          puVar3 = puStack_1c;
        }
        break;
      case 7:
        puStack_1c = &stack0xfffffffc;
        local_c = FUN_00402b20();
        puVar3 = puStack_1c;
        if ((int)local_c >> 0x1f != extraout_EDX_06) {
          local_c = thunk_FUN_00402838(local_c);
          puVar3 = puStack_1c;
        }
        break;
      case 8:
        puStack_1c = &stack0xfffffffc;
        local_c = FUN_00410074(param_1);
        puVar3 = puStack_1c;
        break;
      case 0xb:
        local_c = (ULONG)**(short **)((int)&param_1->n1 + 8);
        puVar3 = &stack0xfffffffc;
        break;
      case 0xc:
        puStack_1c = &stack0xfffffffc;
        local_c = FUN_0041020c(*(VARIANTARG **)((int)&param_1->n1 + 8));
        puVar3 = puStack_1c;
        break;
      case 0x10:
        local_c = (ULONG)**(char **)((int)&param_1->n1 + 8);
        puVar3 = &stack0xfffffffc;
        break;
      case 0x11:
        local_c = (ULONG)**(byte **)((int)&param_1->n1 + 8);
        puVar3 = &stack0xfffffffc;
        break;
      case 0x12:
        local_c = (ULONG)**(ushort **)((int)&param_1->n1 + 8);
        puVar3 = &stack0xfffffffc;
        break;
      case 0x13:
        local_c = **(uint **)((int)&param_1->n1 + 8);
        puVar3 = &stack0xfffffffc;
        if ((int)local_c < 0) {
          puStack_1c = &stack0xfffffffc;
          local_c = thunk_FUN_00402838(local_c);
          puVar3 = puStack_1c;
        }
        break;
      case 0x14:
        puVar2 = *(uint **)((int)&param_1->n1 + 8);
        local_c = *puVar2;
        puVar3 = &stack0xfffffffc;
        if ((int)local_c >> 0x1f != puVar2[1]) {
          puStack_1c = &stack0xfffffffc;
          local_c = thunk_FUN_00402838(local_c);
          puVar3 = puStack_1c;
        }
      }
    }
    break;
  case 0xb:
    local_c = (ULONG)*(short *)((int)&param_1->n1 + 8);
    puVar3 = &stack0xfffffffc;
    break;
  case 0xc:
    puStack_1c = &stack0xfffffffc;
    local_c = FUN_0041020c(*(VARIANTARG **)((int)&param_1->n1 + 8));
    puVar3 = puStack_1c;
    break;
  case 0x10:
    local_c = (ULONG)*(char *)((int)&param_1->n1 + 8);
    puVar3 = &stack0xfffffffc;
    break;
  case 0x11:
    local_c = (ULONG)*(byte *)((int)&param_1->n1 + 8);
    puVar3 = &stack0xfffffffc;
    break;
  case 0x12:
    local_c = (ULONG)*(ushort *)((int)&param_1->n1 + 8);
    puVar3 = &stack0xfffffffc;
    break;
  case 0x13:
    local_c = *(uint *)((int)&param_1->n1 + 8);
    puVar3 = &stack0xfffffffc;
    if ((int)local_c < 0) {
      puStack_1c = &stack0xfffffffc;
      local_c = thunk_FUN_00402838(local_c);
      puVar3 = puStack_1c;
    }
    break;
  case 0x14:
    local_c = *(uint *)((int)&param_1->n1 + 8);
    puVar3 = &stack0xfffffffc;
    if ((int)local_c >> 0x1f != *(int *)((int)&param_1->n1 + 0xc)) {
      local_c = thunk_FUN_00402838(local_c);
      puVar3 = puStack_1c;
    }
  }
  puStack_1c = puVar3;
  *in_FS_OFFSET = uStack_24;
  uVar5 = FUN_0041064b();
  return uVar5;
}


