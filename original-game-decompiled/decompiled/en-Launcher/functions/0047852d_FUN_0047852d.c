
/* ==== FUN_0047852d @ 0047852d ==== 
 * signature: undefined __register FUN_0047852d(void)
 * body: 0047852d-00478536
 */

void FUN_0047852d(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  LPCSTR pCVar5;
  LPCSTR pCVar6;
  LPCSTR pCVar7;
  HWND pHVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined4 extraout_ECX_11;
  undefined4 extraout_ECX_12;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  int extraout_EDX_03;
  int iVar12;
  undefined4 extraout_EDX_04;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  bool bVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  bool bVar16;
  undefined4 in_stack_00000000;
  UINT Msg;
  uint *puVar17;
  INT IVar18;
  LPARAM lParam;
  uint *in_stack_0000000c;
  int *in_stack_00000010;
  uint *in_stack_00000014;
  int *in_stack_00000018;
  int *in_stack_0000001c;
  byte *in_stack_ffffffec;
  LPCSTR pCVar19;
  
  bVar13 = true;
  *in_FS_OFFSET = in_stack_00000000;
  FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"MESSAGE");
  if ((bVar13) || (FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"ERROR"), bVar13)) {
LAB_0047858a:
    iVar3 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))();
    uVar14 = iVar3 == 1;
    if ((bool)uVar14) {
      (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                (*(int **)(unaff_EBP + -0x18),0,unaff_EBP + -0xd8);
      FUN_0047a008(*(int *)(unaff_EBP + -4),*(byte **)(unaff_EBP + -0xd8),unaff_EBP + -0x50,
                   in_stack_0000000c,in_stack_00000010,(int *)in_stack_00000014);
      if ((*(char *)(unaff_EBP + -0x5d) == 'O') &&
         (uVar4 = FUN_00403604(*(int **)(unaff_EBP + -0x5c),(int)&DAT_0047612c), (char)uVar4 != '\0'
         )) {
        FUN_00404260((int *)(unaff_EBP + -0x54),*(int *)(*(int *)(unaff_EBP + -0x5c) + 4));
        *(undefined1 *)(unaff_EBP + -0x5d) = 0x53;
      }
      uVar14 = *(char *)(unaff_EBP + -0x5d) == 'S';
      if ((bool)uVar14) {
        FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"MESSAGE");
        uVar15 = uVar14;
        if ((bool)uVar14) {
          FUN_0042bb8c(*(uint **)(unaff_EBP + -0x54));
          uVar15 = uVar14;
        }
        FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"ERROR");
        if ((bool)uVar15) {
          FUN_0042ba94(*(uint **)(unaff_EBP + -0x54),1,4,0);
        }
        FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"WARNING");
        uVar14 = 0;
        if ((bool)uVar15) {
          uVar14 = 1;
          FUN_0042ba94(*(uint **)(unaff_EBP + -0x54),0,4,0);
        }
        *(undefined1 *)(unaff_EBP + -0xd) = 1;
      }
      else {
        *(undefined1 *)(unaff_EBP + -0x4b) = 1;
      }
    }
    else {
      *(undefined1 *)(unaff_EBP + -0x4a) = 1;
    }
  }
  else {
    FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"WARNING");
    uVar14 = 0;
    if (bVar13) goto LAB_0047858a;
  }
  FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"CLOSELAUNCHER");
  uVar15 = 0;
  if ((bool)uVar14) {
    uVar4 = FUN_00476e6c(*(int *)(*(int *)(unaff_EBP + -4) + 0x10),0x479d68);
    *(undefined4 *)(unaff_EBP + -0x1c) = uVar4;
    uVar15 = *(int *)(unaff_EBP + -0x1c) == 0;
    if (-1 < *(int *)(unaff_EBP + -0x1c)) {
      piVar1 = *(int **)(*(int *)(*(int *)(unaff_EBP + -4) + 0x10) + 0x24);
      uVar4 = (**(code **)(*piVar1 + 0x18))(piVar1,*(undefined4 *)(unaff_EBP + -0x1c));
      *(undefined4 *)(unaff_EBP + -0x5c) = uVar4;
      uVar4 = FUN_00403604(*(int **)(unaff_EBP + -0x5c),(int)&DAT_0047604c);
      uVar15 = (char)uVar4 == '\0';
      if (!(bool)uVar15) {
        uVar15 = 1;
        FUN_004773cc(*(int *)(*(int *)(unaff_EBP + -4) + 0x10),*(int *)(unaff_EBP + -0x5c),'\0');
      }
    }
    *(undefined1 *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x10) + 4) = 1;
    *(undefined1 *)(unaff_EBP + -0xd) = 1;
  }
  FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"OPENFILE");
  if (((bool)uVar15) ||
     (FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"OPENFILEMAXIMIZED"), (bool)uVar15)) {
    *(undefined1 *)(unaff_EBP + -0xd) = 1;
    iVar3 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))();
    if (iVar3 - 1U < 3) {
      (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                (*(int **)(unaff_EBP + -0x18),0,unaff_EBP + -0xdc);
      FUN_0047a008(*(int *)(unaff_EBP + -4),*(byte **)(unaff_EBP + -0xdc),unaff_EBP + -0x50,
                   in_stack_0000000c,in_stack_00000010,(int *)in_stack_00000014);
      if ((*(char *)(unaff_EBP + -0x5d) == 'O') &&
         (uVar4 = FUN_00403604(*(int **)(unaff_EBP + -0x5c),(int)&DAT_0047612c), (char)uVar4 != '\0'
         )) {
        FUN_00404260((int *)(unaff_EBP + -0x54),*(int *)(*(int *)(unaff_EBP + -0x5c) + 4));
        *(undefined1 *)(unaff_EBP + -0x5d) = 0x53;
      }
      if (*(char *)(unaff_EBP + -0x5d) == 'S') {
        FUN_00404260((int *)(unaff_EBP + -0x68),*(int *)(unaff_EBP + -0x54));
        FUN_004041c8((int *)(unaff_EBP + -0x74));
        FUN_004041c8((int *)(unaff_EBP + -0x78));
        iVar3 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))();
        if (1 < iVar3) {
          puVar17 = (uint *)(unaff_EBP + -0x5d);
          (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                    (*(int **)(unaff_EBP + -0x18),1,unaff_EBP + -0xe0);
          FUN_0047a008(*(int *)(unaff_EBP + -4),*(byte **)(unaff_EBP + -0xe0),unaff_EBP + -0x50,
                       puVar17,(int *)(unaff_EBP + -0x5c),(int *)(unaff_EBP + -0x54));
          if ((*(char *)(unaff_EBP + -0x5d) == 'O') &&
             (uVar4 = FUN_00403604(*(int **)(unaff_EBP + -0x5c),(int)&DAT_0047612c),
             (char)uVar4 != '\0')) {
            FUN_00404260((int *)(unaff_EBP + -0x54),*(int *)(*(int *)(unaff_EBP + -0x5c) + 4));
            *(undefined1 *)(unaff_EBP + -0x5d) = 0x53;
          }
          if (*(char *)(unaff_EBP + -0x5d) != 'S') {
            *(undefined1 *)(unaff_EBP + -0x4b) = 1;
            FUN_00403cb0();
            FUN_00479a4b();
            return;
          }
          FUN_00404260((int *)(unaff_EBP + -0x74),*(int *)(unaff_EBP + -0x54));
          iVar3 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))();
          if (iVar3 == 3) {
            (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                      (*(int **)(unaff_EBP + -0x18),2,unaff_EBP + -0xe4);
            FUN_0047a008(*(int *)(unaff_EBP + -4),*(byte **)(unaff_EBP + -0xe4),unaff_EBP + -0x50,
                         in_stack_00000014,in_stack_00000018,in_stack_0000001c);
            if ((*(char *)(unaff_EBP + -0x5d) == 'O') &&
               (uVar4 = FUN_00403604(*(int **)(unaff_EBP + -0x5c),(int)&DAT_0047612c),
               (char)uVar4 != '\0')) {
              FUN_00404260((int *)(unaff_EBP + -0x54),*(int *)(*(int *)(unaff_EBP + -0x5c) + 4));
              *(undefined1 *)(unaff_EBP + -0x5d) = 0x53;
            }
            if (*(char *)(unaff_EBP + -0x5d) != 'S') {
              *(undefined1 *)(unaff_EBP + -0x4b) = 1;
              FUN_00403cb0();
              FUN_00479a4b();
              return;
            }
            FUN_00404260((int *)(unaff_EBP + -0x78),*(int *)(unaff_EBP + -0x54));
          }
        }
        uVar14 = *(int *)(unaff_EBP + -0x78) == 0;
        if ((bool)uVar14) {
          FUN_004568c8(*(undefined4 *)PTR_DAT_00483a70,(int *)(unaff_EBP + -0xe8));
          FUN_00408d7c(*(undefined **)(unaff_EBP + -0xe8),(int *)(unaff_EBP + -0x78));
        }
        FUN_004046e8(*(int *)(unaff_EBP + -0x68),1,7,(int *)(unaff_EBP + -0xf0));
        FUN_00408258(*(byte **)(unaff_EBP + -0xf0),(int *)(unaff_EBP + -0xec));
        FUN_004045d4(*(uint **)(unaff_EBP + -0xec),(uint *)"HTTP://");
        if (!(bool)uVar14) {
          in_stack_00000014 = (uint *)(unaff_EBP + -0xf4);
          FUN_00476ebc(*(int *)(*(int *)(unaff_EBP + -4) + 0x10),*(char **)(unaff_EBP + -0x68),
                       (undefined1 *)(unaff_EBP + -0x6d),(int *)in_stack_00000014,
                       (int *)(unaff_EBP + -0x6c));
          FUN_00404260((int *)(unaff_EBP + -0x68),*(int *)(unaff_EBP + -0xf4));
        }
        in_stack_00000010 = (int *)(unaff_EBP + -0x6c);
        in_stack_0000000c = (uint *)(unaff_EBP + -0xf8);
        FUN_00476ebc(*(int *)(*(int *)(unaff_EBP + -4) + 0x10),*(char **)(unaff_EBP + -0x78),
                     (undefined1 *)(unaff_EBP + -0x6d),(int *)in_stack_0000000c,in_stack_00000010);
        FUN_00404260((int *)(unaff_EBP + -0x78),*(int *)(unaff_EBP + -0xf8));
        FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"OPENFILE");
        if ((bool)uVar14) {
          IVar18 = 1;
          pCVar5 = FUN_00404688(*(undefined **)(unaff_EBP + -0x78));
          pCVar6 = FUN_00404688(*(undefined **)(unaff_EBP + -0x74));
          pCVar7 = FUN_00404688(*(undefined **)(unaff_EBP + -0x68));
          pCVar19 = "Open";
          pHVar8 = (HWND)FUN_0043d40c(*(int **)(*(int *)PTR_DAT_00483a70 + 0x44));
          ShellExecuteA(pHVar8,pCVar19,pCVar7,pCVar6,pCVar5,IVar18);
        }
        FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"OPENFILEMAXIMIZED");
        if ((bool)uVar14) {
          IVar18 = 3;
          pCVar5 = FUN_00404688(*(undefined **)(unaff_EBP + -0x78));
          pCVar6 = FUN_00404688(*(undefined **)(unaff_EBP + -0x74));
          pCVar7 = FUN_00404688(*(undefined **)(unaff_EBP + -0x68));
          pCVar19 = "Open";
          pHVar8 = (HWND)FUN_0043d40c(*(int **)(*(int *)PTR_DAT_00483a70 + 0x44));
          ShellExecuteA(pHVar8,pCVar19,pCVar7,pCVar6,pCVar5,IVar18);
        }
      }
      else {
        *(undefined1 *)(unaff_EBP + -0x4b) = 1;
      }
    }
    else {
      *(undefined1 *)(unaff_EBP + -0x4a) = 1;
    }
  }
  uVar4 = FUN_00403604(*(int **)(unaff_EBP + -8),(int)&PTR_FUN_0047fa9c);
  bVar13 = (char)uVar4 == '\0';
  if (!bVar13) {
    FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"CENTER");
    uVar14 = 0;
    if (bVar13) {
      *(undefined1 *)(unaff_EBP + -0xd) = 1;
      iVar3 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))();
      uVar14 = iVar3 == 0;
      if ((bool)uVar14) {
        piVar1 = *(int **)(unaff_EBP + -8);
        iVar3 = piVar1[0x13];
        iVar9 = FUN_00453d74();
        iVar10 = iVar9 - iVar3 >> 1;
        if (iVar10 < 0) {
          iVar10 = iVar10 + (uint)((iVar9 - iVar3 & 1U) != 0);
        }
        iVar3 = FUN_00453d80();
        iVar9 = iVar3 - piVar1[0x12] >> 1;
        if (iVar9 < 0) {
          iVar9 = iVar9 + (uint)((iVar3 - piVar1[0x12] & 1U) != 0);
        }
        uVar14 = iVar9 == 0;
        (**(code **)(*piVar1 + 0x84))(piVar1,iVar9,iVar10);
      }
      else {
        *(undefined1 *)(unaff_EBP + -0x4a) = 1;
      }
    }
    FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)&DAT_00479dd8);
    uVar15 = 0;
    if ((bool)uVar14) {
      *(undefined1 *)(unaff_EBP + -0xd) = 1;
      iVar3 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))();
      uVar15 = iVar3 == 0;
      if ((bool)uVar15) {
        piVar1 = *(int **)(unaff_EBP + -8);
        uVar15 = (char)piVar1[0xc6] == '\0';
        if ((bool)uVar15) {
          ReleaseCapture();
          lParam = 0;
          Msg = 0x112;
          pHVar8 = (HWND)FUN_0043d40c(piVar1);
          SendMessageA(pHVar8,Msg,0xf012,lParam);
        }
      }
      else {
        *(undefined1 *)(unaff_EBP + -0x4a) = 1;
      }
    }
    FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)&DAT_00479de8);
    if ((bool)uVar15) {
      *(undefined1 *)(unaff_EBP + -0xd) = 1;
      FUN_00452d20(*(int **)(unaff_EBP + -8),extraout_EDX,extraout_ECX);
    }
    FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)&DAT_00479df8);
    if ((bool)uVar15) {
      *(undefined1 *)(unaff_EBP + -0xd) = 1;
      FUN_00452d18(*(int **)(unaff_EBP + -8),extraout_EDX_00,extraout_ECX_00);
    }
    FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"POSHHIDE");
    if ((bool)uVar15) {
      *(undefined1 *)(unaff_EBP + -0xd) = 1;
      FUN_004805e0(*(int **)(unaff_EBP + -8),extraout_EDX_01,extraout_ECX_01);
    }
    FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"SHOWMODAL");
    if ((bool)uVar15) {
      *(undefined1 *)(unaff_EBP + -0xd) = 1;
      FUN_00452d18(*(int **)(unaff_EBP + -8),extraout_EDX_02,extraout_ECX_02);
    }
    FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"LOADSHAPE");
    if ((bool)uVar15) {
      *(undefined1 *)(unaff_EBP + -0xd) = 1;
      iVar3 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))();
      if (iVar3 == 1) {
        (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                  (*(int **)(unaff_EBP + -0x18),0,unaff_EBP + -0xfc);
        FUN_0047a008(*(int *)(unaff_EBP + -4),*(byte **)(unaff_EBP + -0xfc),unaff_EBP + -0x50,
                     in_stack_0000000c,in_stack_00000010,(int *)in_stack_00000014);
        if ((*(char *)(unaff_EBP + -0x5d) == 'O') &&
           (uVar4 = FUN_00403604(*(int **)(unaff_EBP + -0x5c),(int)&DAT_0047612c),
           (char)uVar4 != '\0')) {
          *(undefined1 *)(unaff_EBP + -0x5d) = 0x53;
          FUN_00404260((int *)(unaff_EBP + -0x54),*(int *)(*(int *)(unaff_EBP + -0x5c) + 4));
        }
        if (*(char *)(unaff_EBP + -0x5d) == 'S') {
          FUN_00404260((int *)(unaff_EBP + -0x58),*(int *)(unaff_EBP + -0x54));
          FUN_00476ebc(*(int *)(*(int *)(unaff_EBP + -4) + 0x10),*(char **)(unaff_EBP + -0x54),
                       (undefined1 *)(unaff_EBP + -0x6d),(int *)(unaff_EBP + -0x100),
                       (int *)(unaff_EBP + -0x6c));
          FUN_00404260((int *)(unaff_EBP + -0x54),*(int *)(unaff_EBP + -0x100));
          if (*(char *)(unaff_EBP + -0x6d) == '\0') {
            uVar4 = FUN_00475584((int)&PTR_FUN_0047554c,'\x01',*(undefined **)(unaff_EBP + -0x6c),
                                 *(byte **)(unaff_EBP + -0x54));
            *(undefined4 *)(unaff_EBP + -0x84) = uVar4;
            *in_FS_OFFSET = &stack0xfffffff4;
            FUN_0047354c(*(int *)(*(int *)(*(int *)(unaff_EBP + -8) + 0x300) + 0x38),
                         *(int **)(unaff_EBP + -0x84));
            FUN_00473970(*(int *)(*(int *)(unaff_EBP + -8) + 0x300),'\x01');
            uVar4 = *(undefined4 *)(unaff_EBP + -0x58);
            func_0x0047f314(*(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x10) + 0x20),
                            *(undefined4 *)(unaff_EBP + -8),0);
            *in_FS_OFFSET = uVar4;
            FUN_00403478(*(int **)(unaff_EBP + -0x84));
            return;
          }
          FUN_004734bc(*(int *)(*(int *)(*(int *)(unaff_EBP + -8) + 0x300) + 0x38),
                       *(undefined **)(unaff_EBP + -0x54));
          FUN_00473970(*(int *)(*(int *)(unaff_EBP + -8) + 0x300),'\x01');
          in_stack_0000000c = *(uint **)(unaff_EBP + -0x58);
          FUN_0047f310(*(char **)(*(int *)(*(int *)(unaff_EBP + -4) + 0x10) + 0x20),
                       *(undefined4 *)(unaff_EBP + -8));
        }
        else {
          *(undefined1 *)(unaff_EBP + -0x4b) = 1;
        }
      }
      else {
        *(undefined1 *)(unaff_EBP + -0x4a) = 1;
      }
    }
  }
  uVar4 = FUN_00403604(*(int **)(unaff_EBP + -8),(int)&PTR_FUN_0046b838);
  bVar13 = (char)uVar4 == '\0';
  if (bVar13) goto LAB_0047938e;
  FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"LOADFRAME");
  if ((bVar13) || (FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"LOADHOTSPOT"), bVar13)) {
LAB_00478cf5:
    iVar3 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))();
    bVar16 = iVar3 == 2;
    if (iVar3 < 2) {
      *(undefined1 *)(unaff_EBP + -0x4a) = 1;
    }
    else {
      *(undefined1 *)(unaff_EBP + -0xd) = 1;
      (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                (*(int **)(unaff_EBP + -0x18),0,unaff_EBP + -0x104);
      FUN_0047a008(*(int *)(unaff_EBP + -4),*(byte **)(unaff_EBP + -0x104),unaff_EBP + -0x50,
                   in_stack_0000000c,in_stack_00000010,(int *)in_stack_00000014);
      bVar16 = *(char *)(unaff_EBP + -0x5d) == 'N';
      if (bVar16) {
        *(int *)(unaff_EBP + -100) = *(int *)(unaff_EBP + -0x50) + -1;
        iVar3 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))();
        iVar3 = iVar3 + -1;
        bVar16 = iVar3 == 0;
        if (0 < iVar3) {
          *(int *)(unaff_EBP + -0x90) = iVar3;
          *(undefined4 *)(unaff_EBP + -0x1c) = 1;
          do {
            (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                      (*(int **)(unaff_EBP + -0x18),*(undefined4 *)(unaff_EBP + -0x1c),
                       unaff_EBP + -0x108);
            FUN_0047a008(*(int *)(unaff_EBP + -4),*(byte **)(unaff_EBP + -0x108),unaff_EBP + -0x50,
                         in_stack_0000000c,in_stack_00000010,(int *)in_stack_00000014);
            if ((*(char *)(unaff_EBP + -0x5d) == 'O') &&
               (uVar4 = FUN_00403604(*(int **)(unaff_EBP + -0x5c),(int)&DAT_0047612c),
               (char)uVar4 != '\0')) {
              FUN_00404260((int *)(unaff_EBP + -0x54),*(int *)(*(int *)(unaff_EBP + -0x5c) + 4));
              *(undefined1 *)(unaff_EBP + -0x5d) = 0x53;
            }
            if (*(char *)(unaff_EBP + -0x5d) == 'S') {
              FUN_00404260((int *)(unaff_EBP + -0x58),*(int *)(unaff_EBP + -0x54));
              FUN_00476ebc(*(int *)(*(int *)(unaff_EBP + -4) + 0x10),*(char **)(unaff_EBP + -0x54),
                           (undefined1 *)(unaff_EBP + -0x6d),(int *)(unaff_EBP + -0x10c),
                           (int *)(unaff_EBP + -0x6c));
              FUN_00404260((int *)(unaff_EBP + -0x54),*(int *)(unaff_EBP + -0x10c));
              uVar14 = *(char *)(unaff_EBP + -0x6d) == '\0';
              if ((bool)uVar14) {
                uVar4 = FUN_00475584((int)&PTR_FUN_0047554c,'\x01',
                                     *(undefined **)(unaff_EBP + -0x6c),
                                     *(byte **)(unaff_EBP + -0x54));
                *(undefined4 *)(unaff_EBP + -0x84) = uVar4;
                uVar14 = 1;
                *in_FS_OFFSET = &stack0xfffffff4;
                FUN_00408ed0(*(undefined **)(unaff_EBP + -0x54),(int *)(unaff_EBP + -0x114));
                FUN_00408258(*(byte **)(unaff_EBP + -0x114),(int *)(unaff_EBP + -0x110));
                FUN_004045d4(*(uint **)(unaff_EBP + -0x110),(uint *)&DAT_00479e80);
                if ((bool)uVar14) {
                  FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"LOADFRAME");
                  if ((bool)uVar14) {
                    FUN_00471200(*(int *)(unaff_EBP + -8),*(undefined4 *)(unaff_EBP + -100),
                                 *(undefined4 *)(unaff_EBP + -0x84));
                    in_stack_ffffffec = *(byte **)(unaff_EBP + -0x58);
                    FUN_0047ef60(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x10) + 0x20),
                                 *(int *)(unaff_EBP + -8),
                                 CONCAT31((int3)((uint)extraout_ECX_06 >> 8),1),in_stack_ffffffec,
                                 *(int *)(unaff_EBP + -100));
                  }
                  FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"LOADMASK");
                  if ((bool)uVar14) {
                    FUN_00471994(*(int *)(unaff_EBP + -8),*(undefined4 *)(unaff_EBP + -100),
                                 *(undefined4 *)(unaff_EBP + -0x84));
                    in_stack_ffffffec = *(byte **)(unaff_EBP + -0x58);
                    FUN_0047ef60(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x10) + 0x20),
                                 *(int *)(unaff_EBP + -8),
                                 CONCAT31((int3)((uint)extraout_ECX_07 >> 8),2),in_stack_ffffffec,
                                 *(int *)(unaff_EBP + -100));
                  }
                  FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"LOADHOTSPOT");
                  if ((bool)uVar14) {
                    FUN_004715d4(*(int *)(unaff_EBP + -8),*(undefined4 *)(unaff_EBP + -100),
                                 *(undefined4 *)(unaff_EBP + -0x84));
                    in_stack_ffffffec = *(byte **)(unaff_EBP + -0x58);
                    FUN_0047ef60(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x10) + 0x20),
                                 *(int *)(unaff_EBP + -8),
                                 CONCAT31((int3)((uint)extraout_ECX_08 >> 8),3),in_stack_ffffffec,
                                 *(int *)(unaff_EBP + -100));
                  }
                }
                else {
                  FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"LOADFRAME");
                  if ((bool)uVar14) {
                    FUN_004710d8(*(int *)(unaff_EBP + -8),*(int *)(unaff_EBP + -100),
                                 *(undefined4 *)(unaff_EBP + -0x84));
                    in_stack_ffffffec = *(byte **)(unaff_EBP + -0x58);
                    FUN_0047ef60(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x10) + 0x20),
                                 *(int *)(unaff_EBP + -8),
                                 CONCAT31((int3)((uint)extraout_ECX_09 >> 8),1),in_stack_ffffffec,
                                 *(int *)(unaff_EBP + -100));
                  }
                  FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"LOADMASK");
                  if ((bool)uVar14) {
                    FUN_00471880(*(int *)(unaff_EBP + -8),*(int *)(unaff_EBP + -100),
                                 *(undefined4 *)(unaff_EBP + -0x84));
                    FUN_0047ef60(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x10) + 0x20),
                                 *(int *)(unaff_EBP + -8),
                                 CONCAT31((int3)((uint)extraout_ECX_10 >> 8),2),
                                 *(byte **)(unaff_EBP + -0x58),*(int *)(unaff_EBP + -100));
                  }
                  FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"LOADHOTSPOT");
                  if ((bool)uVar14) {
                    FUN_004714ac(*(int *)(unaff_EBP + -8),*(int *)(unaff_EBP + -100),
                                 *(undefined4 *)(unaff_EBP + -0x84));
                    FUN_0047ef60(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x10) + 0x20),
                                 *(int *)(unaff_EBP + -8),
                                 CONCAT31((int3)((uint)extraout_ECX_11 >> 8),3),
                                 *(byte **)(unaff_EBP + -0x58),*(int *)(unaff_EBP + -100));
                  }
                }
                *in_FS_OFFSET = in_stack_ffffffec;
                FUN_00403478(*(int **)(unaff_EBP + -0x84));
                return;
              }
              FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"LOADFRAME");
              if ((bool)uVar14) {
                FUN_00470fec(*(int *)(unaff_EBP + -8),*(int *)(unaff_EBP + -100),
                             *(undefined **)(unaff_EBP + -0x54));
                FUN_0047ef60(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x10) + 0x20),
                             *(int *)(unaff_EBP + -8),CONCAT31((int3)((uint)extraout_ECX_03 >> 8),1)
                             ,*(byte **)(unaff_EBP + -0x58),*(int *)(unaff_EBP + -100));
              }
              FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"LOADMASK");
              if ((bool)uVar14) {
                FUN_00471794(*(int *)(unaff_EBP + -8),*(int *)(unaff_EBP + -100),
                             *(undefined **)(unaff_EBP + -0x54));
                FUN_0047ef60(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x10) + 0x20),
                             *(int *)(unaff_EBP + -8),CONCAT31((int3)((uint)extraout_ECX_04 >> 8),2)
                             ,*(byte **)(unaff_EBP + -0x58),*(int *)(unaff_EBP + -100));
              }
              FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"LOADHOTSPOT");
              if ((bool)uVar14) {
                FUN_004713c0(*(int *)(unaff_EBP + -8),*(int *)(unaff_EBP + -100),
                             *(undefined **)(unaff_EBP + -0x54));
                in_stack_0000000c = *(uint **)(unaff_EBP + -0x58);
                FUN_0047ef60(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x10) + 0x20),
                             *(int *)(unaff_EBP + -8),CONCAT31((int3)((uint)extraout_ECX_05 >> 8),3)
                             ,(byte *)in_stack_0000000c,*(int *)(unaff_EBP + -100));
              }
            }
            else {
              *(undefined1 *)(unaff_EBP + -0x4b) = 1;
            }
            *(int *)(unaff_EBP + -100) = *(int *)(unaff_EBP + -100) + 1;
            *(int *)(unaff_EBP + -0x1c) = *(int *)(unaff_EBP + -0x1c) + 1;
            piVar1 = (int *)(unaff_EBP + -0x90);
            *piVar1 = *piVar1 + -1;
            bVar16 = *piVar1 == 0;
          } while (!bVar16);
        }
      }
      else {
        *(undefined1 *)(unaff_EBP + -0x4b) = 1;
      }
    }
  }
  else {
    FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"LOADMASK");
    bVar16 = false;
    if (bVar13) goto LAB_00478cf5;
  }
  FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"PLAYANIMATION");
  uVar14 = 0;
  if (bVar16) {
    iVar3 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))();
    uVar14 = iVar3 == 1;
    if ((bool)uVar14) {
      (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                (*(int **)(unaff_EBP + -0x18),0,unaff_EBP + -0x118);
      FUN_0047a008(*(int *)(unaff_EBP + -4),*(byte **)(unaff_EBP + -0x118),unaff_EBP + -0x50,
                   in_stack_0000000c,in_stack_00000010,(int *)in_stack_00000014);
      uVar14 = *(char *)(unaff_EBP + -0x5d) == 'O';
      if ((bool)uVar14) {
        uVar4 = FUN_00403604(*(int **)(unaff_EBP + -0x5c),(int)&PTR_FUN_00476268);
        uVar14 = (char)uVar4 == '\0';
        if ((bool)uVar14) {
          *(undefined1 *)(unaff_EBP + -0x4b) = 1;
        }
        else {
          *(undefined1 *)(unaff_EBP + -0xd) = 1;
          *(undefined4 *)(*(int *)(unaff_EBP + -8) + 0x84) = *(undefined4 *)(unaff_EBP + -0x5c);
          FUN_00471b6c(*(int *)(unaff_EBP + -8));
        }
      }
      else {
        *(undefined1 *)(unaff_EBP + -0x4b) = 1;
      }
    }
    else {
      *(undefined1 *)(unaff_EBP + -0x4a) = 1;
    }
  }
  FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"STOPANIMATION");
  uVar15 = 0;
  if ((bool)uVar14) {
    iVar3 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))();
    uVar15 = iVar3 == 0;
    if ((bool)uVar15) {
      *(undefined1 *)(unaff_EBP + -0xd) = 1;
      FUN_0047217c(*(int *)(unaff_EBP + -8));
    }
    else {
      *(undefined1 *)(unaff_EBP + -0x4a) = 1;
    }
  }
  FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"SCROLL");
  if ((bool)uVar15) {
    iVar3 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))();
    if (iVar3 - 2U < 2) {
      *(undefined1 *)(unaff_EBP + -0xd) = 1;
      (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                (*(int **)(unaff_EBP + -0x18),0,unaff_EBP + -0x11c);
      FUN_0047a008(*(int *)(unaff_EBP + -4),*(byte **)(unaff_EBP + -0x11c),unaff_EBP + -0x50,
                   in_stack_0000000c,in_stack_00000010,(int *)in_stack_00000014);
      if ((*(char *)(unaff_EBP + -0x5d) == 'O') &&
         (uVar4 = FUN_00403604(*(int **)(unaff_EBP + -0x5c),(int)&DAT_004760bc), (char)uVar4 != '\0'
         )) {
        *(undefined1 *)(unaff_EBP + -0x5d) = 0x4e;
        *(undefined4 *)(unaff_EBP + -0x50) = *(undefined4 *)(*(int *)(unaff_EBP + -0x5c) + 4);
      }
      if (*(char *)(unaff_EBP + -0x5d) == 'N') {
        iVar3 = *(int *)(unaff_EBP + -0x50);
        (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                  (*(int **)(unaff_EBP + -0x18),1,unaff_EBP + -0x120);
        FUN_0047a008(*(int *)(unaff_EBP + -4),*(byte **)(unaff_EBP + -0x120),unaff_EBP + -0x50,
                     in_stack_0000000c,in_stack_00000010,(int *)in_stack_00000014);
        if ((*(char *)(unaff_EBP + -0x5d) == 'O') &&
           (uVar4 = FUN_00403604(*(int **)(unaff_EBP + -0x5c),(int)&DAT_004760bc),
           (char)uVar4 != '\0')) {
          *(undefined1 *)(unaff_EBP + -0x5d) = 0x4e;
          *(undefined4 *)(unaff_EBP + -0x50) = *(undefined4 *)(*(int *)(unaff_EBP + -0x5c) + 4);
        }
        if (*(char *)(unaff_EBP + -0x5d) == 'N') {
          *(undefined4 *)(unaff_EBP + -0x24) = *(undefined4 *)(unaff_EBP + -0x50);
          *(undefined4 *)(unaff_EBP + -0x30) = 0;
          iVar9 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))();
          if (iVar9 == 3) {
            (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                      (*(int **)(unaff_EBP + -0x18),2,unaff_EBP + -0x124);
            FUN_0047a008(*(int *)(unaff_EBP + -4),*(byte **)(unaff_EBP + -0x124),unaff_EBP + -0x50,
                         in_stack_0000000c,in_stack_00000010,(int *)in_stack_00000014);
            if ((*(char *)(unaff_EBP + -0x5d) == 'O') &&
               (uVar4 = FUN_00403604(*(int **)(unaff_EBP + -0x5c),(int)&DAT_004760bc),
               (char)uVar4 != '\0')) {
              *(undefined1 *)(unaff_EBP + -0x5d) = 0x4e;
              *(undefined4 *)(unaff_EBP + -0x50) = *(undefined4 *)(*(int *)(unaff_EBP + -0x5c) + 4);
            }
            if (*(char *)(unaff_EBP + -0x5d) != 'N') {
              *(undefined1 *)(unaff_EBP + -0x4b) = 1;
            }
            *(undefined4 *)(unaff_EBP + -0x30) = *(undefined4 *)(unaff_EBP + -0x50);
          }
          if (*(char *)(unaff_EBP + -0x4b) == '\0') {
            iVar9 = *(int *)(unaff_EBP + -8);
            *(int *)(unaff_EBP + -0x2c) = -(*(int *)(iVar9 + 0x30) - *(int *)(iVar9 + 0x2c));
            *(int *)(unaff_EBP + -0x28) = -(*(int *)(iVar9 + 0x14) - *(int *)(iVar9 + 0x18));
            iVar3 = iVar3 + *(int *)(iVar9 + 0x20);
            *(int *)(unaff_EBP + -0x24) = *(int *)(unaff_EBP + -0x24) + *(int *)(iVar9 + 0x28);
            if (iVar3 < *(int *)(unaff_EBP + -0x28)) {
              iVar3 = *(int *)(unaff_EBP + -0x28);
            }
            else if (0 < iVar3) {
              iVar3 = 0;
            }
            if (*(int *)(unaff_EBP + -0x24) < *(int *)(unaff_EBP + -0x2c)) {
              *(undefined4 *)(unaff_EBP + -0x24) = *(undefined4 *)(unaff_EBP + -0x2c);
            }
            else if (0 < *(int *)(unaff_EBP + -0x24)) {
              *(undefined4 *)(unaff_EBP + -0x24) = 0;
            }
            if (*(int *)(unaff_EBP + -0x30) == 0) {
              FUN_00471c38(iVar9,iVar3);
              FUN_00471c50(iVar9,*(int *)(unaff_EBP + -0x24));
            }
            else if (*(char *)(iVar9 + 0x110) == '\0') {
              uVar11 = FUN_0046d1ac(*(int *)(iVar9 + 100));
              uVar2 = *(uint *)(unaff_EBP + -0x30);
              FUN_0047263c(iVar9,iVar3,*(undefined4 *)(unaff_EBP + -0x24),uVar2 + uVar11,
                           ((int)uVar2 >> 0x1f) + extraout_EDX_03 + (uint)CARRY4(uVar2,uVar11));
            }
          }
        }
        else {
          *(undefined1 *)(unaff_EBP + -0x4b) = 1;
        }
      }
      else {
        *(undefined1 *)(unaff_EBP + -0x4b) = 1;
      }
    }
    else {
      *(undefined1 *)(unaff_EBP + -0x4a) = 1;
    }
  }
LAB_0047938e:
  uVar4 = FUN_00403604(*(int **)(unaff_EBP + -8),(int)&PTR_FUN_004762dc);
  bVar13 = (char)uVar4 == '\0';
  if (!bVar13) {
    iVar3 = *(int *)(unaff_EBP + -8);
    FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)&DAT_00479ed0);
    if ((((bVar13) || (FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"FIRST"), bVar13)) ||
        (FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"PREVIOUS"), bVar13)) ||
       ((FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)&DAT_00479f04), bVar13 ||
        (FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"SCROLLTO"), bVar13)))) {
      iVar9 = 0;
      bVar16 = true;
      FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)&DAT_00479f04);
      bVar13 = false;
      if (bVar16) {
        iVar9 = FUN_0047d1ac(iVar3);
        iVar9 = iVar9 + -1;
        bVar13 = iVar9 == 0;
      }
      FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)&DAT_00479ed0);
      bVar16 = false;
      if ((bVar13) && (bVar16 = *(int *)(iVar3 + 8) == -1, !bVar16)) {
        iVar9 = *(int *)(iVar3 + 8) + 1;
        iVar10 = FUN_0047d1ac(iVar3);
        bVar16 = iVar9 == iVar10;
        if (iVar10 <= iVar9) {
          iVar9 = FUN_0047d1ac(iVar3);
          iVar9 = iVar9 + -1;
          bVar16 = iVar9 == 0;
        }
      }
      FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"PREVIOUS");
      bVar13 = false;
      if ((bVar16) && (bVar13 = *(int *)(iVar3 + 8) == -1, !bVar13)) {
        iVar9 = *(int *)(iVar3 + 8) + -1;
        bVar13 = iVar9 == 0;
        if (iVar9 < 0) {
          iVar9 = 0;
          bVar13 = true;
        }
      }
      FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"SCROLLTO");
      if (bVar13) {
        iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))();
        if (iVar10 < 1) {
          *(undefined1 *)(unaff_EBP + -0x4a) = 1;
        }
        else {
          (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                    (*(int **)(unaff_EBP + -0x18),0,unaff_EBP + -0x128);
          FUN_0047a008(*(int *)(unaff_EBP + -4),*(byte **)(unaff_EBP + -0x128),unaff_EBP + -0x50,
                       in_stack_0000000c,in_stack_00000010,(int *)in_stack_00000014);
          if ((*(char *)(unaff_EBP + -0x5d) == 'O') &&
             (uVar4 = FUN_00403604(*(int **)(unaff_EBP + -0x5c),(int)&DAT_004760bc),
             (char)uVar4 != '\0')) {
            *(undefined1 *)(unaff_EBP + -0x5d) = 0x4e;
            *(undefined4 *)(unaff_EBP + -0x50) = *(undefined4 *)(*(int *)(unaff_EBP + -0x5c) + 4);
          }
          if (*(char *)(unaff_EBP + -0x5d) == 'N') {
            iVar9 = *(int *)(unaff_EBP + -0x50) + -1;
          }
          else if ((*(char *)(unaff_EBP + -0x5d) == 'O') &&
                  (uVar4 = FUN_00403604(*(int **)(unaff_EBP + -0x5c),(int)&PTR_FUN_0046b838),
                  (char)uVar4 != '\0')) {
            iVar9 = *(int *)(iVar3 + 8);
            iVar10 = FUN_0047d1ac(iVar3);
            if (-1 < iVar10 + -1) {
              *(int *)(unaff_EBP + -0x90) = iVar10;
              *(undefined4 *)(unaff_EBP + -0x1c) = 0;
              do {
                iVar10 = FUN_0047d1b4(iVar3,*(int *)(unaff_EBP + -0x1c));
                if (iVar10 == *(int *)(unaff_EBP + -0x5c)) {
                  iVar9 = *(int *)(unaff_EBP + -0x1c);
                  break;
                }
                *(int *)(unaff_EBP + -0x1c) = *(int *)(unaff_EBP + -0x1c) + 1;
                piVar1 = (int *)(unaff_EBP + -0x90);
                *piVar1 = *piVar1 + -1;
              } while (*piVar1 != 0);
            }
          }
          else {
            *(undefined1 *)(unaff_EBP + -0x4b) = 1;
          }
        }
      }
      if ((*(char *)(unaff_EBP + -0x4a) == '\0') && (*(char *)(unaff_EBP + -0x4b) == '\0')) {
        *(undefined4 *)(unaff_EBP + -0x30) = 0;
        bVar13 = true;
        *(undefined4 *)(unaff_EBP + -0x1c) = 0;
        FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"SCROLLTO");
        if (bVar13) {
          *(int *)(unaff_EBP + -0x1c) = *(int *)(unaff_EBP + -0x1c) + 1;
        }
        iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))();
        if (*(int *)(unaff_EBP + -0x1c) < iVar10) {
          (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                    (*(int **)(unaff_EBP + -0x18),*(undefined4 *)(unaff_EBP + -0x1c),
                     unaff_EBP + -300);
          FUN_0047a008(*(int *)(unaff_EBP + -4),*(byte **)(unaff_EBP + -300),unaff_EBP + -0x50,
                       in_stack_0000000c,in_stack_00000010,(int *)in_stack_00000014);
          if ((*(char *)(unaff_EBP + -0x5d) == 'O') &&
             (uVar4 = FUN_00403604(*(int **)(unaff_EBP + -0x5c),(int)&DAT_004760bc),
             (char)uVar4 != '\0')) {
            *(undefined1 *)(unaff_EBP + -0x5d) = 0x4e;
            *(undefined4 *)(unaff_EBP + -0x50) = *(undefined4 *)(*(int *)(unaff_EBP + -0x5c) + 4);
          }
          if (*(char *)(unaff_EBP + -0x5d) == 'N') {
            *(undefined4 *)(unaff_EBP + -0x30) = *(undefined4 *)(unaff_EBP + -0x50);
          }
          else {
            *(undefined1 *)(unaff_EBP + -0x4b) = 1;
          }
        }
        if ((((*(char *)(unaff_EBP + -0x4b) == '\0') &&
             (*(undefined1 *)(unaff_EBP + -0xd) = 1, -1 < iVar9)) &&
            (iVar10 = FUN_0047d1ac(iVar3), iVar9 < iVar10)) && (iVar9 != *(int *)(iVar3 + 8))) {
          *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(iVar3 + 8);
          *(int *)(iVar3 + 8) = iVar9;
          iVar9 = FUN_0047d1b4(iVar3,iVar9);
          uVar2 = *(uint *)(*(int *)(iVar3 + 0xc) + 0x18);
          iVar10 = (int)uVar2 >> 1;
          if (iVar10 < 0) {
            iVar10 = iVar10 + (uint)((uVar2 & 1) != 0);
          }
          iVar12 = (int)*(uint *)(iVar9 + 0x18) >> 1;
          if (iVar12 < 0) {
            iVar12 = iVar12 + (uint)((*(uint *)(iVar9 + 0x18) & 1) != 0);
          }
          *(int *)(unaff_EBP + -0x34) = iVar10 - iVar12;
          uVar2 = *(uint *)(*(int *)(iVar3 + 0xc) + 0x2c);
          iVar10 = (int)uVar2 >> 1;
          if (iVar10 < 0) {
            iVar10 = iVar10 + (uint)((uVar2 & 1) != 0);
          }
          iVar12 = (int)*(uint *)(iVar9 + 0x2c) >> 1;
          if (iVar12 < 0) {
            iVar12 = iVar12 + (uint)((*(uint *)(iVar9 + 0x2c) & 1) != 0);
          }
          *(int *)(unaff_EBP + -0x38) = iVar10 - iVar12;
          iVar12 = *(int *)(unaff_EBP + -0x34) - *(int *)(iVar9 + 0x40);
          *(int *)(unaff_EBP + -0x24) = *(int *)(unaff_EBP + -0x38) - *(int *)(iVar9 + 0x48);
          iVar10 = FUN_0046d1ac(*(int *)(iVar9 + 100));
          *(int *)(unaff_EBP + -0x40) = iVar10;
          *(undefined4 *)(unaff_EBP + -0x3c) = extraout_EDX_04;
          iVar10 = FUN_0047d1ac(iVar3);
          if (-1 < iVar10 + -1) {
            *(int *)(unaff_EBP + -0x90) = iVar10;
            *(undefined4 *)(unaff_EBP + -0x1c) = 0;
            do {
              iVar9 = FUN_0047d1b4(iVar3,*(int *)(unaff_EBP + -0x1c));
              if (*(int *)(unaff_EBP + -0x30) == 0) {
                FUN_00471dfc(iVar9,*(int *)(iVar9 + 0x40) + iVar12);
                FUN_00471ed0(iVar9,*(int *)(iVar9 + 0x48) + *(int *)(unaff_EBP + -0x24));
              }
              else {
                uVar2 = *(uint *)(unaff_EBP + -0x30);
                FUN_0047220c(iVar9,*(int *)(iVar9 + 0x40) + iVar12,
                             *(int *)(iVar9 + 0x48) + *(int *)(unaff_EBP + -0x24),'\0','\x01',
                             uVar2 + *(uint *)(unaff_EBP + -0x40),
                             ((int)uVar2 >> 0x1f) + *(int *)(unaff_EBP + -0x3c) +
                             (uint)CARRY4(uVar2,*(uint *)(unaff_EBP + -0x40)),
                             *(undefined4 *)(iVar9 + 0x2c),*(undefined4 *)(iVar9 + 0x18));
              }
              *(int *)(unaff_EBP + -0x1c) = *(int *)(unaff_EBP + -0x1c) + 1;
              piVar1 = (int *)(unaff_EBP + -0x90);
              *piVar1 = *piVar1 + -1;
            } while (*piVar1 != 0);
          }
          uVar4 = FUN_00403604(*(int **)(*(int *)(iVar9 + 100) + 0x30),(int)&PTR_FUN_0047fa9c);
          if ((((char)uVar4 != '\0') &&
              (*(char *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x10) + 0x10) == '\0')) &&
             (*(int *)(unaff_EBP + -0x14) != -1)) {
            FUN_004044d4((int *)(unaff_EBP + -0x130),*(undefined4 **)(iVar3 + 0x10),
                         (undefined4 *)"_Change");
            FUN_0047fec0(*(int *)(*(int *)(iVar9 + 100) + 0x30),*(int *)(unaff_EBP + -0x130),
                         *(undefined1 *)(unaff_EBP + 8));
          }
        }
      }
    }
  }
  uVar4 = FUN_00403604(*(int **)(unaff_EBP + -8),(int)&DAT_0047634c);
  bVar13 = (char)uVar4 == '\0';
  if (!bVar13) {
    FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)&DAT_00479f38);
    uVar14 = false;
    if (bVar13) {
      iVar3 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))();
      uVar14 = iVar3 == 1;
      if ((bool)uVar14) {
        (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                  (*(int **)(unaff_EBP + -0x18),0,unaff_EBP + -0x134);
        FUN_0047a008(*(int *)(unaff_EBP + -4),*(byte **)(unaff_EBP + -0x134),unaff_EBP + -0x50,
                     in_stack_0000000c,in_stack_00000010,(int *)in_stack_00000014);
        if ((*(char *)(unaff_EBP + -0x5d) == 'O') &&
           (uVar4 = FUN_00403604(*(int **)(unaff_EBP + -0x5c),(int)&DAT_0047612c),
           (char)uVar4 != '\0')) {
          *(undefined1 *)(unaff_EBP + -0x5d) = 0x53;
          FUN_00404260((int *)(unaff_EBP + -0x54),*(int *)(*(int *)(unaff_EBP + -0x5c) + 4));
        }
        if (*(char *)(unaff_EBP + -0x5d) == 'S') {
          FUN_00404260((int *)(unaff_EBP + -0x58),*(int *)(unaff_EBP + -0x54));
          FUN_00476ebc(*(int *)(*(int *)(unaff_EBP + -4) + 0x10),*(char **)(unaff_EBP + -0x54),
                       (undefined1 *)(unaff_EBP + -0x6d),(int *)(unaff_EBP + -0x138),
                       (int *)(unaff_EBP + -0x6c));
          FUN_00404260((int *)(unaff_EBP + -0x54),*(int *)(unaff_EBP + -0x138));
          if (*(char *)(unaff_EBP + -0x6d) == '\0') {
            uVar4 = FUN_00475584((int)&PTR_FUN_0047554c,'\x01',*(undefined **)(unaff_EBP + -0x6c),
                                 *(byte **)(unaff_EBP + -0x54));
            *(undefined4 *)(unaff_EBP + -0x84) = uVar4;
            uVar4 = *in_FS_OFFSET;
            *in_FS_OFFSET = &stack0xfffffff4;
            FUN_0047d2d8(*(int *)(unaff_EBP + -8),*(int **)(unaff_EBP + -0x84));
            *in_FS_OFFSET = uVar4;
            FUN_00403478(*(int **)(unaff_EBP + -0x84));
            return;
          }
          FUN_0047d218(*(int *)(unaff_EBP + -8),*(undefined **)(unaff_EBP + -0x54));
          FUN_0047f670(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x10) + 0x20),
                       *(int *)(unaff_EBP + -8),CONCAT31((int3)((uint)extraout_ECX_12 >> 8),4),
                       *(byte **)(unaff_EBP + -0x58));
          FUN_004798a5();
          return;
        }
        *(undefined1 *)(unaff_EBP + -0x4b) = 1;
        uVar14 = false;
      }
      else {
        *(undefined1 *)(unaff_EBP + -0x4a) = 1;
      }
    }
    FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)&DAT_00479f48);
    if ((bool)uVar14) {
      FUN_0047d324(*(int *)(unaff_EBP + -8));
      *(undefined1 *)(unaff_EBP + -0xd) = 1;
    }
    FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"CLEAR");
    if ((bool)uVar14) {
      FUN_0047d1c8(*(int *)(unaff_EBP + -8));
      *(undefined1 *)(unaff_EBP + -0xd) = 1;
    }
  }
  uVar4 = FUN_00403604(*(int **)(unaff_EBP + -8),(int)&DAT_00476424);
  bVar13 = (char)uVar4 == '\0';
  if ((!bVar13) && (FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"LAUNCH"), bVar13)) {
    FUN_0047e08c(*(int *)(unaff_EBP + -8));
    *(undefined1 *)(unaff_EBP + -0xd) = 1;
  }
  *in_FS_OFFSET = in_stack_0000000c;
  FUN_00403478(*(int **)(unaff_EBP + -0x18));
  return;
}


