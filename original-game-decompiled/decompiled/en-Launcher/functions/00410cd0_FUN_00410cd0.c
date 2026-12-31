
/* ==== FUN_00410cd0 @ 00410cd0 ==== 
 * signature: uint __register FUN_00410cd0(VARIANTARG * param_1)
 * body: 00410cd0-00410d02;00410d57-00410f26;00410f7b-004110db
 */

uint FUN_00410cd0(VARIANTARG *param_1)

{
  ushort uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  uint extraout_EDX_02;
  uint extraout_EDX_03;
  uint extraout_EDX_04;
  uint extraout_EDX_05;
  uint extraout_EDX_06;
  uint extraout_EDX_07;
  uint extraout_EDX_08;
  uint extraout_EDX_09;
  uint extraout_EDX_10;
  uint extraout_EDX_11;
  uint extraout_EDX_12;
  uint extraout_EDX_13;
  uint extraout_EDX_14;
  uint extraout_EDX_15;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  ULONG local_14;
  uint local_10;
  VARIANTARG *local_8;
  
  puStack_24 = &stack0xfffffffc;
  pcStack_28 = thunk_FUN_00403918;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  uVar1 = (param_1->n1).n2.vt;
  local_8 = param_1;
  switch(uVar1) {
  case 0:
    local_14 = 0;
    local_10 = 0;
    puStack_24 = &stack0xfffffffc;
    break;
  case 1:
    puStack_24 = &stack0xfffffffc;
    if (DAT_00482318 != '\0') {
      puStack_24 = &stack0xfffffffc;
      FUN_0040f070(CONCAT22((short)((uint)param_1 >> 0x10),1),0x14);
    }
    local_14 = 0;
    local_10 = 0;
    break;
  case 2:
    local_14 = (ULONG)*(short *)((int)&param_1->n1 + 8);
    local_10 = (int)local_14 >> 0x1f;
    puStack_24 = &stack0xfffffffc;
    break;
  case 3:
    local_14 = *(uint *)((int)&param_1->n1 + 8);
    local_10 = (int)local_14 >> 0x1f;
    puStack_24 = &stack0xfffffffc;
    break;
  case 4:
    puStack_24 = &stack0xfffffffc;
    local_14 = FUN_00402b20();
    local_10 = extraout_EDX;
    break;
  case 5:
    puStack_24 = &stack0xfffffffc;
    local_14 = FUN_00402b20();
    local_10 = extraout_EDX_00;
    break;
  case 6:
    puStack_24 = &stack0xfffffffc;
    local_14 = FUN_00402b20();
    local_10 = extraout_EDX_01;
    break;
  case 7:
    puStack_24 = &stack0xfffffffc;
    local_14 = FUN_00402b20();
    local_10 = extraout_EDX_02;
    break;
  case 8:
    puStack_24 = &stack0xfffffffc;
    local_14 = FUN_00410b18(param_1);
    local_10 = extraout_EDX_03;
    break;
  case 9:
  case 0xd:
    puStack_24 = &stack0xfffffffc;
    local_14 = FUN_00410a6c(param_1);
    local_10 = extraout_EDX_05;
    break;
  default:
    if (uVar1 == 0x100) {
      puStack_24 = &stack0xfffffffc;
      local_14 = FUN_00410b18(param_1);
      local_10 = extraout_EDX_06;
    }
    else if (uVar1 == 0x101) {
      puStack_24 = &stack0xfffffffc;
      local_14 = FUN_00410c18(param_1);
      local_10 = extraout_EDX_07;
    }
    else if ((uVar1 & 0x4000) == 0) {
      puStack_24 = &stack0xfffffffc;
      iVar3 = FUN_00410c84((undefined2 *)param_1,&local_14);
      if ((char)iVar3 == '\0') {
        local_14 = FUN_00410a6c(local_8);
        local_10 = extraout_EDX_15;
      }
    }
    else {
      switch(uVar1 & 0xbfff) {
      default:
        puStack_24 = &stack0xfffffffc;
        local_14 = FUN_00410a6c(param_1);
        local_10 = extraout_EDX_14;
        break;
      case 2:
        local_14 = (ULONG)**(short **)((int)&param_1->n1 + 8);
        local_10 = (int)local_14 >> 0x1f;
        puStack_24 = &stack0xfffffffc;
        break;
      case 3:
        local_14 = **(uint **)((int)&param_1->n1 + 8);
        local_10 = (int)local_14 >> 0x1f;
        puStack_24 = &stack0xfffffffc;
        break;
      case 4:
        puStack_24 = &stack0xfffffffc;
        local_14 = FUN_00402b20();
        local_10 = extraout_EDX_08;
        break;
      case 5:
        puStack_24 = &stack0xfffffffc;
        local_14 = FUN_00402b20();
        local_10 = extraout_EDX_09;
        break;
      case 6:
        puStack_24 = &stack0xfffffffc;
        local_14 = FUN_00402b20();
        local_10 = extraout_EDX_10;
        break;
      case 7:
        puStack_24 = &stack0xfffffffc;
        local_14 = FUN_00402b20();
        local_10 = extraout_EDX_11;
        break;
      case 8:
        puStack_24 = &stack0xfffffffc;
        local_14 = FUN_00410b18(param_1);
        local_10 = extraout_EDX_12;
        break;
      case 0xb:
        local_14 = (ULONG)**(short **)((int)&param_1->n1 + 8);
        local_10 = (int)local_14 >> 0x1f;
        puStack_24 = &stack0xfffffffc;
        break;
      case 0xc:
        puStack_24 = &stack0xfffffffc;
        local_14 = FUN_00410cd0(*(VARIANTARG **)((int)&param_1->n1 + 8));
        local_10 = extraout_EDX_13;
        break;
      case 0x10:
        local_14 = (ULONG)**(char **)((int)&param_1->n1 + 8);
        local_10 = (int)local_14 >> 0x1f;
        puStack_24 = &stack0xfffffffc;
        break;
      case 0x11:
        local_14 = (ULONG)**(byte **)((int)&param_1->n1 + 8);
        local_10 = 0;
        puStack_24 = &stack0xfffffffc;
        break;
      case 0x12:
        local_14 = (ULONG)**(ushort **)((int)&param_1->n1 + 8);
        local_10 = 0;
        puStack_24 = &stack0xfffffffc;
        break;
      case 0x13:
        local_14 = **(uint **)((int)&param_1->n1 + 8);
        local_10 = 0;
        puStack_24 = &stack0xfffffffc;
        break;
      case 0x14:
        puVar2 = *(uint **)((int)&param_1->n1 + 8);
        local_14 = *puVar2;
        local_10 = puVar2[1];
        puStack_24 = &stack0xfffffffc;
      }
    }
    break;
  case 0xb:
    local_14 = (ULONG)*(short *)((int)&param_1->n1 + 8);
    local_10 = (int)local_14 >> 0x1f;
    puStack_24 = &stack0xfffffffc;
    break;
  case 0xc:
    local_14 = FUN_00410cd0(*(VARIANTARG **)((int)&param_1->n1 + 8));
    local_10 = extraout_EDX_04;
    break;
  case 0x10:
    local_14 = (ULONG)*(char *)((int)&param_1->n1 + 8);
    local_10 = (int)local_14 >> 0x1f;
    puStack_24 = &stack0xfffffffc;
    break;
  case 0x11:
    local_14 = (ULONG)*(byte *)((int)&param_1->n1 + 8);
    local_10 = 0;
    puStack_24 = &stack0xfffffffc;
    break;
  case 0x12:
    local_14 = (ULONG)*(ushort *)((int)&param_1->n1 + 8);
    local_10 = 0;
    puStack_24 = &stack0xfffffffc;
    break;
  case 0x13:
    local_14 = *(uint *)((int)&param_1->n1 + 8);
    local_10 = 0;
    puStack_24 = &stack0xfffffffc;
    break;
  case 0x14:
    local_14 = *(uint *)((int)&param_1->n1 + 8);
    local_10 = *(uint *)((int)&param_1->n1 + 0xc);
    puStack_24 = &stack0xfffffffc;
  }
  *in_FS_OFFSET = uStack_2c;
  uVar4 = FUN_00411103();
  return uVar4;
}


