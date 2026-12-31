
/* ==== FUN_0045bf20 @ 0045bf20 ==== 
 * signature: undefined4 __register FUN_0045bf20(int * param_1, int * param_2)
 * body: 0045bf20-0045c34b
 */

undefined4 FUN_0045bf20(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  short *psVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  short local_14c;
  short local_148;
  int local_144;
  int local_140;
  int local_130;
  int *local_12c;
  int *local_128;
  undefined4 local_124;
  undefined4 local_120;
  uint local_11c;
  int local_118;
  int *local_114;
  int aiStack_110 [64];
  
  iVar1 = param_1[0x6f];
  iVar2 = param_1[0x65];
  uVar13 = 1 << ((byte)param_1[0x67] & 0x1f);
  uVar5 = -1 << ((byte)param_1[0x67] & 0x1f);
  if (((param_1[0x45] == 0) || (*(int *)(iVar1 + 0x28) != 0)) ||
     (iVar6 = FUN_0045b8ec((int)param_1), iVar6 != 0)) {
    if (*(int *)(iVar1 + 8) == 0) {
      local_124 = *(undefined4 *)param_1[6];
      local_120 = ((undefined4 *)param_1[6])[1];
      uVar15 = *(uint *)(iVar1 + 0xc);
      iVar6 = *(int *)(iVar1 + 0x10);
      local_140 = *(int *)(iVar1 + 0x14);
      iVar3 = *param_2;
      iVar11 = *(int *)(iVar1 + 0x3c);
      local_130 = 0;
      local_144 = param_1[100];
      local_14c = (short)uVar13;
      local_148 = (short)uVar5;
      local_114 = param_1;
      if (local_140 == 0) {
        local_128 = aiStack_110;
        local_12c = &DAT_004831a0 + local_144;
        for (; local_144 <= iVar2; local_144 = local_144 + 1) {
          if (iVar6 < 8) {
            iVar6 = FUN_0045c7f4(&local_124,uVar15,iVar6,0);
            if (iVar6 == 0) goto LAB_0045c316;
            iVar6 = local_118;
            uVar15 = local_11c;
            if (7 < local_118) goto LAB_0045c05c;
            iVar14 = 1;
LAB_0045c08c:
            uVar8 = FUN_0045c940(&local_124,uVar15,iVar6,iVar14,iVar11);
            iVar6 = local_118;
            uVar15 = local_11c;
            if ((int)uVar8 < 0) goto LAB_0045c316;
          }
          else {
LAB_0045c05c:
            uVar8 = (int)uVar15 >> ((char)iVar6 - 8U & 0x1f) & 0xff;
            iVar14 = *(int *)(iVar11 + 0x90 + uVar8 * 4);
            if (iVar14 == 0) {
              iVar14 = 9;
              goto LAB_0045c08c;
            }
            uVar8 = (uint)*(byte *)(iVar11 + 0x490 + uVar8);
            iVar6 = iVar6 - iVar14;
          }
          iVar14 = (int)uVar8 >> 4;
          if ((uVar8 & 0xf) == 0) {
            uVar8 = 0;
            if (iVar14 != 0xf) {
              local_140 = 1 << ((byte)iVar14 & 0x1f);
              if (iVar14 != 0) {
                if ((iVar6 < iVar14) &&
                   (iVar11 = FUN_0045c7f4(&local_124,uVar15,iVar6,iVar14), iVar6 = local_118,
                   uVar15 = local_11c, iVar11 == 0)) goto LAB_0045c316;
                iVar6 = iVar6 - iVar14;
                local_140 = local_140 + ((int)uVar15 >> ((byte)iVar6 & 0x1f) & local_140 - 1U);
              }
              break;
            }
          }
          else {
            if ((uVar8 & 0xf) != 1) {
              *(undefined4 *)(*param_1 + 0x14) = 0x76;
              (**(code **)(*param_1 + 4))(param_1,0xffffffff);
            }
            if ((iVar6 < 1) &&
               (iVar9 = FUN_0045c7f4(&local_124,uVar15,iVar6,1), iVar6 = local_118,
               uVar15 = local_11c, iVar9 == 0)) goto LAB_0045c316;
            iVar6 = iVar6 + -1;
            uVar8 = uVar5;
            if (((int)uVar15 >> ((byte)iVar6 & 0x1f) & 1U) != 0) {
              uVar8 = uVar13;
            }
          }
          do {
            psVar10 = (short *)(*local_12c * 2 + iVar3);
            if (*psVar10 == 0) {
              iVar14 = iVar14 + -1;
              if (iVar14 < 0) break;
            }
            else {
              if ((iVar6 < 1) &&
                 (iVar9 = FUN_0045c7f4(&local_124,uVar15,iVar6,1), iVar6 = local_118,
                 uVar15 = local_11c, iVar9 == 0)) goto LAB_0045c316;
              iVar6 = iVar6 + -1;
              if ((((int)uVar15 >> ((byte)iVar6 & 0x1f) & 1U) != 0) &&
                 (((int)*psVar10 & uVar13) == 0)) {
                if (*psVar10 < 0) {
                  *psVar10 = *psVar10 + local_148;
                }
                else {
                  *psVar10 = *psVar10 + local_14c;
                }
              }
            }
            local_144 = local_144 + 1;
            local_12c = local_12c + 1;
          } while (local_144 <= iVar2);
          if (uVar8 != 0) {
            iVar14 = *local_12c;
            *(short *)(iVar3 + iVar14 * 2) = (short)uVar8;
            *local_128 = iVar14;
            local_130 = local_130 + 1;
            local_128 = local_128 + 1;
          }
          local_12c = local_12c + 1;
        }
      }
      if (local_140 != 0) {
        for (; local_144 <= iVar2; local_144 = local_144 + 1) {
          psVar10 = (short *)((&DAT_004831a0)[local_144] * 2 + iVar3);
          if (*psVar10 != 0) {
            if ((iVar6 < 1) &&
               (iVar11 = FUN_0045c7f4(&local_124,uVar15,iVar6,1), iVar6 = local_118,
               uVar15 = local_11c, iVar11 == 0)) {
LAB_0045c316:
              piVar12 = aiStack_110 + local_130;
              for (; 0 < local_130; local_130 = local_130 + -1) {
                piVar12 = piVar12 + -1;
                *(undefined2 *)(iVar3 + *piVar12 * 2) = 0;
              }
              return 0;
            }
            iVar6 = iVar6 + -1;
            if ((((int)uVar15 >> ((byte)iVar6 & 0x1f) & 1U) != 0) && (((int)*psVar10 & uVar13) == 0)
               ) {
              if (*psVar10 < 0) {
                *psVar10 = *psVar10 + local_148;
              }
              else {
                *psVar10 = *psVar10 + local_14c;
              }
            }
          }
        }
        local_140 = local_140 + -1;
      }
      puVar4 = (undefined4 *)param_1[6];
      *puVar4 = local_124;
      puVar4[1] = local_120;
      *(uint *)(iVar1 + 0xc) = uVar15;
      *(int *)(iVar1 + 0x10) = iVar6;
      *(int *)(iVar1 + 0x14) = local_140;
    }
    uVar7 = 1;
    *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + -1;
  }
  else {
    uVar7 = 0;
  }
  return uVar7;
}


