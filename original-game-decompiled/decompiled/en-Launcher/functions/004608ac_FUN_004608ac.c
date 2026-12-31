
/* ==== FUN_004608ac @ 004608ac ==== 
 * signature: undefined4 __register FUN_004608ac(int param_1, int param_2)
 * body: 004608ac-00461079
 */

undefined4 FUN_004608ac(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  code *pcVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  byte bVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  bool bVar22;
  uint uStack_110;
  int local_108;
  int iStack_104;
  uint local_100;
  uint local_fc;
  undefined4 *puStack_f8;
  short *psStack_f4;
  short *psStack_f0;
  short *psStack_ec;
  int iStack_e8;
  int iStack_e4;
  int local_e0;
  int iStack_b0;
  int iStack_a8;
  int iStack_a0;
  int iStack_9c;
  int iStack_94;
  undefined4 *puStack_8c;
  undefined1 auStack_88 [2];
  short sStack_86;
  short sStack_84;
  short sStack_78;
  short sStack_76;
  short sStack_68;
  
  iVar1 = *(int *)(param_1 + 0x1ac);
  iVar2 = *(int *)(param_1 + 0x140);
  while (((*(int *)(param_1 + 0x90) <= *(int *)(param_1 + 0x98) &&
          (*(int *)(*(int *)(param_1 + 0x1b4) + 0x14) == 0)) &&
         ((*(int *)(param_1 + 0x98) != *(int *)(param_1 + 0x90) ||
          (*(uint *)(param_1 + 0x94) <=
           *(int *)(param_1 + 0x9c) + (uint)(*(int *)(param_1 + 400) == 0)))))) {
    iVar10 = (*(code *)**(undefined4 **)(param_1 + 0x1b4))();
    if (iVar10 == 0) {
      return 0;
    }
  }
  local_108 = 0;
  local_e0 = *(int *)(param_1 + 0xd8);
  for (; local_108 < *(int *)(param_1 + 0x24); local_108 = local_108 + 1) {
    if (*(int *)(local_e0 + 0x30) != 0) {
      if (*(uint *)(param_1 + 0x9c) < iVar2 - 1U) {
        local_100 = *(uint *)(local_e0 + 0xc);
        local_fc = local_100 * 2;
        bVar6 = false;
      }
      else {
        local_100 = *(uint *)(local_e0 + 0x20) % *(uint *)(local_e0 + 0xc);
        if (local_100 == 0) {
          local_100 = *(uint *)(local_e0 + 0xc);
        }
        local_fc = local_100;
        bVar6 = true;
      }
      bVar22 = *(int *)(param_1 + 0x9c) == 0;
      if (bVar22) {
        puStack_f8 = (undefined4 *)
                     (**(code **)(*(int *)(param_1 + 4) + 0x20))
                               (param_1,*(undefined4 *)(iVar1 + 0x48 + local_108 * 4),0,0,local_fc);
      }
      else {
        iVar10 = (**(code **)(*(int *)(param_1 + 4) + 0x20))
                           (param_1,*(undefined4 *)(iVar1 + 0x48 + local_108 * 4),
                            (*(int *)(param_1 + 0x9c) + -1) * *(int *)(local_e0 + 0xc),0,
                            local_fc + *(int *)(local_e0 + 0xc));
        puStack_f8 = (undefined4 *)(iVar10 + *(int *)(local_e0 + 0xc) * 4);
      }
      iVar10 = *(int *)(iVar1 + 0x70) + local_108 * 0x18;
      puVar3 = *(ushort **)(local_e0 + 0x4c);
      uVar11 = (uint)*puVar3;
      uVar17 = (uint)puVar3[1];
      uVar20 = (uint)puVar3[8];
      uVar12 = (uint)puVar3[0x10];
      uVar18 = (uint)puVar3[9];
      uVar21 = (uint)puVar3[2];
      pcVar4 = *(code **)(*(int *)(param_1 + 0x1c0) + 4 + local_108 * 4);
      iStack_e8 = *(int *)(param_2 + local_108 * 4);
      iStack_104 = 0;
      puStack_8c = puStack_f8;
      if (0 < (int)local_100) {
        do {
          psStack_f4 = (short *)*puStack_8c;
          if ((!bVar22) || (psStack_f0 = psStack_f4, iStack_104 != 0)) {
            psStack_f0 = (short *)puStack_8c[-1];
          }
          if ((!bVar6) || (psStack_ec = psStack_f4, local_100 - 1 != iStack_104)) {
            psStack_ec = (short *)puStack_8c[1];
          }
          iStack_b0 = (int)*psStack_f0;
          iStack_a0 = (int)*psStack_f4;
          iStack_9c = (int)*psStack_ec;
          iStack_e4 = 0;
          uVar13 = *(int *)(local_e0 + 0x1c) - 1;
          uStack_110 = 0;
          iVar15 = iStack_a0;
          iStack_a8 = iStack_b0;
          iStack_94 = iStack_9c;
          do {
            iVar9 = iStack_94;
            iVar8 = iStack_a0;
            iVar7 = iStack_a8;
            FUN_00464b74();
            if (uStack_110 < uVar13) {
              iStack_a8 = (int)psStack_f0[0x40];
              iStack_a0 = (int)psStack_f4[0x40];
              iStack_94 = (int)psStack_ec[0x40];
            }
            iVar5 = *(int *)(iVar10 + 4);
            if ((iVar5 != 0) && (sStack_86 == 0)) {
              iVar19 = (iVar15 - iStack_a0) * uVar11;
              iVar14 = iVar19 * 0x24;
              bVar16 = (byte)iVar5;
              if (iVar14 < 0) {
                iVar14 = (int)(uVar17 * 0x80 + iVar19 * -0x24) / (int)(uVar17 << 8);
                if ((0 < iVar5) && (1 << (bVar16 & 0x1f) <= iVar14)) {
                  iVar14 = (1 << (bVar16 & 0x1f)) + -1;
                }
                iVar14 = -iVar14;
              }
              else {
                iVar14 = (int)(uVar17 * 0x80 + iVar14) / (int)(uVar17 << 8);
                if ((0 < iVar5) && (1 << (bVar16 & 0x1f) <= iVar14)) {
                  iVar14 = (1 << (bVar16 & 0x1f)) + -1;
                }
              }
              sStack_86 = (short)iVar14;
            }
            iVar5 = *(int *)(iVar10 + 8);
            if ((iVar5 != 0) && (sStack_78 == 0)) {
              iVar19 = (iVar7 - iVar9) * uVar11;
              iVar14 = iVar19 * 0x24;
              bVar16 = (byte)iVar5;
              if (iVar14 < 0) {
                iVar14 = (int)(uVar20 * 0x80 + iVar19 * -0x24) / (int)(uVar20 << 8);
                if ((0 < iVar5) && (1 << (bVar16 & 0x1f) <= iVar14)) {
                  iVar14 = (1 << (bVar16 & 0x1f)) + -1;
                }
                iVar14 = -iVar14;
              }
              else {
                iVar14 = (int)(uVar20 * 0x80 + iVar14) / (int)(uVar20 << 8);
                if ((0 < iVar5) && (1 << (bVar16 & 0x1f) <= iVar14)) {
                  iVar14 = (1 << (bVar16 & 0x1f)) + -1;
                }
              }
              sStack_78 = (short)iVar14;
            }
            iVar5 = *(int *)(iVar10 + 0xc);
            if ((iVar5 != 0) && (sStack_68 == 0)) {
              iVar19 = (iVar7 + iVar9 + iVar8 * -2) * uVar11;
              iVar14 = iVar19 * 9;
              bVar16 = (byte)iVar5;
              if (iVar14 < 0) {
                iVar14 = (int)(uVar12 * 0x80 + iVar19 * -9) / (int)(uVar12 << 8);
                if ((0 < iVar5) && (1 << (bVar16 & 0x1f) <= iVar14)) {
                  iVar14 = (1 << (bVar16 & 0x1f)) + -1;
                }
                iVar14 = -iVar14;
              }
              else {
                iVar14 = (int)(uVar12 * 0x80 + iVar14) / (int)(uVar12 << 8);
                if ((0 < iVar5) && (1 << (bVar16 & 0x1f) <= iVar14)) {
                  iVar14 = (1 << (bVar16 & 0x1f)) + -1;
                }
              }
              sStack_68 = (short)iVar14;
            }
            iVar5 = *(int *)(iVar10 + 0x10);
            if ((iVar5 != 0) && (sStack_76 == 0)) {
              iVar19 = (((iStack_b0 - iStack_a8) - iStack_9c) + iStack_94) * uVar11;
              iVar14 = iVar19 * 5;
              bVar16 = (byte)iVar5;
              if (iVar14 < 0) {
                iVar14 = (int)(uVar18 * 0x80 + iVar19 * -5) / (int)(uVar18 << 8);
                if ((0 < iVar5) && (1 << (bVar16 & 0x1f) <= iVar14)) {
                  iVar14 = (1 << (bVar16 & 0x1f)) + -1;
                }
                iVar14 = -iVar14;
              }
              else {
                iVar14 = (int)(uVar18 * 0x80 + iVar14) / (int)(uVar18 << 8);
                if ((0 < iVar5) && (1 << (bVar16 & 0x1f) <= iVar14)) {
                  iVar14 = (1 << (bVar16 & 0x1f)) + -1;
                }
              }
              sStack_76 = (short)iVar14;
            }
            iVar5 = *(int *)(iVar10 + 0x14);
            if ((iVar5 != 0) && (sStack_84 == 0)) {
              iVar14 = (iVar15 + iStack_a0 + iVar8 * -2) * uVar11;
              iVar15 = iVar14 * 9;
              bVar16 = (byte)iVar5;
              if (iVar15 < 0) {
                iVar15 = (int)(uVar21 * 0x80 + iVar14 * -9) / (int)(uVar21 << 8);
                if ((0 < iVar5) && (1 << (bVar16 & 0x1f) <= iVar15)) {
                  iVar15 = (1 << (bVar16 & 0x1f)) + -1;
                }
                iVar15 = -iVar15;
              }
              else {
                iVar15 = (int)(uVar21 * 0x80 + iVar15) / (int)(uVar21 << 8);
                if ((0 < iVar5) && (1 << (bVar16 & 0x1f) <= iVar15)) {
                  iVar15 = (1 << (bVar16 & 0x1f)) + -1;
                }
              }
              sStack_84 = (short)iVar15;
            }
            (*pcVar4)(param_1,local_e0,auStack_88,iStack_e4,iStack_e8);
            iStack_b0 = iVar7;
            iStack_9c = iVar9;
            psStack_f4 = psStack_f4 + 0x40;
            psStack_f0 = psStack_f0 + 0x40;
            psStack_ec = psStack_ec + 0x40;
            iStack_e4 = iStack_e4 + *(int *)(local_e0 + 0x24);
            uStack_110 = uStack_110 + 1;
            iVar15 = iVar8;
          } while (uStack_110 <= uVar13);
          iStack_e8 = iStack_e8 + *(int *)(local_e0 + 0x24) * 4;
          iStack_104 = iStack_104 + 1;
          puStack_8c = puStack_8c + 1;
        } while (iStack_104 < (int)local_100);
      }
    }
    local_e0 = local_e0 + 0x54;
  }
  *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + 1;
  if (*(uint *)(param_1 + 0x9c) < *(uint *)(param_1 + 0x140)) {
    return 3;
  }
  return 4;
}


