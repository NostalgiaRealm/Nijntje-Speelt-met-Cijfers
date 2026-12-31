
/* ==== FUN_0045caa8 @ 0045caa8 ==== 
 * signature: undefined4 __register FUN_0045caa8(int param_1, int * param_2)
 * body: 0045caa8-0045cf0b
 */

undefined4 FUN_0045caa8(int param_1,int *param_2)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  byte bVar14;
  int local_58;
  int local_48;
  int local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;
  int local_28;
  int local_24;
  int local_20 [4];
  
  bVar14 = 0;
  iVar1 = *(int *)(param_1 + 0x1bc);
  if (((*(int *)(param_1 + 0x114) == 0) || (*(int *)(iVar1 + 0x24) != 0)) ||
     (iVar5 = FUN_0045ca38(param_1), iVar5 != 0)) {
    if (*(int *)(iVar1 + 8) == 0) {
      local_34 = **(undefined4 **)(param_1 + 0x18);
      local_30 = (*(undefined4 **)(param_1 + 0x18))[1];
      uVar12 = *(uint *)(iVar1 + 0xc);
      iVar5 = *(int *)(iVar1 + 0x10);
      piVar11 = (int *)(iVar1 + 0x14);
      piVar13 = local_20;
      for (iVar9 = 4; iVar9 != 0; iVar9 = iVar9 + -1) {
        *piVar13 = *piVar11;
        piVar11 = piVar11 + (uint)bVar14 * -2 + 1;
        piVar13 = piVar13 + (uint)bVar14 * -2 + 1;
      }
      local_38 = (int *)(param_1 + 0x168);
      local_3c = (int *)(iVar1 + 0x48);
      local_40 = param_2;
      local_24 = param_1;
      for (local_58 = 0; local_58 < *(int *)(param_1 + 0x164); local_58 = local_58 + 1) {
        puVar2 = (undefined2 *)*local_40;
        iVar9 = *local_3c;
        iVar3 = local_3c[10];
        if (iVar5 < 8) {
          iVar5 = FUN_0045c7f4(&local_34,uVar12,iVar5,0);
          if (iVar5 == 0) {
            return 0;
          }
          iVar5 = local_28;
          uVar12 = local_2c;
          if (7 < local_28) goto LAB_0045cbb1;
          iVar10 = 1;
LAB_0045cbe1:
          uVar7 = FUN_0045c940(&local_34,uVar12,iVar5,iVar10,iVar9);
          iVar5 = local_28;
          uVar12 = local_2c;
          if ((int)uVar7 < 0) {
            return 0;
          }
        }
        else {
LAB_0045cbb1:
          uVar7 = (int)uVar12 >> ((char)iVar5 - 8U & 0x1f) & 0xff;
          iVar10 = *(int *)(iVar9 + 0x90 + uVar7 * 4);
          if (iVar10 == 0) {
            iVar10 = 9;
            goto LAB_0045cbe1;
          }
          uVar7 = (uint)*(byte *)(iVar9 + 0x490 + uVar7);
          iVar5 = iVar5 - iVar10;
        }
        uVar8 = 0;
        if (uVar7 != 0) {
          if ((iVar5 < (int)uVar7) &&
             (iVar9 = FUN_0045c7f4(&local_34,uVar12,iVar5,uVar7), iVar5 = local_28,
             uVar12 = local_2c, iVar9 == 0)) {
            return 0;
          }
          iVar5 = iVar5 - uVar7;
          uVar8 = (int)uVar12 >> ((byte)iVar5 & 0x1f) & (1 << ((byte)uVar7 & 0x1f)) - 1U;
          if ((int)uVar8 < *(int *)(&DAT_00482f54 + uVar7 * 4)) {
            uVar8 = *(int *)(&DAT_00482f94 + uVar7 * 4) + uVar8;
          }
        }
        if (local_3c[0x14] != 0) {
          iVar9 = local_20[*local_38];
          local_20[*local_38] = uVar8 + iVar9;
          *puVar2 = (short)(uVar8 + iVar9);
        }
        if (local_3c[0x1e] == 0) {
          iVar9 = 1;
          do {
            if (iVar5 < 8) {
              iVar5 = FUN_0045c7f4(&local_34,uVar12,iVar5,0);
              if (iVar5 == 0) {
                return 0;
              }
              iVar5 = local_28;
              uVar12 = local_2c;
              if (7 < local_28) goto LAB_0045cdf1;
              local_44 = 1;
LAB_0045ce2a:
              uVar7 = FUN_0045c940(&local_34,uVar12,iVar5,local_44,iVar3);
              iVar5 = local_28;
              uVar12 = local_2c;
              if ((int)uVar7 < 0) {
                return 0;
              }
            }
            else {
LAB_0045cdf1:
              uVar7 = (int)uVar12 >> ((char)iVar5 - 8U & 0x1f) & 0xff;
              iVar10 = *(int *)(iVar3 + 0x90 + uVar7 * 4);
              if (iVar10 == 0) {
                local_44 = 9;
                goto LAB_0045ce2a;
              }
              uVar7 = (uint)*(byte *)(iVar3 + 0x490 + uVar7);
              iVar5 = iVar5 - iVar10;
            }
            uVar8 = uVar7 & 0xf;
            if (uVar8 == 0) {
              if ((int)uVar7 >> 4 != 0xf) break;
              iVar9 = iVar9 + 0xf;
            }
            else {
              iVar9 = iVar9 + ((int)uVar7 >> 4);
              if ((iVar5 < (int)uVar8) &&
                 (iVar10 = FUN_0045c7f4(&local_34,uVar12,iVar5,uVar8), iVar5 = local_28,
                 uVar12 = local_2c, iVar10 == 0)) {
                return 0;
              }
              iVar5 = iVar5 - uVar8;
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < 0x40);
        }
        else {
          iVar9 = 1;
          do {
            if (iVar5 < 8) {
              iVar5 = FUN_0045c7f4(&local_34,uVar12,iVar5,0);
              if (iVar5 == 0) {
                return 0;
              }
              iVar5 = local_28;
              uVar12 = local_2c;
              if (7 < local_28) goto LAB_0045ccc6;
              local_48 = 1;
LAB_0045ccff:
              uVar7 = FUN_0045c940(&local_34,uVar12,iVar5,local_48,iVar3);
              iVar5 = local_28;
              uVar12 = local_2c;
              if ((int)uVar7 < 0) {
                return 0;
              }
            }
            else {
LAB_0045ccc6:
              uVar7 = (int)uVar12 >> ((char)iVar5 - 8U & 0x1f) & 0xff;
              iVar10 = *(int *)(iVar3 + 0x90 + uVar7 * 4);
              if (iVar10 == 0) {
                local_48 = 9;
                goto LAB_0045ccff;
              }
              uVar7 = (uint)*(byte *)(iVar3 + 0x490 + uVar7);
              iVar5 = iVar5 - iVar10;
            }
            uVar8 = uVar7 & 0xf;
            if (uVar8 == 0) {
              if ((int)uVar7 >> 4 != 0xf) break;
              iVar9 = iVar9 + 0xf;
            }
            else {
              iVar9 = iVar9 + ((int)uVar7 >> 4);
              if ((iVar5 < (int)uVar8) &&
                 (iVar10 = FUN_0045c7f4(&local_34,uVar12,iVar5,uVar8), iVar5 = local_28,
                 uVar12 = local_2c, iVar10 == 0)) {
                return 0;
              }
              iVar5 = iVar5 - uVar8;
              uVar7 = (int)uVar12 >> ((byte)iVar5 & 0x1f) & (1 << (sbyte)uVar8) - 1U;
              if ((int)uVar7 < *(int *)(&DAT_00482f54 + uVar8 * 4)) {
                uVar7 = *(int *)(&DAT_00482f94 + uVar8 * 4) + uVar7;
              }
              puVar2[(&DAT_004831a0)[iVar9]] = (short)uVar7;
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < 0x40);
        }
        local_38 = local_38 + 1;
        local_3c = local_3c + 1;
        local_40 = local_40 + 1;
      }
      puVar4 = *(undefined4 **)(param_1 + 0x18);
      *puVar4 = local_34;
      puVar4[1] = local_30;
      *(uint *)(iVar1 + 0xc) = uVar12;
      *(int *)(iVar1 + 0x10) = iVar5;
      piVar11 = local_20;
      piVar13 = (int *)(iVar1 + 0x14);
      for (iVar5 = 4; iVar5 != 0; iVar5 = iVar5 + -1) {
        *piVar13 = *piVar11;
        piVar11 = piVar11 + (uint)bVar14 * -2 + 1;
        piVar13 = piVar13 + (uint)bVar14 * -2 + 1;
      }
    }
    *(int *)(iVar1 + 0x24) = *(int *)(iVar1 + 0x24) + -1;
    uVar6 = 1;
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}


