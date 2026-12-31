
/* ==== FUN_0044a789 @ 0044a789 ==== 
 * signature: undefined __register FUN_0044a789(undefined4 * param_1, UINT * param_2)
 * body: 0044a789-0044a78b
 */

void FUN_0044a789(undefined4 *param_1,UINT *param_2)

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
  uint *puStack_34;
  int *piStack_30;
  UINT UStack_2c;
  UINT UStack_28;
  UINT UStack_24;
  HDC pHStack_20;
  int iStack_1c;
  int *piStack_18;
  char cStack_11;
  int *piStack_10;
  HMENU pHStack_c;
  undefined4 *puStack_8;
  
  pcStack_44 = (code *)&stack0xfffffffc;
  puStack_34 = (uint *)0x0;
  pcStack_48 = thunk_FUN_00403bcc;
  iStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_4c;
  UVar6 = *param_2;
  puStack_8 = param_1;
  if ((int)UVar6 < 0x112) {
    if (UVar6 == 0x111) {
      iVar7 = param_1[2];
      pcStack_44 = (code *)&stack0xfffffffc;
      if (-1 < iVar7 + -1) {
        iVar8 = 0;
        pcStack_44 = (code *)&stack0xfffffffc;
        do {
          iVar4 = FUN_00417a10(puStack_8,iVar8);
          bVar1 = FUN_00449b1c(iVar4);
          if (bVar1) goto LAB_0044aca9;
          iVar8 = iVar8 + 1;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
    }
    else if (UVar6 == 0x2b) {
      UStack_28 = param_2[2];
      iVar7 = param_1[2];
      pcStack_44 = (code *)&stack0xfffffffc;
      if (-1 < iVar7 + -1) {
        iVar8 = 0;
        pcStack_44 = (code *)&stack0xfffffffc;
        do {
          iVar4 = FUN_00417a10(puStack_8,iVar8);
          piStack_10 = (int *)FUN_00449a7c(iVar4);
          if (piStack_10 != (int *)0x0) {
            piStack_18 = FUN_004212ac((int *)&PTR_FUN_00431f54,'\x01',extraout_ECX);
            *in_FS_OFFSET = (int)&stack0xffffffa8;
            iStack_1c = SaveDC(*(HDC *)(UStack_28 + 0x18));
            iVar7 = *in_FS_OFFSET;
            *in_FS_OFFSET = (int)&stack0xffffff9c;
            FUN_004219a4(piStack_18,*(int *)(UStack_28 + 0x18));
            FUN_00421844((int)piStack_18);
            FUN_0044af64(piStack_10,(int)piStack_18,(undefined4 *)(UStack_28 + 0x1c),
                         *(ushort *)(UStack_28 + 0x10));
            *in_FS_OFFSET = iVar7;
            FUN_004219a4(piStack_18,0);
            RestoreDC(*(HDC *)(UStack_28 + 0x18),iStack_1c);
            return;
          }
          iVar8 = iVar8 + 1;
          iVar7 = iVar7 + -1;
          piStack_10 = (int *)0x0;
        } while (iVar7 != 0);
        piStack_10 = (int *)0x0;
      }
    }
    else if (UVar6 == 0x2c) {
      UStack_2c = param_2[2];
      iVar7 = param_1[2];
      pcStack_44 = (code *)&stack0xfffffffc;
      if (-1 < iVar7 + -1) {
        iVar8 = 0;
        pcStack_44 = (code *)&stack0xfffffffc;
        do {
          iVar4 = FUN_00417a10(puStack_8,iVar8);
          piStack_10 = (int *)FUN_00449a7c(iVar4);
          if (piStack_10 != (int *)0x0) {
            pHStack_20 = GetWindowDC((HWND)puStack_8[4]);
            *in_FS_OFFSET = (int)&stack0xffffffa8;
            piStack_18 = FUN_004212ac((int *)&PTR_FUN_00431f54,'\x01',extraout_ECX_00);
            *in_FS_OFFSET = (int)&stack0xffffff9c;
            iStack_1c = SaveDC(pHStack_20);
            *in_FS_OFFSET = (int)&stack0xffffff90;
            FUN_004219a4(piStack_18,(int)pHStack_20);
            FUN_00421844((int)piStack_18);
            iVar7 = UStack_2c + 0x10;
            (**(code **)(*piStack_10 + 0x38))(piStack_10,piStack_18,UStack_2c + 0xc);
            *in_FS_OFFSET = iVar7;
            FUN_004219a4(piStack_18,0);
            RestoreDC(pHStack_20,iStack_1c);
            return;
          }
          iVar8 = iVar8 + 1;
          iVar7 = iVar7 + -1;
          piStack_10 = (int *)0x0;
        } while (iVar7 != 0);
        piStack_10 = (int *)0x0;
      }
    }
    else if (UVar6 == 0x53) {
      UStack_24 = param_2[2];
      iVar7 = param_1[2];
      pcStack_44 = (code *)&stack0xfffffffc;
      if (-1 < iVar7 + -1) {
        iVar8 = 0;
        pcStack_44 = (code *)&stack0xfffffffc;
        do {
          piVar3 = (int *)FUN_00417a10(puStack_8,iVar8);
          iVar4 = (**(code **)(*piVar3 + 0x34))();
          if (iVar4 == *(int *)(UStack_24 + 0xc)) {
            iVar4 = FUN_00417a10(puStack_8,iVar8);
            piStack_10 = *(int **)(iVar4 + 0x34);
          }
          else {
            iVar4 = FUN_00417a10(puStack_8,iVar8);
            piStack_10 = (int *)FUN_00449a7c(iVar4);
          }
          if (piStack_10 != (int *)0x0) {
            piVar3 = (int *)FUN_00417a10(puStack_8,iVar8);
            LVar5 = FUN_00449aac(piVar3,*(int *)(UStack_24 + 8),'\x01');
            if (LVar5 == 0) {
              piVar3 = (int *)FUN_00417a10(puStack_8,iVar8);
              LVar5 = FUN_00449aac(piVar3,*(int *)(UStack_24 + 0xc),'\0');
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
        piVar3 = (int *)FUN_00417a10(puStack_8,iVar8);
        uVar2 = FUN_00449b38(piVar3);
        if ((char)uVar2 != '\0') goto LAB_0044aca9;
        iVar8 = iVar8 + 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
  }
  else if (UVar6 == 0x11f) {
    cStack_11 = (*(byte *)((int)param_2 + 6) & 0x10) != 0;
    iVar7 = param_1[2];
    pcStack_44 = (code *)&stack0xfffffffc;
    if (-1 < iVar7 + -1) {
      iVar8 = 0;
      pcStack_44 = (code *)&stack0xfffffffc;
      piVar3 = piStack_10;
      do {
        piStack_10 = piVar3;
        if (cStack_11 == '\x01') {
          if ((HMENU)param_2[2] == (HMENU)0x0) {
            pHStack_c = (HMENU)0xffffffff;
          }
          else {
            pHStack_c = GetSubMenu((HMENU)param_2[2],(uint)(ushort)param_2[1]);
          }
        }
        else {
          pHStack_c = (HMENU)(uint)(ushort)param_2[1];
        }
        iVar4 = FUN_00417a10(puStack_8,iVar8);
        piStack_10 = (int *)FUN_00449a7c(iVar4);
        if (piStack_10 != (int *)0x0) {
          FUN_00433da4(*(undefined4 **)((int)piStack_10 + 0x58),(int *)&puStack_34);
          FUN_00456bc4(*(int **)PTR_DAT_00483a70,puStack_34);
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
        piStack_30 = (int *)FUN_00417a10(puStack_8,iVar8);
        UVar6 = (**(code **)(*piStack_30 + 0x34))();
        if ((UVar6 == param_2[2]) || (iVar4 = FUN_00449a7c((int)piStack_30), iVar4 != 0)) {
          FUN_0044a37c(piStack_30,(int)param_2);
          goto LAB_0044aca9;
        }
        iVar8 = iVar8 + 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
  }
  UVar6 = DefWindowProcA((HWND)puStack_8[4],*param_2,param_2[1],param_2[2]);
  param_2[3] = UVar6;
LAB_0044aca9:
  *in_FS_OFFSET = iStack_4c;
  pcStack_44 = FUN_0044acc6;
  pcStack_48 = (code *)0x44acbe;
  FUN_004041c8((int *)&puStack_34);
  return;
}


