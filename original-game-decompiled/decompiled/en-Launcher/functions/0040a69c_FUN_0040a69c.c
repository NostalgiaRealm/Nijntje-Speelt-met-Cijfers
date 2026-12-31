
/* ==== FUN_0040a69c @ 0040a69c ==== 
 * signature: undefined __register FUN_0040a69c(byte * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0040a69c-0040a77e;0040a7f8-0040ae1c
 */

void FUN_0040a69c(byte *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined1 *extraout_ECX_03;
  undefined1 *extraout_ECX_04;
  undefined1 *extraout_ECX_05;
  undefined1 *extraout_ECX_06;
  undefined1 *puVar6;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined4 extraout_ECX_11;
  undefined4 extraout_ECX_12;
  undefined4 extraout_ECX_13;
  undefined4 uVar7;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  undefined4 extraout_EDX_09;
  undefined4 extraout_EDX_10;
  undefined4 extraout_EDX_11;
  undefined4 extraout_EDX_12;
  byte bVar8;
  byte bVar9;
  byte *pbVar10;
  undefined4 *in_FS_OFFSET;
  undefined1 *puVar11;
  undefined4 uStack_40;
  code *pcStack_3c;
  code *pcStack_38;
  undefined4 *local_2c;
  undefined4 *local_28;
  byte local_23;
  char local_22;
  undefined1 local_21;
  ushort local_20;
  ushort local_1e;
  ushort local_1c;
  ushort local_1a;
  undefined1 local_17;
  ushort local_16;
  ushort local_14;
  ushort local_12;
  int local_10;
  byte local_9;
  byte *local_8;
  
  pcStack_38 = (code *)&stack0xfffffffc;
  local_2c = (undefined4 *)0x0;
  local_28 = (undefined4 *)0x0;
  pcStack_3c = thunk_FUN_00403bcc;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  local_8 = param_1;
  if ((param_1 != (byte *)0x0) && (*(int *)(param_4 + -0x108) < 2)) {
    *(int *)(param_4 + -0x108) = *(int *)(param_4 + -0x108) + 1;
    local_17 = 0;
    local_21 = 0;
    local_22 = '\0';
    bVar9 = 0x20;
    local_8 = param_1;
    while (bVar1 = *local_8, bVar1 != 0) {
      local_9 = bVar1;
      if ((*(byte *)((int)&DAT_0048210c + ((int)(uint)bVar1 >> 3)) >> (bVar1 & 7) & 1) == 0) {
        pbVar4 = (byte *)FUN_0040ccb4((LPCSTR)local_8);
        bVar1 = local_9;
        if ((byte)(local_9 + 0x9f) < 0x1a) {
          bVar1 = local_9 - 0x20;
        }
        bVar8 = bVar9;
        if ((((byte)(bVar1 + 0xbf) < 0x1a) && (bVar8 = bVar1, bVar1 == 0x4d)) && (bVar9 == 0x48)) {
          bVar1 = 0x4e;
          bVar8 = bVar1;
        }
        bVar9 = bVar8;
        local_8 = pbVar4;
        switch(bVar1) {
        case 0x22:
        case 0x27:
          uVar7 = extraout_ECX_00;
          while( true ) {
            bVar1 = *local_8;
            if ((bVar1 == 0) || (bVar1 == local_9)) break;
            if ((*(byte *)((int)&DAT_0048210c + ((int)(uint)bVar1 >> 3)) >> (bVar1 & 7) & 1) == 0) {
              local_8 = local_8 + 1;
            }
            else {
              local_8 = (byte *)FUN_0040ccb4((LPCSTR)local_8);
              uVar7 = extraout_ECX_13;
            }
          }
          FUN_0040a2d8((undefined4 *)pbVar4,(int)local_8 - (int)pbVar4,uVar7,param_4);
          if (*local_8 != 0) {
            local_8 = local_8 + 1;
          }
          break;
        default:
          FUN_0040a2d8((undefined4 *)&local_9,1,extraout_ECX_00,param_4);
          break;
        case 0x2f:
          if (DAT_0048468d != '\0') {
            FUN_0040a2d8((undefined4 *)&DAT_0048468d,1,extraout_ECX_00,param_4);
          }
          break;
        case 0x3a:
          if (DAT_00484698 != '\0') {
            FUN_0040a2d8((undefined4 *)&DAT_00484698,1,extraout_ECX_00,param_4);
          }
          break;
        case 0x41:
          FUN_0040a3ec();
          pbVar4 = local_8;
          pbVar10 = local_8 + -1;
          iVar5 = FUN_0040913c((char *)pbVar10,"AM/PM",5);
          if (iVar5 == 0) {
            if (0xb < local_1a) {
              pbVar10 = pbVar4 + 2;
            }
            FUN_0040a2d8((undefined4 *)pbVar10,2,extraout_ECX_07,param_4);
            local_22 = '\x01';
            local_8 = local_8 + 4;
          }
          else {
            iVar5 = FUN_0040913c((char *)pbVar10,"A/P",3);
            if (iVar5 == 0) {
              if (0xb < local_1a) {
                pbVar10 = pbVar4 + 1;
              }
              FUN_0040a2d8((undefined4 *)pbVar10,1,extraout_ECX_08,param_4);
              local_22 = '\x01';
              local_8 = local_8 + 2;
            }
            else {
              iVar5 = FUN_0040913c((char *)pbVar10,"AMPM",4);
              if (iVar5 == 0) {
                if (local_1a < 0xc) {
                  FUN_0040a31c(DAT_0048469c,extraout_EDX_06,extraout_ECX_09,param_4);
                }
                else {
                  FUN_0040a31c(DAT_004846a0,extraout_EDX_06,extraout_ECX_09,param_4);
                }
                local_22 = '\x01';
                local_8 = local_8 + 3;
              }
              else {
                iVar5 = FUN_0040913c((char *)pbVar10,"AAAA",4);
                if (iVar5 == 0) {
                  puVar6 = &stack0xfffffffc;
                  FUN_0040a3b4();
                  iVar5 = param_4;
                  uVar3 = FUN_0040a29c(param_4,extraout_EDX_07,puVar6,*(undefined4 *)(param_4 + 8),
                                       *(undefined4 *)(param_4 + 0xc));
                  FUN_0040a31c(*(undefined4 **)(&DAT_00484724 + (uVar3 & 0xffff) * 4),
                               extraout_EDX_08,extraout_ECX_10,iVar5);
                  local_8 = local_8 + 3;
                }
                else {
                  iVar5 = FUN_0040913c((char *)pbVar10,"AAA",3);
                  if (iVar5 == 0) {
                    puVar6 = &stack0xfffffffc;
                    FUN_0040a3b4();
                    iVar5 = param_4;
                    uVar3 = FUN_0040a29c(param_4,extraout_EDX_09,puVar6,*(undefined4 *)(param_4 + 8)
                                         ,*(undefined4 *)(param_4 + 0xc));
                    FUN_0040a31c(*(undefined4 **)(&DAT_00484708 + (uVar3 & 0xffff) * 4),
                                 extraout_EDX_10,extraout_ECX_12,iVar5);
                    local_8 = local_8 + 2;
                  }
                  else {
                    FUN_0040a2d8((undefined4 *)&local_9,1,extraout_ECX_11,param_4);
                  }
                }
              }
            }
          }
          break;
        case 0x43:
          puVar6 = &stack0xfffffffc;
          FUN_0040a388();
          FUN_0040a69c(DAT_00484690,extraout_EDX_11,puVar6,param_4);
          puVar6 = &stack0xfffffffc;
          FUN_0040a3ec();
          if (((local_1a != 0) || (local_1c != 0)) || (local_1e != 0)) {
            iVar5 = param_4;
            FUN_0040a2d8((undefined4 *)&DAT_0040ae4c,1,puVar6,param_4);
            FUN_0040a69c(DAT_004846a8,extraout_EDX_12,iVar5,param_4);
          }
          break;
        case 0x44:
          puVar6 = &stack0xfffffffc;
          FUN_0040a388();
          if (local_10 - 1U < 2) {
            puVar6 = &stack0xfffffffc;
            FUN_0040a3b4();
            FUN_0040a33c((uint)local_16,local_10,puVar6,param_4);
          }
          else if (local_10 == 3) {
            iVar5 = param_4;
            uVar3 = FUN_0040a29c(param_4,extraout_EDX_02,puVar6,*(undefined4 *)(param_4 + 8),
                                 *(undefined4 *)(param_4 + 0xc));
            FUN_0040a31c(*(undefined4 **)(&DAT_00484708 + (uVar3 & 0xffff) * 4),extraout_EDX_03,
                         extraout_ECX_01,iVar5);
          }
          else if (local_10 == 4) {
            iVar5 = param_4;
            uVar3 = FUN_0040a29c(param_4,extraout_EDX_02,puVar6,*(undefined4 *)(param_4 + 8),
                                 *(undefined4 *)(param_4 + 0xc));
            FUN_0040a31c(*(undefined4 **)(&DAT_00484724 + (uVar3 & 0xffff) * 4),extraout_EDX_04,
                         extraout_ECX_02,iVar5);
          }
          else if (local_10 == 5) {
            FUN_0040a69c(DAT_00484690,extraout_EDX_02,puVar6,param_4);
          }
          else {
            FUN_0040a69c(DAT_00484694,extraout_EDX_02,puVar6,param_4);
          }
          break;
        case 0x45:
          FUN_0040a388();
          puVar11 = &stack0xfffffffc;
          FUN_0040a3b4();
          puVar6 = &stack0xfffffffc;
          iVar5 = param_4;
          FUN_0040a594(local_10,(int *)&local_2c,puVar11,(int)&stack0xfffffffc);
          FUN_0040a31c(local_2c,extraout_EDX_00,puVar6,iVar5);
          break;
        case 0x47:
          FUN_0040a388();
          puVar11 = &stack0xfffffffc;
          FUN_0040a3b4();
          puVar6 = &stack0xfffffffc;
          iVar5 = param_4;
          FUN_0040a42c(local_10,(int *)&local_28,puVar11,(int)&stack0xfffffffc);
          FUN_0040a31c(local_28,extraout_EDX,puVar6,iVar5);
          break;
        case 0x48:
          FUN_0040a388();
          puVar6 = &stack0xfffffffc;
          FUN_0040a3ec();
          local_23 = 0;
          pbVar4 = local_8;
          while (bVar1 = *pbVar4, bVar1 != 0) {
            if ((*(byte *)((int)&DAT_0048210c + ((int)(uint)bVar1 >> 3)) >> (bVar1 & 7) & 1) == 0) {
              bVar1 = *pbVar4;
              if (bVar1 < 0x49) {
                if (bVar1 == 0x48) break;
                if ((bVar1 == 0x22) || (bVar1 == 0x27)) {
                  local_23 = local_23 ^ 1;
                }
                else if (bVar1 == 0x41) goto LAB_0040aa0e;
              }
              else if (bVar1 == 0x61) {
LAB_0040aa0e:
                if (local_23 == 0) {
                  iVar5 = FUN_0040913c((char *)pbVar4,"AM/PM",5);
                  puVar6 = extraout_ECX_04;
                  if (((iVar5 == 0) ||
                      (iVar5 = FUN_0040913c((char *)pbVar4,"A/P",3), puVar6 = extraout_ECX_05,
                      iVar5 == 0)) ||
                     (iVar5 = FUN_0040913c((char *)pbVar4,"AMPM",4), puVar6 = extraout_ECX_06,
                     iVar5 == 0)) {
                    local_22 = '\x01';
                  }
                  break;
                }
              }
              else if (bVar1 == 0x68) break;
              pbVar4 = pbVar4 + 1;
            }
            else {
              pbVar4 = (byte *)FUN_0040ccb4((LPCSTR)pbVar4);
              puVar6 = extraout_ECX_03;
            }
          }
          uVar2 = local_1a;
          if (local_22 != '\0') {
            if (local_1a == 0) {
              uVar2 = 0xc;
            }
            else if (0xc < local_1a) {
              uVar2 = local_1a - 0xc;
            }
          }
          if (2 < local_10) {
            local_10 = 2;
          }
          FUN_0040a33c((uint)uVar2,local_10,puVar6,param_4);
          break;
        case 0x4d:
          FUN_0040a388();
          puVar6 = &stack0xfffffffc;
          FUN_0040a3b4();
          if (local_10 - 1U < 2) {
            FUN_0040a33c((uint)local_14,local_10,puVar6,param_4);
          }
          else if (local_10 - 1U == 2) {
            FUN_0040a31c((undefined4 *)(&DAT_004846a8)[local_14],extraout_EDX_01,puVar6,param_4);
          }
          else {
            FUN_0040a31c(*(undefined4 **)(&DAT_004846d8 + (uint)local_14 * 4),extraout_EDX_01,puVar6
                         ,param_4);
          }
          break;
        case 0x4e:
          FUN_0040a388();
          puVar6 = &stack0xfffffffc;
          FUN_0040a3ec();
          if (2 < local_10) {
            local_10 = 2;
          }
          FUN_0040a33c((uint)local_1c,local_10,puVar6,param_4);
          break;
        case 0x53:
          FUN_0040a388();
          puVar6 = &stack0xfffffffc;
          FUN_0040a3ec();
          if (2 < local_10) {
            local_10 = 2;
          }
          FUN_0040a33c((uint)local_1e,local_10,puVar6,param_4);
          break;
        case 0x54:
          puVar6 = &stack0xfffffffc;
          FUN_0040a388();
          if (local_10 == 1) {
            FUN_0040a69c(DAT_004846a4,extraout_EDX_05,puVar6,param_4);
          }
          else {
            FUN_0040a69c(DAT_004846a8,extraout_EDX_05,puVar6,param_4);
          }
          break;
        case 0x59:
          FUN_0040a388();
          puVar6 = &stack0xfffffffc;
          FUN_0040a3b4();
          if (local_10 < 3) {
            FUN_0040a33c((uint)local_12 % 100,2,100,param_4);
          }
          else {
            FUN_0040a33c((uint)local_12,4,puVar6,param_4);
          }
          break;
        case 0x5a:
          FUN_0040a388();
          puVar6 = &stack0xfffffffc;
          FUN_0040a3ec();
          if (3 < local_10) {
            local_10 = 3;
          }
          FUN_0040a33c((uint)local_20,local_10,puVar6,param_4);
        }
      }
      else {
        iVar5 = param_4;
        uVar3 = FUN_0040cc94((LPCSTR)local_8);
        FUN_0040a2d8((undefined4 *)local_8,uVar3,extraout_ECX,iVar5);
        local_8 = (byte *)FUN_0040ccb4((LPCSTR)local_8);
        bVar9 = 0x20;
      }
    }
    *(int *)(param_4 + -0x108) = *(int *)(param_4 + -0x108) + -1;
  }
  *in_FS_OFFSET = uStack_40;
  pcStack_38 = FUN_0040ae24;
  pcStack_3c = (code *)0x40ae1c;
  FUN_004041ec((int *)&local_2c,2);
  return;
}


