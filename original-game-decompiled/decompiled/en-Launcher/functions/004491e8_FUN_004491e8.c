
/* ==== FUN_004491e8 @ 004491e8 ==== 
 * signature: undefined __register FUN_004491e8(int param_1, char param_2)
 * body: 004491e8-00449647;0044964f-00449686
 */

void FUN_004491e8(int param_1,char param_2)

{
  code *pcVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  PCNZCH pCVar9;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int iVar10;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar11;
  undefined4 uStack_70;
  code *pcStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  code *pcStack_60;
  code *pcStack_5c;
  int local_4c;
  byte *local_48;
  undefined4 *local_44;
  byte *local_40;
  int local_3c;
  int local_38;
  undefined4 *local_34;
  undefined *local_30;
  undefined4 local_2c;
  int *local_24;
  undefined1 local_1e;
  char local_1d;
  int local_1c;
  int *local_18;
  int local_14;
  int *local_10;
  int *local_c;
  int local_8;
  
  pcStack_5c = (code *)&stack0xfffffffc;
  local_4c = 0;
  local_48 = (byte *)0x0;
  local_44 = (undefined4 *)0x0;
  local_40 = (byte *)0x0;
  local_30 = (undefined *)0x0;
  local_34 = (undefined4 *)0x0;
  local_38 = 0;
  local_8 = 0;
  local_1c = 0;
  pcStack_60 = thunk_FUN_00403bcc;
  uStack_64 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_64;
  local_1e = 0;
  pcVar1 = (code *)&stack0xfffffffc;
  local_1d = param_2;
  if (param_2 != '\0') {
LAB_00449244:
    pcStack_5c = pcVar1;
    puStack_68 = (undefined1 *)0x449252;
    FUN_00404260(&local_8,(int)PTR_s_1234567890ABCDEFGHIJKLMNOPQRSTUV_00482c2c);
    local_10 = (int *)0x0;
    local_18 = (int *)0x0;
    local_24 = (int *)0x0;
    local_c = (int *)0x0;
    local_14 = 0;
    pcStack_6c = thunk_FUN_00403bcc;
    uStack_70 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_70;
    puStack_68 = &stack0xfffffffc;
    local_10 = (int *)FUN_00403448((int *)&PTR_FUN_00415a88,'\x01',extraout_ECX);
    local_18 = (int *)FUN_00403448((int *)&PTR_FUN_00415a88,'\x01',extraout_ECX_00);
    local_24 = (int *)FUN_00403448((int *)&PTR_FUN_00415a88,'\x01',extraout_ECX_01);
    local_c = (int *)FUN_00403448((int *)&PTR_FUN_00415a88,'\x01',extraout_ECX_02);
    iVar4 = FUN_00448628(param_1);
    if (-1 < iVar4 + -1) {
      iVar10 = 0;
      local_3c = iVar4;
      do {
        iVar4 = FUN_00448638(param_1,iVar10);
        uVar11 = *(char *)(iVar4 + 0x3e) == '\0';
        if (!(bool)uVar11) {
          iVar4 = FUN_00448638(param_1,iVar10);
          FUN_004045d4(*(uint **)(iVar4 + 0x30),(uint *)&DAT_004496a0);
          if ((!(bool)uVar11) && (iVar4 = FUN_00448638(param_1,iVar10), *(int *)(iVar4 + 0x30) != 0)
             ) {
            iVar4 = FUN_00448638(param_1,iVar10);
            FUN_0044b0e0(*(int *)(iVar4 + 0x30),(int *)&local_40);
            FUN_00408258(local_40,(int *)&local_30);
            if (local_30 == (undefined *)0x0) {
              uVar5 = FUN_00448638(param_1,iVar10);
              iVar4 = FUN_00448638(param_1,iVar10);
              (**(code **)(*local_24 + 100))(local_24,0,*(undefined4 *)(iVar4 + 0x30),uVar5);
            }
            else {
              pCVar9 = FUN_0040cde4(local_30,PTR_s_1234567890ABCDEFGHIJKLMNOPQRSTUV_00482c2c);
              if ((pCVar9 != (PCNZCH)0x0) &&
                 (bVar3 = FUN_00448fd4(local_30,extraout_EDX,extraout_ECX_03,(int)&stack0xfffffffc),
                 !bVar3)) {
                iVar4 = FUN_00448638(param_1,iVar10);
                piVar6 = (int *)(iVar4 + 0x30);
                iVar4 = FUN_00448638(param_1,iVar10);
                FUN_0044b04c(*(undefined4 **)(iVar4 + 0x30),(int *)&local_44);
                FUN_0040421c(piVar6,local_44);
                uVar5 = FUN_00448638(param_1,iVar10);
                iVar4 = FUN_00448638(param_1,iVar10);
                (**(code **)(*local_24 + 100))(local_24,0,*(undefined4 *)(iVar4 + 0x30),uVar5);
              }
            }
          }
        }
        iVar10 = iVar10 + 1;
        local_3c = local_3c + -1;
      } while (local_3c != 0);
    }
    FUN_00404260(&local_38,local_8);
    iVar4 = (**(code **)(*local_24 + 0x14))();
    if (-1 < iVar4 + -1) {
      do {
        local_3c = iVar4;
        FUN_00404260(&local_8,local_38);
        (**(code **)(*local_18 + 8))(local_18,local_24);
        (**(code **)(*local_10 + 0x44))();
        iVar4 = (**(code **)(*local_18 + 0x14))();
        iVar4 = iVar4 + -1;
        if (-1 < iVar4) {
          do {
            (**(code **)(*local_18 + 0xc))(local_18,iVar4,&local_34);
            for (iVar10 = 1; iVar8 = FUN_00404488((int)local_34), iVar10 <= iVar8;
                iVar10 = iVar10 + 1) {
              uVar7 = (uint)*(byte *)((int)local_34 + iVar10 + -1);
              if (((byte)PTR_DAT_00483bdc[(int)uVar7 >> 3] >> (uVar7 & 7) & 1) == 0) {
                FUN_004046e8((int)local_34,iVar10,1,(int *)&local_48);
                FUN_00408258(local_48,(int *)&local_30);
                bVar3 = FUN_00448fd4(local_30,extraout_EDX_00,extraout_ECX_04,(int)&stack0xfffffffc)
                ;
                if (bVar3) {
                  if (PTR_DAT_00483bf4[0xc] == '\0') {
                    FUN_00404770((undefined4 *)&DAT_004496ac,(int *)&local_34,iVar10);
                  }
                  else {
                    FUN_00449088((int *)&local_34,local_30,iVar10);
                  }
                  uVar5 = (**(code **)(*local_18 + 0x18))(local_18,iVar4);
                  (**(code **)(*local_10 + 0x3c))(local_10,local_34,uVar5);
                  (**(code **)(*local_18 + 0x48))(local_18,iVar4);
                  break;
                }
              }
              else {
                iVar10 = iVar10 + 1;
              }
            }
            iVar4 = iVar4 + -1;
          } while (iVar4 != -1);
        }
        iVar4 = (**(code **)(*local_10 + 0x14))();
        if (local_14 < iVar4) {
          FUN_00449004();
        }
        iVar4 = (**(code **)(*local_18 + 0x14))();
        if (iVar4 < 1) break;
        iVar4 = (**(code **)(*local_18 + 0x14))();
        if (-1 < iVar4 + -1) {
          iVar10 = 0;
          do {
            uVar5 = (**(code **)(*local_18 + 0x18))(local_18,iVar10);
            local_2c = (**(code **)(*local_24 + 0x5c))(local_24,uVar5);
            iVar8 = (**(code **)(*local_24 + 0x14))();
            (**(code **)(*local_24 + 0x70))(local_24,local_2c,iVar8 + -1);
            iVar10 = iVar10 + 1;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
        local_3c = local_3c + -1;
        iVar4 = local_3c;
      } while (local_3c != 0);
    }
    if (local_14 == 0) {
      FUN_00449004();
    }
    iVar4 = (**(code **)(*local_c + 0x14))();
    local_1e = 0 < iVar4;
    iVar4 = (**(code **)(*local_c + 0x14))();
    if (-1 < iVar4 + -1) {
      iVar10 = 0;
      local_3c = iVar4;
      do {
        (**(code **)(*local_c + 0xc))(local_c,iVar10,&local_34);
        if ((((PTR_DAT_00483bf4[0xc] != '\0') &&
             (pCVar9 = FUN_0040cde4(&DAT_004496ac,(undefined *)local_34), pCVar9 == (PCNZCH)0x0)) &&
            (local_1c != 0)) &&
           (pCVar9 = FUN_0040cde4(&DAT_004496ac,(undefined *)local_34), pCVar9 == (PCNZCH)0x0)) {
          piVar6 = &local_4c;
          iVar4 = FUN_00404488(local_1c);
          FUN_004046e8(local_1c,iVar4,1,piVar6);
          FUN_00449088((int *)&local_34,local_4c,0);
          iVar4 = FUN_00404488(local_1c);
          FUN_00404728(&local_1c,iVar4,1);
        }
        iVar4 = (**(code **)(*local_c + 0x18))(local_c,iVar10);
        FUN_0040421c((int *)(iVar4 + 0x30),local_34);
        iVar10 = iVar10 + 1;
        local_3c = local_3c + -1;
      } while (local_3c != 0);
    }
    *in_FS_OFFSET = uStack_70;
    puStack_68 = (undefined1 *)0x44964f;
    pcStack_6c = (code *)0x44962f;
    FUN_00403478(local_c);
    pcStack_6c = (code *)0x449637;
    FUN_00403478(local_24);
    pcStack_6c = (code *)0x44963f;
    FUN_00403478(local_18);
    pcStack_6c = (code *)0x449647;
    FUN_00403478(local_10);
    return;
  }
  if ((*(byte *)(param_1 + 0x1c) & 0x10) == 0) {
    puStack_68 = (undefined1 *)0x44923c;
    cVar2 = FUN_0044983c(param_1);
    pcVar1 = pcStack_5c;
    if (cVar2 != '\0') goto LAB_00449244;
  }
  *in_FS_OFFSET = uStack_64;
  pcStack_5c = FUN_0044968e;
  pcStack_60 = (code *)0x449669;
  FUN_004041ec(&local_4c,4);
  pcStack_60 = (code *)0x449676;
  FUN_004041ec(&local_38,3);
  pcStack_60 = (code *)0x44967e;
  FUN_004041c8(&local_1c);
  pcStack_60 = (code *)0x449686;
  FUN_004041c8(&local_8);
  return;
}


