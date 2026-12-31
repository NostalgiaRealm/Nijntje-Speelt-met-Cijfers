
/* ==== FUN_0045bb9c @ 0045bb9c ==== 
 * signature: undefined4 __register FUN_0045bb9c(int param_1, int * param_2)
 * body: 0045bb9c-0045be24
 */

undefined4 FUN_0045bb9c(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int local_34;
  int local_30;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  int local_14;
  
  iVar1 = *(int *)(param_1 + 0x1bc);
  iVar8 = *(int *)(param_1 + 0x194);
  uVar6 = *(undefined4 *)(param_1 + 0x19c);
  if (((*(int *)(param_1 + 0x114) == 0) || (*(int *)(iVar1 + 0x28) != 0)) ||
     (iVar5 = FUN_0045b8ec(param_1), iVar5 != 0)) {
    if (*(int *)(iVar1 + 8) == 0) {
      if (*(int *)(iVar1 + 0x14) == 0) {
        local_24 = **(undefined4 **)(param_1 + 0x18);
        local_20 = (*(undefined4 **)(param_1 + 0x18))[1];
        uVar9 = *(uint *)(iVar1 + 0xc);
        iVar5 = *(int *)(iVar1 + 0x10);
        iVar2 = *param_2;
        iVar3 = *(int *)(iVar1 + 0x3c);
        local_14 = param_1;
        for (local_34 = *(int *)(param_1 + 400); local_30 = 0, local_34 <= iVar8;
            local_34 = local_34 + 1) {
          if (iVar5 < 8) {
            iVar5 = FUN_0045c7f4(&local_24,uVar9,iVar5,0);
            if (iVar5 == 0) {
              return 0;
            }
            iVar5 = local_18;
            uVar9 = local_1c;
            if (7 < local_18) goto LAB_0045bca8;
            iVar10 = 1;
LAB_0045bcd8:
            uVar7 = FUN_0045c940(&local_24,uVar9,iVar5,iVar10,iVar3);
            iVar5 = local_18;
            uVar9 = local_1c;
            if ((int)uVar7 < 0) {
              return 0;
            }
          }
          else {
LAB_0045bca8:
            uVar7 = (int)uVar9 >> ((char)iVar5 - 8U & 0x1f) & 0xff;
            iVar10 = *(int *)(iVar3 + 0x90 + uVar7 * 4);
            if (iVar10 == 0) {
              iVar10 = 9;
              goto LAB_0045bcd8;
            }
            uVar7 = (uint)*(byte *)(iVar3 + 0x490 + uVar7);
            iVar5 = iVar5 - iVar10;
          }
          iVar10 = (int)uVar7 >> 4;
          uVar7 = uVar7 & 0xf;
          if (uVar7 == 0) {
            if (iVar10 != 0xf) {
              local_30 = 1 << ((byte)iVar10 & 0x1f);
              if (iVar10 != 0) {
                if ((iVar5 < iVar10) &&
                   (iVar8 = FUN_0045c7f4(&local_24,uVar9,iVar5,iVar10), iVar5 = local_18,
                   uVar9 = local_1c, iVar8 == 0)) {
                  return 0;
                }
                iVar5 = iVar5 - iVar10;
                local_30 = local_30 + ((int)uVar9 >> ((byte)iVar5 & 0x1f) & local_30 - 1U);
              }
              local_30 = local_30 + -1;
              break;
            }
            local_34 = local_34 + 0xf;
          }
          else {
            local_34 = local_34 + iVar10;
            if ((iVar5 < (int)uVar7) &&
               (iVar10 = FUN_0045c7f4(&local_24,uVar9,iVar5,uVar7), iVar5 = local_18,
               uVar9 = local_1c, iVar10 == 0)) {
              return 0;
            }
            iVar5 = iVar5 - uVar7;
            uVar11 = (int)uVar9 >> ((byte)iVar5 & 0x1f) & (1 << (sbyte)uVar7) - 1U;
            if ((int)uVar11 < *(int *)(&DAT_00482ed4 + uVar7 * 4)) {
              uVar11 = *(int *)(&DAT_00482f14 + uVar7 * 4) + uVar11;
            }
            *(short *)(iVar2 + (&DAT_004831a0)[local_34] * 2) =
                 (short)uVar11 << ((byte)uVar6 & 0x1f);
          }
        }
        puVar4 = *(undefined4 **)(param_1 + 0x18);
        *puVar4 = local_24;
        puVar4[1] = local_20;
        *(uint *)(iVar1 + 0xc) = uVar9;
        *(int *)(iVar1 + 0x10) = iVar5;
      }
      else {
        local_30 = *(int *)(iVar1 + 0x14) + -1;
      }
      *(int *)(iVar1 + 0x14) = local_30;
    }
    uVar6 = 1;
    *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + -1;
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}


