
/* ==== FUN_0044a78c @ 0044a78c ==== 
 * signature: undefined __register FUN_0044a78c(undefined4 * param_1, UINT * param_2)
 * body: 0044a78c-0044aad4;0044aaf9-0044abf2;0044ac3c-0044acbe
 */

void FUN_0044a78c(undefined4 *param_1,UINT *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  LPARAM LVar5;
  UINT UVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar7;
  int iVar8;
  int *in_FS_OFFSET;
  int iStack_4c;
  code *pcStack_48;
  code *pcStack_44;
  uint *local_34;
  int *local_30;
  UINT local_2c;
  UINT local_28;
  UINT local_24;
  HDC local_20;
  int local_1c;
  int *local_18;
  char local_11;
  int *local_10;
  HMENU local_c;
  undefined4 *local_8;
  
  pcStack_44 = (code *)&stack0xfffffffc;
  local_34 = (uint *)0x0;
  pcStack_48 = thunk_FUN_00403bcc;
  iStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_4c;
  UVar6 = *param_2;
  local_8 = param_1;
  if ((int)UVar6 < 0x112) {
    if (UVar6 == 0x111) {
      iVar7 = param_1[2];
      pcStack_44 = (code *)&stack0xfffffffc;
      if (-1 < iVar7 + -1) {
        iVar8 = 0;
        pcStack_44 = (code *)&stack0xfffffffc;
        do {
          iVar4 = FUN_00417a10(local_8,iVar8);
          bVar1 = FUN_00449b1c(iVar4);
          if (bVar1) goto LAB_0044aca9;
          iVar8 = iVar8 + 1;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
    }
    else if (UVar6 == 0x2b) {
      local_28 = param_2[2];
      iVar7 = param_1[2];
      pcStack_44 = (code *)&stack0xfffffffc;
      if (-1 < iVar7 + -1) {
        iVar8 = 0;
        pcStack_44 = (code *)&stack0xfffffffc;
        do {
          iVar4 = FUN_00417a10(local_8,iVar8);
          local_10 = (int *)FUN_00449a7c(iVar4);
          if (local_10 != (int *)0x0) {
            local_18 = FUN_004212ac((int *)&PTR_FUN_00431f54,'\x01',extraout_ECX);
            *in_FS_OFFSET = (int)&stack0xffffffa8;
            local_1c = SaveDC(*(HDC *)(local_28 + 0x18));
            iVar7 = *in_FS_OFFSET;
            *in_FS_OFFSET = (int)&stack0xffffff9c;
            FUN_004219a4(local_18,*(int *)(local_28 + 0x18));
            FUN_00421844((int)local_18);
            FUN_0044af64(local_10,(int)local_18,(undefined4 *)(local_28 + 0x1c),
                         *(ushort *)(local_28 + 0x10));
            *in_FS_OFFSET = iVar7;
            FUN_004219a4(local_18,0);
            RestoreDC(*(HDC *)(local_28 + 0x18),local_1c);
            return;
          }
          iVar8 = iVar8 + 1;
          iVar7 = iVar7 + -1;
          local_10 = (int *)0x0;
        } while (iVar7 != 0);
        local_10 = (int *)0x0;
      }
    }
    else if (UVar6 == 0x2c) {
      local_2c = param_2[2];
      iVar7 = param_1[2];
      pcStack_44 = (code *)&stack0xfffffffc;
      if (-1 < iVar7 + -1) {
        iVar8 = 0;
        pcStack_44 = (code *)&stack0xfffffffc;
        do {
          iVar4 = FUN_00417a10(local_8,iVar8);
          local_10 = (int *)FUN_00449a7c(iVar4);
          if (local_10 != (int *)0x0) {
            local_20 = GetWindowDC((HWND)local_8[4]);
            *in_FS_OFFSET = (int)&stack0xffffffa8;
            local_18 = FUN_004212ac((int *)&PTR_FUN_00431f54,'\x01',extraout_ECX_00);
            *in_FS_OFFSET = (int)&stack0xffffff9c;
            local_1c = SaveDC(local_20);
            *in_FS_OFFSET = (int)&stack0xffffff90;
            FUN_004219a4(local_18,(int)local_20);
            FUN_00421844((int)local_18);
            iVar7 = local_2c + 0x10;
            (**(code **)(*local_10 + 0x38))(local_10,local_18,local_2c + 0xc);
            *in_FS_OFFSET = iVar7;
            FUN_004219a4(local_18,0);
            RestoreDC(local_20,local_1c);
            return;
          }
          iVar8 = iVar8 + 1;
          iVar7 = iVar7 + -1;
          local_10 = (int *)0x0;
        } while (iVar7 != 0);
        local_10 = (int *)0x0;
      }
    }
    else if (UVar6 == 0x53) {
      local_24 = param_2[2];
      iVar7 = param_1[2];
      pcStack_44 = (code *)&stack0xfffffffc;
      if (-1 < iVar7 + -1) {
        iVar8 = 0;
        pcStack_44 = (code *)&stack0xfffffffc;
        do {
          piVar3 = (int *)FUN_00417a10(local_8,iVar8);
          iVar4 = (**(code **)(*piVar3 + 0x34))();
          if (iVar4 == *(int *)(local_24 + 0xc)) {
            iVar4 = FUN_00417a10(local_8,iVar8);
            local_10 = *(int **)(iVar4 + 0x34);
          }
          else {
            iVar4 = FUN_00417a10(local_8,iVar8);
            local_10 = (int *)FUN_00449a7c(iVar4);
          }
          if (local_10 != (int *)0x0) {
            piVar3 = (int *)FUN_00417a10(local_8,iVar8);
            LVar5 = FUN_00449aac(piVar3,*(int *)(local_24 + 8),'\x01');
            if (LVar5 == 0) {
              piVar3 = (int *)FUN_00417a10(local_8,iVar8);
              LVar5 = FUN_00449aac(piVar3,*(int *)(local_24 + 0xc),'\0');
            }
            iVar7 = *(int *)(*(int *)PTR_DAT_00483bcc + 0x6c);
            if (iVar7 != 0) {
              if (LVar5 == 0) {
                LVar5 = *(LPARAM *)(iVar7 + 0x158);
              }
              if ((*(byte *)(iVar7 + 0x228) & 8) == 0) {
                FUN_00456858(*(int *)PTR_DAT_00483a70,LVar5);
              }
              else {
                FUN_004568c0(*(int *)PTR_DAT_00483a70,8,LVar5);
              }
            }
            goto LAB_0044aca9;
          }
          iVar8 = iVar8 + 1;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
    }
  }
  else if (UVar6 == 0x117) {
    iVar7 = param_1[2];
    pcStack_44 = (code *)&stack0xfffffffc;
    if (-1 < iVar7 + -1) {
      iVar8 = 0;
      pcStack_44 = (code *)&stack0xfffffffc;
      do {
        piVar3 = (int *)FUN_00417a10(local_8,iVar8);
        uVar2 = FUN_00449b38(piVar3);
        if ((char)uVar2 != '\0') goto LAB_0044aca9;
        iVar8 = iVar8 + 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
  }
  else if (UVar6 == 0x11f) {
    local_11 = (*(byte *)((int)param_2 + 6) & 0x10) != 0;
    iVar7 = param_1[2];
    pcStack_44 = (code *)&stack0xfffffffc;
    if (-1 < iVar7 + -1) {
      iVar8 = 0;
      pcStack_44 = (code *)&stack0xfffffffc;
      piVar3 = local_10;
      do {
        local_10 = piVar3;
        if (local_11 == '\x01') {
          if ((HMENU)param_2[2] == (HMENU)0x0) {
            local_c = (HMENU)0xffffffff;
          }
          else {
            local_c = GetSubMenu((HMENU)param_2[2],(uint)(ushort)param_2[1]);
          }
        }
        else {
          local_c = (HMENU)(uint)(ushort)param_2[1];
        }
        iVar4 = FUN_00417a10(local_8,iVar8);
        local_10 = (int *)FUN_00449a7c(iVar4);
        if (local_10 != (int *)0x0) {
          FUN_00433da4(*(undefined4 **)((int)local_10 + 0x58),(int *)&local_34);
          FUN_00456bc4(*(int **)PTR_DAT_00483a70,local_34);
          goto LAB_0044aca9;
        }
        iVar8 = iVar8 + 1;
        iVar7 = iVar7 + -1;
        piVar3 = (int *)0;
      } while (iVar7 != 0);
    }
    FUN_00456bc4(*(int **)PTR_DAT_00483a70,(uint *)0x0);
  }
  else {
    pcStack_44 = (code *)&stack0xfffffffc;
    if ((UVar6 == 0x120) &&
       (iVar7 = param_1[2], pcStack_44 = (code *)&stack0xfffffffc, -1 < iVar7 + -1)) {
      iVar8 = 0;
      pcStack_44 = (code *)&stack0xfffffffc;
      do {
        local_30 = (int *)FUN_00417a10(local_8,iVar8);
        UVar6 = (**(code **)(*local_30 + 0x34))();
        if ((UVar6 == param_2[2]) || (iVar4 = FUN_00449a7c((int)local_30), iVar4 != 0)) {
          FUN_0044a37c(local_30,(int)param_2);
          goto LAB_0044aca9;
        }
        iVar8 = iVar8 + 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
  }
  UVar6 = DefWindowProcA((HWND)local_8[4],*param_2,param_2[1],param_2[2]);
  param_2[3] = UVar6;
LAB_0044aca9:
  *in_FS_OFFSET = iStack_4c;
  pcStack_44 = FUN_0044acc6;
  pcStack_48 = (code *)0x44acbe;
  FUN_004041c8((int *)&local_34);
  return;
}


