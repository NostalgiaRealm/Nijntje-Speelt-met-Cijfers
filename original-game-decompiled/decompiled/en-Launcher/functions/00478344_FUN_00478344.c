
/* ==== FUN_00478344 @ 00478344 ==== 
 * signature: undefined __register FUN_00478344(void)
 * body: 00478344-00478525;00478543-00478558
 */

void FUN_00478344(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  LPCSTR pCVar6;
  LPCSTR pCVar7;
  LPCSTR pCVar8;
  HWND pHVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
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
  int iVar13;
  undefined4 extraout_EDX_04;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined1 in_ZF;
  bool bVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  bool bVar17;
  uint *in_stack_00000000;
  int *in_stack_00000004;
  uint *in_stack_00000008;
  int *in_stack_0000000c;
  int *in_stack_00000010;
  byte *in_stack_ffffffe0;
  LPCSTR pCVar18;
  UINT Msg;
  WPARAM wParam;
  uint *puVar19;
  INT IVar20;
  LPARAM lParam;
  
  *(undefined1 *)(unaff_EBP + -0x4a) = 1;
  FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"LOADFROMINI");
  bVar14 = false;
  if ((bool)in_ZF) {
    iVar2 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))();
    bVar14 = iVar2 == 2;
    if (bVar14) {
      (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                (*(int **)(unaff_EBP + -0x18),0,unaff_EBP + -0xd0);
      FUN_0047a008(*(int *)(unaff_EBP + -4),*(byte **)(unaff_EBP + -0xd0),unaff_EBP + -0x50,
                   in_stack_00000000,in_stack_00000004,(int *)in_stack_00000008);
      if ((*(char *)(unaff_EBP + -0x5d) == 'O') &&
         (uVar3 = FUN_00403604(*(int **)(unaff_EBP + -0x5c),(int)&DAT_0047612c), (char)uVar3 != '\0'
         )) {
        *(undefined1 *)(unaff_EBP + -0x5d) = 0x53;
        FUN_00404260((int *)(unaff_EBP + -0x54),*(int *)(*(int *)(unaff_EBP + -0x5c) + 4));
      }
      bVar14 = *(char *)(unaff_EBP + -0x5d) == 'S';
      if (bVar14) {
        FUN_00404260((int *)(unaff_EBP + -0x80),*(int *)(unaff_EBP + -0x54));
        (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                  (*(int **)(unaff_EBP + -0x18),1,unaff_EBP + -0x44);
        uVar3 = FUN_00476e6c(*(int *)(*(int *)(unaff_EBP + -4) + 0x10),*(int *)(unaff_EBP + -0x44));
        *(undefined4 *)(unaff_EBP + -0x1c) = uVar3;
        bVar14 = *(int *)(unaff_EBP + -0x1c) == 0;
        if (*(int *)(unaff_EBP + -0x1c) < 0) {
          *(undefined1 *)(unaff_EBP + -0x4b) = 1;
        }
        else {
          piVar4 = *(int **)(*(int *)(*(int *)(unaff_EBP + -4) + 0x10) + 0x24);
          uVar3 = (**(code **)(*piVar4 + 0x18))(piVar4,*(undefined4 *)(unaff_EBP + -0x1c));
          *(undefined4 *)(unaff_EBP + -0x5c) = uVar3;
          uVar3 = FUN_00403604(*(int **)(unaff_EBP + -0x5c),(int)&DAT_0047612c);
          if ((char)uVar3 != '\0') {
LAB_0047843f:
            *in_FS_OFFSET = &stack0xfffffff4;
            *(undefined1 *)(unaff_EBP + -0xd) = 1;
            piVar4 = FUN_0042d358((int *)&PTR_FUN_0042d2f4,'\x01',(undefined4 *)"Tiny_Run.ini");
            *(int **)(unaff_EBP + -0x88) = piVar4;
            uVar3 = *in_FS_OFFSET;
            *in_FS_OFFSET = &stack0xffffffe8;
            uVar5 = FUN_00403604(*(int **)(unaff_EBP + -0x5c),(int)&DAT_004760bc);
            if ((char)uVar5 != '\0') {
              *(undefined4 *)(unaff_EBP + -0x50) = *(undefined4 *)(*(int *)(unaff_EBP + -0x5c) + 4);
              uVar5 = (**(code **)(**(int **)(unaff_EBP + -0x88) + 8))
                                (*(int **)(unaff_EBP + -0x88),"Storage",
                                 *(undefined4 *)(unaff_EBP + -0x80),
                                 *(undefined4 *)(unaff_EBP + -0x50));
              *(undefined4 *)(unaff_EBP + -0x50) = uVar5;
              *(undefined4 *)(*(int *)(unaff_EBP + -0x5c) + 4) = *(undefined4 *)(unaff_EBP + -0x50);
            }
            uVar5 = FUN_00403604(*(int **)(unaff_EBP + -0x5c),(int)&DAT_0047612c);
            if ((char)uVar5 != '\0') {
              FUN_00404260((int *)(unaff_EBP + -0x54),*(int *)(*(int *)(unaff_EBP + -0x5c) + 4));
              (**(code **)**(undefined4 **)(unaff_EBP + -0x88))
                        (*(undefined4 **)(unaff_EBP + -0x88),"Storage",
                         *(undefined4 *)(unaff_EBP + -0x80),unaff_EBP + -0xd4,
                         *(undefined4 *)(unaff_EBP + -0x54));
              FUN_00404260((int *)(unaff_EBP + -0x54),*(int *)(unaff_EBP + -0xd4));
              FUN_0040421c((int *)(*(int *)(unaff_EBP + -0x5c) + 4),
                           *(undefined4 **)(unaff_EBP + -0x54));
            }
            *in_FS_OFFSET = uVar3;
            FUN_00403478(*(int **)(unaff_EBP + -0x88));
            return;
          }
          uVar3 = FUN_00403604(*(int **)(unaff_EBP + -0x5c),(int)&DAT_004760bc);
          bVar14 = (char)uVar3 == '\0';
          if (!bVar14) goto LAB_0047843f;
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
  FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"MESSAGE");
  if ((bVar14) || (FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"ERROR"), bVar14)) {
LAB_0047858a:
    iVar2 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))();
    uVar15 = iVar2 == 1;
    if ((bool)uVar15) {
      (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                (*(int **)(unaff_EBP + -0x18),0,unaff_EBP + -0xd8);
      FUN_0047a008(*(int *)(unaff_EBP + -4),*(byte **)(unaff_EBP + -0xd8),unaff_EBP + -0x50,
                   in_stack_00000000,in_stack_00000004,(int *)in_stack_00000008);
      if ((*(char *)(unaff_EBP + -0x5d) == 'O') &&
         (uVar3 = FUN_00403604(*(int **)(unaff_EBP + -0x5c),(int)&DAT_0047612c), (char)uVar3 != '\0'
         )) {
        FUN_00404260((int *)(unaff_EBP + -0x54),*(int *)(*(int *)(unaff_EBP + -0x5c) + 4));
        *(undefined1 *)(unaff_EBP + -0x5d) = 0x53;
      }
      uVar15 = *(char *)(unaff_EBP + -0x5d) == 'S';
      if ((bool)uVar15) {
        FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"MESSAGE");
        uVar16 = uVar15;
        if ((bool)uVar15) {
          FUN_0042bb8c(*(uint **)(unaff_EBP + -0x54));
          uVar16 = uVar15;
        }
        FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"ERROR");
        if ((bool)uVar16) {
          FUN_0042ba94(*(uint **)(unaff_EBP + -0x54),1,4,0);
        }
        FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"WARNING");
        uVar15 = 0;
        if ((bool)uVar16) {
          uVar15 = 1;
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
    uVar15 = 0;
    if (bVar14) goto LAB_0047858a;
  }
  FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"CLOSELAUNCHER");
  uVar16 = 0;
  if ((bool)uVar15) {
    uVar3 = FUN_00476e6c(*(int *)(*(int *)(unaff_EBP + -4) + 0x10),0x479d68);
    *(undefined4 *)(unaff_EBP + -0x1c) = uVar3;
    uVar16 = *(int *)(unaff_EBP + -0x1c) == 0;
    if (-1 < *(int *)(unaff_EBP + -0x1c)) {
      piVar4 = *(int **)(*(int *)(*(int *)(unaff_EBP + -4) + 0x10) + 0x24);
      uVar3 = (**(code **)(*piVar4 + 0x18))(piVar4,*(undefined4 *)(unaff_EBP + -0x1c));
      *(undefined4 *)(unaff_EBP + -0x5c) = uVar3;
      uVar3 = FUN_00403604(*(int **)(unaff_EBP + -0x5c),(int)&DAT_0047604c);
      uVar16 = (char)uVar3 == '\0';
      if (!(bool)uVar16) {
        uVar16 = 1;
        FUN_004773cc(*(int *)(*(int *)(unaff_EBP + -4) + 0x10),*(int *)(unaff_EBP + -0x5c),'\0');
      }
    }
    *(undefined1 *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x10) + 4) = 1;
    *(undefined1 *)(unaff_EBP + -0xd) = 1;
  }
  FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"OPENFILE");
  if (((bool)uVar16) ||
     (FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"OPENFILEMAXIMIZED"), (bool)uVar16)) {
    *(undefined1 *)(unaff_EBP + -0xd) = 1;
    iVar2 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))();
    if (iVar2 - 1U < 3) {
      (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                (*(int **)(unaff_EBP + -0x18),0,unaff_EBP + -0xdc);
      FUN_0047a008(*(int *)(unaff_EBP + -4),*(byte **)(unaff_EBP + -0xdc),unaff_EBP + -0x50,
                   in_stack_00000000,in_stack_00000004,(int *)in_stack_00000008);
      if ((*(char *)(unaff_EBP + -0x5d) == 'O') &&
         (uVar3 = FUN_00403604(*(int **)(unaff_EBP + -0x5c),(int)&DAT_0047612c), (char)uVar3 != '\0'
         )) {
        FUN_00404260((int *)(unaff_EBP + -0x54),*(int *)(*(int *)(unaff_EBP + -0x5c) + 4));
        *(undefined1 *)(unaff_EBP + -0x5d) = 0x53;
      }
      if (*(char *)(unaff_EBP + -0x5d) == 'S') {
        FUN_00404260((int *)(unaff_EBP + -0x68),*(int *)(unaff_EBP + -0x54));
        FUN_004041c8((int *)(unaff_EBP + -0x74));
        FUN_004041c8((int *)(unaff_EBP + -0x78));
        iVar2 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))();
        if (1 < iVar2) {
          piVar4 = (int *)(unaff_EBP + -0x5c);
          puVar19 = (uint *)(unaff_EBP + -0x5d);
          (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                    (*(int **)(unaff_EBP + -0x18),1,unaff_EBP + -0xe0);
          FUN_0047a008(*(int *)(unaff_EBP + -4),*(byte **)(unaff_EBP + -0xe0),unaff_EBP + -0x50,
                       puVar19,piVar4,(int *)(unaff_EBP + -0x54));
          if ((*(char *)(unaff_EBP + -0x5d) == 'O') &&
             (uVar3 = FUN_00403604(*(int **)(unaff_EBP + -0x5c),(int)&DAT_0047612c),
             (char)uVar3 != '\0')) {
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
          iVar2 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))();
          if (iVar2 == 3) {
            (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                      (*(int **)(unaff_EBP + -0x18),2,unaff_EBP + -0xe4);
            FUN_0047a008(*(int *)(unaff_EBP + -4),*(byte **)(unaff_EBP + -0xe4),unaff_EBP + -0x50,
                         in_stack_00000008,in_stack_0000000c,in_stack_00000010);
            if ((*(char *)(unaff_EBP + -0x5d) == 'O') &&
               (uVar3 = FUN_00403604(*(int **)(unaff_EBP + -0x5c),(int)&DAT_0047612c),
               (char)uVar3 != '\0')) {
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
        uVar15 = *(int *)(unaff_EBP + -0x78) == 0;
        if ((bool)uVar15) {
          FUN_004568c8(*(undefined4 *)PTR_DAT_00483a70,(int *)(unaff_EBP + -0xe8));
          FUN_00408d7c(*(undefined **)(unaff_EBP + -0xe8),(int *)(unaff_EBP + -0x78));
        }
        FUN_004046e8(*(int *)(unaff_EBP + -0x68),1,7,(int *)(unaff_EBP + -0xf0));
        FUN_00408258(*(byte **)(unaff_EBP + -0xf0),(int *)(unaff_EBP + -0xec));
        FUN_004045d4(*(uint **)(unaff_EBP + -0xec),(uint *)"HTTP://");
        if (!(bool)uVar15) {
          in_stack_00000008 = (uint *)(unaff_EBP + -0xf4);
          FUN_00476ebc(*(int *)(*(int *)(unaff_EBP + -4) + 0x10),*(char **)(unaff_EBP + -0x68),
                       (undefined1 *)(unaff_EBP + -0x6d),(int *)in_stack_00000008,
                       (int *)(unaff_EBP + -0x6c));
          FUN_00404260((int *)(unaff_EBP + -0x68),*(int *)(unaff_EBP + -0xf4));
        }
        in_stack_00000004 = (int *)(unaff_EBP + -0x6c);
        in_stack_00000000 = (uint *)(unaff_EBP + -0xf8);
        FUN_00476ebc(*(int *)(*(int *)(unaff_EBP + -4) + 0x10),*(char **)(unaff_EBP + -0x78),
                     (undefined1 *)(unaff_EBP + -0x6d),(int *)in_stack_00000000,in_stack_00000004);
        FUN_00404260((int *)(unaff_EBP + -0x78),*(int *)(unaff_EBP + -0xf8));
        FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"OPENFILE");
        if ((bool)uVar15) {
          IVar20 = 1;
          pCVar6 = FUN_00404688(*(undefined **)(unaff_EBP + -0x78));
          pCVar7 = FUN_00404688(*(undefined **)(unaff_EBP + -0x74));
          pCVar8 = FUN_00404688(*(undefined **)(unaff_EBP + -0x68));
          pCVar18 = "Open";
          pHVar9 = (HWND)FUN_0043d40c(*(int **)(*(int *)PTR_DAT_00483a70 + 0x44));
          ShellExecuteA(pHVar9,pCVar18,pCVar8,pCVar7,pCVar6,IVar20);
        }
        FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"OPENFILEMAXIMIZED");
        if ((bool)uVar15) {
          IVar20 = 3;
          pCVar6 = FUN_00404688(*(undefined **)(unaff_EBP + -0x78));
          pCVar7 = FUN_00404688(*(undefined **)(unaff_EBP + -0x74));
          pCVar8 = FUN_00404688(*(undefined **)(unaff_EBP + -0x68));
          pCVar18 = "Open";
          pHVar9 = (HWND)FUN_0043d40c(*(int **)(*(int *)PTR_DAT_00483a70 + 0x44));
          ShellExecuteA(pHVar9,pCVar18,pCVar8,pCVar7,pCVar6,IVar20);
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
  uVar3 = FUN_00403604(*(int **)(unaff_EBP + -8),(int)&PTR_FUN_0047fa9c);
  bVar14 = (char)uVar3 == '\0';
  if (!bVar14) {
    FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"CENTER");
    uVar15 = 0;
    if (bVar14) {
      *(undefined1 *)(unaff_EBP + -0xd) = 1;
      iVar2 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))();
      uVar15 = iVar2 == 0;
      if ((bool)uVar15) {
        piVar4 = *(int **)(unaff_EBP + -8);
        iVar2 = piVar4[0x13];
        iVar10 = FUN_00453d74();
        iVar11 = iVar10 - iVar2 >> 1;
        if (iVar11 < 0) {
          iVar11 = iVar11 + (uint)((iVar10 - iVar2 & 1U) != 0);
        }
        iVar2 = FUN_00453d80();
        iVar10 = iVar2 - piVar4[0x12] >> 1;
        if (iVar10 < 0) {
          iVar10 = iVar10 + (uint)((iVar2 - piVar4[0x12] & 1U) != 0);
        }
        uVar15 = iVar10 == 0;
        (**(code **)(*piVar4 + 0x84))(piVar4,iVar10,iVar11);
      }
      else {
        *(undefined1 *)(unaff_EBP + -0x4a) = 1;
      }
    }
    FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)&DAT_00479dd8);
    uVar16 = 0;
    if ((bool)uVar15) {
      *(undefined1 *)(unaff_EBP + -0xd) = 1;
      iVar2 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))();
      uVar16 = iVar2 == 0;
      if ((bool)uVar16) {
        piVar4 = *(int **)(unaff_EBP + -8);
        uVar16 = (char)piVar4[0xc6] == '\0';
        if ((bool)uVar16) {
          ReleaseCapture();
          lParam = 0;
          wParam = 0xf012;
          Msg = 0x112;
          pHVar9 = (HWND)FUN_0043d40c(piVar4);
          SendMessageA(pHVar9,Msg,wParam,lParam);
        }
      }
      else {
        *(undefined1 *)(unaff_EBP + -0x4a) = 1;
      }
    }
    FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)&DAT_00479de8);
    if ((bool)uVar16) {
      *(undefined1 *)(unaff_EBP + -0xd) = 1;
      FUN_00452d20(*(int **)(unaff_EBP + -8),extraout_EDX,extraout_ECX);
    }
    FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)&DAT_00479df8);
    if ((bool)uVar16) {
      *(undefined1 *)(unaff_EBP + -0xd) = 1;
      FUN_00452d18(*(int **)(unaff_EBP + -8),extraout_EDX_00,extraout_ECX_00);
    }
    FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"POSHHIDE");
    if ((bool)uVar16) {
      *(undefined1 *)(unaff_EBP + -0xd) = 1;
      FUN_004805e0(*(int **)(unaff_EBP + -8),extraout_EDX_01,extraout_ECX_01);
    }
    FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"SHOWMODAL");
    if ((bool)uVar16) {
      *(undefined1 *)(unaff_EBP + -0xd) = 1;
      FUN_00452d18(*(int **)(unaff_EBP + -8),extraout_EDX_02,extraout_ECX_02);
    }
    FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"LOADSHAPE");
    if ((bool)uVar16) {
      *(undefined1 *)(unaff_EBP + -0xd) = 1;
      iVar2 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))();
      if (iVar2 == 1) {
        (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                  (*(int **)(unaff_EBP + -0x18),0,unaff_EBP + -0xfc);
        FUN_0047a008(*(int *)(unaff_EBP + -4),*(byte **)(unaff_EBP + -0xfc),unaff_EBP + -0x50,
                     in_stack_00000000,in_stack_00000004,(int *)in_stack_00000008);
        if ((*(char *)(unaff_EBP + -0x5d) == 'O') &&
           (uVar3 = FUN_00403604(*(int **)(unaff_EBP + -0x5c),(int)&DAT_0047612c),
           (char)uVar3 != '\0')) {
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
            uVar3 = FUN_00475584((int)&PTR_FUN_0047554c,'\x01',*(undefined **)(unaff_EBP + -0x6c),
                                 *(byte **)(unaff_EBP + -0x54));
            *(undefined4 *)(unaff_EBP + -0x84) = uVar3;
            *in_FS_OFFSET = &stack0xffffffe8;
            FUN_0047354c(*(int *)(*(int *)(*(int *)(unaff_EBP + -8) + 0x300) + 0x38),
                         *(int **)(unaff_EBP + -0x84));
            FUN_00473970(*(int *)(*(int *)(unaff_EBP + -8) + 0x300),'\x01');
            uVar3 = *(undefined4 *)(unaff_EBP + -0x58);
            func_0x0047f314(*(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x10) + 0x20),
                            *(undefined4 *)(unaff_EBP + -8),0);
            *in_FS_OFFSET = uVar3;
            FUN_00403478(*(int **)(unaff_EBP + -0x84));
            return;
          }
          FUN_004734bc(*(int *)(*(int *)(*(int *)(unaff_EBP + -8) + 0x300) + 0x38),
                       *(undefined **)(unaff_EBP + -0x54));
          FUN_00473970(*(int *)(*(int *)(unaff_EBP + -8) + 0x300),'\x01');
          in_stack_00000000 = *(uint **)(unaff_EBP + -0x58);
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
  uVar3 = FUN_00403604(*(int **)(unaff_EBP + -8),(int)&PTR_FUN_0046b838);
  bVar14 = (char)uVar3 == '\0';
  if (bVar14) goto LAB_0047938e;
  FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"LOADFRAME");
  if ((bVar14) || (FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"LOADHOTSPOT"), bVar14)) {
LAB_00478cf5:
    iVar2 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))();
    bVar17 = iVar2 == 2;
    if (iVar2 < 2) {
      *(undefined1 *)(unaff_EBP + -0x4a) = 1;
    }
    else {
      *(undefined1 *)(unaff_EBP + -0xd) = 1;
      (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                (*(int **)(unaff_EBP + -0x18),0,unaff_EBP + -0x104);
      FUN_0047a008(*(int *)(unaff_EBP + -4),*(byte **)(unaff_EBP + -0x104),unaff_EBP + -0x50,
                   in_stack_00000000,in_stack_00000004,(int *)in_stack_00000008);
      bVar17 = *(char *)(unaff_EBP + -0x5d) == 'N';
      if (bVar17) {
        *(int *)(unaff_EBP + -100) = *(int *)(unaff_EBP + -0x50) + -1;
        iVar2 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))();
        iVar2 = iVar2 + -1;
        bVar17 = iVar2 == 0;
        if (0 < iVar2) {
          *(int *)(unaff_EBP + -0x90) = iVar2;
          *(undefined4 *)(unaff_EBP + -0x1c) = 1;
          do {
            (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                      (*(int **)(unaff_EBP + -0x18),*(undefined4 *)(unaff_EBP + -0x1c),
                       unaff_EBP + -0x108);
            FUN_0047a008(*(int *)(unaff_EBP + -4),*(byte **)(unaff_EBP + -0x108),unaff_EBP + -0x50,
                         in_stack_00000000,in_stack_00000004,(int *)in_stack_00000008);
            if ((*(char *)(unaff_EBP + -0x5d) == 'O') &&
               (uVar3 = FUN_00403604(*(int **)(unaff_EBP + -0x5c),(int)&DAT_0047612c),
               (char)uVar3 != '\0')) {
              FUN_00404260((int *)(unaff_EBP + -0x54),*(int *)(*(int *)(unaff_EBP + -0x5c) + 4));
              *(undefined1 *)(unaff_EBP + -0x5d) = 0x53;
            }
            if (*(char *)(unaff_EBP + -0x5d) == 'S') {
              FUN_00404260((int *)(unaff_EBP + -0x58),*(int *)(unaff_EBP + -0x54));
              FUN_00476ebc(*(int *)(*(int *)(unaff_EBP + -4) + 0x10),*(char **)(unaff_EBP + -0x54),
                           (undefined1 *)(unaff_EBP + -0x6d),(int *)(unaff_EBP + -0x10c),
                           (int *)(unaff_EBP + -0x6c));
              FUN_00404260((int *)(unaff_EBP + -0x54),*(int *)(unaff_EBP + -0x10c));
              uVar15 = *(char *)(unaff_EBP + -0x6d) == '\0';
              if ((bool)uVar15) {
                uVar3 = FUN_00475584((int)&PTR_FUN_0047554c,'\x01',
                                     *(undefined **)(unaff_EBP + -0x6c),
                                     *(byte **)(unaff_EBP + -0x54));
                *(undefined4 *)(unaff_EBP + -0x84) = uVar3;
                uVar15 = 1;
                *in_FS_OFFSET = &stack0xffffffe8;
                FUN_00408ed0(*(undefined **)(unaff_EBP + -0x54),(int *)(unaff_EBP + -0x114));
                FUN_00408258(*(byte **)(unaff_EBP + -0x114),(int *)(unaff_EBP + -0x110));
                FUN_004045d4(*(uint **)(unaff_EBP + -0x110),(uint *)&DAT_00479e80);
                if ((bool)uVar15) {
                  FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"LOADFRAME");
                  if ((bool)uVar15) {
                    FUN_00471200(*(int *)(unaff_EBP + -8),*(undefined4 *)(unaff_EBP + -100),
                                 *(undefined4 *)(unaff_EBP + -0x84));
                    in_stack_ffffffe0 = *(byte **)(unaff_EBP + -0x58);
                    FUN_0047ef60(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x10) + 0x20),
                                 *(int *)(unaff_EBP + -8),
                                 CONCAT31((int3)((uint)extraout_ECX_06 >> 8),1),in_stack_ffffffe0,
                                 *(int *)(unaff_EBP + -100));
                  }
                  FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"LOADMASK");
                  if ((bool)uVar15) {
                    FUN_00471994(*(int *)(unaff_EBP + -8),*(undefined4 *)(unaff_EBP + -100),
                                 *(undefined4 *)(unaff_EBP + -0x84));
                    in_stack_ffffffe0 = *(byte **)(unaff_EBP + -0x58);
                    FUN_0047ef60(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x10) + 0x20),
                                 *(int *)(unaff_EBP + -8),
                                 CONCAT31((int3)((uint)extraout_ECX_07 >> 8),2),in_stack_ffffffe0,
                                 *(int *)(unaff_EBP + -100));
                  }
                  FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"LOADHOTSPOT");
                  if ((bool)uVar15) {
                    FUN_004715d4(*(int *)(unaff_EBP + -8),*(undefined4 *)(unaff_EBP + -100),
                                 *(undefined4 *)(unaff_EBP + -0x84));
                    in_stack_ffffffe0 = *(byte **)(unaff_EBP + -0x58);
                    FUN_0047ef60(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x10) + 0x20),
                                 *(int *)(unaff_EBP + -8),
                                 CONCAT31((int3)((uint)extraout_ECX_08 >> 8),3),in_stack_ffffffe0,
                                 *(int *)(unaff_EBP + -100));
                  }
                }
                else {
                  FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"LOADFRAME");
                  if ((bool)uVar15) {
                    FUN_004710d8(*(int *)(unaff_EBP + -8),*(int *)(unaff_EBP + -100),
                                 *(undefined4 *)(unaff_EBP + -0x84));
                    in_stack_ffffffe0 = *(byte **)(unaff_EBP + -0x58);
                    FUN_0047ef60(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x10) + 0x20),
                                 *(int *)(unaff_EBP + -8),
                                 CONCAT31((int3)((uint)extraout_ECX_09 >> 8),1),in_stack_ffffffe0,
                                 *(int *)(unaff_EBP + -100));
                  }
                  FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"LOADMASK");
                  if ((bool)uVar15) {
                    FUN_00471880(*(int *)(unaff_EBP + -8),*(int *)(unaff_EBP + -100),
                                 *(undefined4 *)(unaff_EBP + -0x84));
                    FUN_0047ef60(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x10) + 0x20),
                                 *(int *)(unaff_EBP + -8),
                                 CONCAT31((int3)((uint)extraout_ECX_10 >> 8),2),
                                 *(byte **)(unaff_EBP + -0x58),*(int *)(unaff_EBP + -100));
                  }
                  FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"LOADHOTSPOT");
                  if ((bool)uVar15) {
                    FUN_004714ac(*(int *)(unaff_EBP + -8),*(int *)(unaff_EBP + -100),
                                 *(undefined4 *)(unaff_EBP + -0x84));
                    FUN_0047ef60(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x10) + 0x20),
                                 *(int *)(unaff_EBP + -8),
                                 CONCAT31((int3)((uint)extraout_ECX_11 >> 8),3),
                                 *(byte **)(unaff_EBP + -0x58),*(int *)(unaff_EBP + -100));
                  }
                }
                *in_FS_OFFSET = in_stack_ffffffe0;
                FUN_00403478(*(int **)(unaff_EBP + -0x84));
                return;
              }
              FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"LOADFRAME");
              if ((bool)uVar15) {
                FUN_00470fec(*(int *)(unaff_EBP + -8),*(int *)(unaff_EBP + -100),
                             *(undefined **)(unaff_EBP + -0x54));
                FUN_0047ef60(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x10) + 0x20),
                             *(int *)(unaff_EBP + -8),CONCAT31((int3)((uint)extraout_ECX_03 >> 8),1)
                             ,*(byte **)(unaff_EBP + -0x58),*(int *)(unaff_EBP + -100));
              }
              FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"LOADMASK");
              if ((bool)uVar15) {
                FUN_00471794(*(int *)(unaff_EBP + -8),*(int *)(unaff_EBP + -100),
                             *(undefined **)(unaff_EBP + -0x54));
                FUN_0047ef60(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x10) + 0x20),
                             *(int *)(unaff_EBP + -8),CONCAT31((int3)((uint)extraout_ECX_04 >> 8),2)
                             ,*(byte **)(unaff_EBP + -0x58),*(int *)(unaff_EBP + -100));
              }
              FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"LOADHOTSPOT");
              if ((bool)uVar15) {
                FUN_004713c0(*(int *)(unaff_EBP + -8),*(int *)(unaff_EBP + -100),
                             *(undefined **)(unaff_EBP + -0x54));
                in_stack_00000000 = *(uint **)(unaff_EBP + -0x58);
                FUN_0047ef60(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x10) + 0x20),
                             *(int *)(unaff_EBP + -8),CONCAT31((int3)((uint)extraout_ECX_05 >> 8),3)
                             ,(byte *)in_stack_00000000,*(int *)(unaff_EBP + -100));
              }
            }
            else {
              *(undefined1 *)(unaff_EBP + -0x4b) = 1;
            }
            *(int *)(unaff_EBP + -100) = *(int *)(unaff_EBP + -100) + 1;
            *(int *)(unaff_EBP + -0x1c) = *(int *)(unaff_EBP + -0x1c) + 1;
            piVar4 = (int *)(unaff_EBP + -0x90);
            *piVar4 = *piVar4 + -1;
            bVar17 = *piVar4 == 0;
          } while (!bVar17);
        }
      }
      else {
        *(undefined1 *)(unaff_EBP + -0x4b) = 1;
      }
    }
  }
  else {
    FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"LOADMASK");
    bVar17 = false;
    if (bVar14) goto LAB_00478cf5;
  }
  FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"PLAYANIMATION");
  uVar15 = 0;
  if (bVar17) {
    iVar2 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))();
    uVar15 = iVar2 == 1;
    if ((bool)uVar15) {
      (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                (*(int **)(unaff_EBP + -0x18),0,unaff_EBP + -0x118);
      FUN_0047a008(*(int *)(unaff_EBP + -4),*(byte **)(unaff_EBP + -0x118),unaff_EBP + -0x50,
                   in_stack_00000000,in_stack_00000004,(int *)in_stack_00000008);
      uVar15 = *(char *)(unaff_EBP + -0x5d) == 'O';
      if ((bool)uVar15) {
        uVar3 = FUN_00403604(*(int **)(unaff_EBP + -0x5c),(int)&PTR_FUN_00476268);
        uVar15 = (char)uVar3 == '\0';
        if ((bool)uVar15) {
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
  uVar16 = 0;
  if ((bool)uVar15) {
    iVar2 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))();
    uVar16 = iVar2 == 0;
    if ((bool)uVar16) {
      *(undefined1 *)(unaff_EBP + -0xd) = 1;
      FUN_0047217c(*(int *)(unaff_EBP + -8));
    }
    else {
      *(undefined1 *)(unaff_EBP + -0x4a) = 1;
    }
  }
  FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"SCROLL");
  if ((bool)uVar16) {
    iVar2 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))();
    if (iVar2 - 2U < 2) {
      *(undefined1 *)(unaff_EBP + -0xd) = 1;
      (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                (*(int **)(unaff_EBP + -0x18),0,unaff_EBP + -0x11c);
      FUN_0047a008(*(int *)(unaff_EBP + -4),*(byte **)(unaff_EBP + -0x11c),unaff_EBP + -0x50,
                   in_stack_00000000,in_stack_00000004,(int *)in_stack_00000008);
      if ((*(char *)(unaff_EBP + -0x5d) == 'O') &&
         (uVar3 = FUN_00403604(*(int **)(unaff_EBP + -0x5c),(int)&DAT_004760bc), (char)uVar3 != '\0'
         )) {
        *(undefined1 *)(unaff_EBP + -0x5d) = 0x4e;
        *(undefined4 *)(unaff_EBP + -0x50) = *(undefined4 *)(*(int *)(unaff_EBP + -0x5c) + 4);
      }
      if (*(char *)(unaff_EBP + -0x5d) == 'N') {
        iVar2 = *(int *)(unaff_EBP + -0x50);
        (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                  (*(int **)(unaff_EBP + -0x18),1,unaff_EBP + -0x120);
        FUN_0047a008(*(int *)(unaff_EBP + -4),*(byte **)(unaff_EBP + -0x120),unaff_EBP + -0x50,
                     in_stack_00000000,in_stack_00000004,(int *)in_stack_00000008);
        if ((*(char *)(unaff_EBP + -0x5d) == 'O') &&
           (uVar3 = FUN_00403604(*(int **)(unaff_EBP + -0x5c),(int)&DAT_004760bc),
           (char)uVar3 != '\0')) {
          *(undefined1 *)(unaff_EBP + -0x5d) = 0x4e;
          *(undefined4 *)(unaff_EBP + -0x50) = *(undefined4 *)(*(int *)(unaff_EBP + -0x5c) + 4);
        }
        if (*(char *)(unaff_EBP + -0x5d) == 'N') {
          *(undefined4 *)(unaff_EBP + -0x24) = *(undefined4 *)(unaff_EBP + -0x50);
          *(undefined4 *)(unaff_EBP + -0x30) = 0;
          iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))();
          if (iVar10 == 3) {
            (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                      (*(int **)(unaff_EBP + -0x18),2,unaff_EBP + -0x124);
            FUN_0047a008(*(int *)(unaff_EBP + -4),*(byte **)(unaff_EBP + -0x124),unaff_EBP + -0x50,
                         in_stack_00000000,in_stack_00000004,(int *)in_stack_00000008);
            if ((*(char *)(unaff_EBP + -0x5d) == 'O') &&
               (uVar3 = FUN_00403604(*(int **)(unaff_EBP + -0x5c),(int)&DAT_004760bc),
               (char)uVar3 != '\0')) {
              *(undefined1 *)(unaff_EBP + -0x5d) = 0x4e;
              *(undefined4 *)(unaff_EBP + -0x50) = *(undefined4 *)(*(int *)(unaff_EBP + -0x5c) + 4);
            }
            if (*(char *)(unaff_EBP + -0x5d) != 'N') {
              *(undefined1 *)(unaff_EBP + -0x4b) = 1;
            }
            *(undefined4 *)(unaff_EBP + -0x30) = *(undefined4 *)(unaff_EBP + -0x50);
          }
          if (*(char *)(unaff_EBP + -0x4b) == '\0') {
            iVar10 = *(int *)(unaff_EBP + -8);
            *(int *)(unaff_EBP + -0x2c) = -(*(int *)(iVar10 + 0x30) - *(int *)(iVar10 + 0x2c));
            *(int *)(unaff_EBP + -0x28) = -(*(int *)(iVar10 + 0x14) - *(int *)(iVar10 + 0x18));
            iVar2 = iVar2 + *(int *)(iVar10 + 0x20);
            *(int *)(unaff_EBP + -0x24) = *(int *)(unaff_EBP + -0x24) + *(int *)(iVar10 + 0x28);
            if (iVar2 < *(int *)(unaff_EBP + -0x28)) {
              iVar2 = *(int *)(unaff_EBP + -0x28);
            }
            else if (0 < iVar2) {
              iVar2 = 0;
            }
            if (*(int *)(unaff_EBP + -0x24) < *(int *)(unaff_EBP + -0x2c)) {
              *(undefined4 *)(unaff_EBP + -0x24) = *(undefined4 *)(unaff_EBP + -0x2c);
            }
            else if (0 < *(int *)(unaff_EBP + -0x24)) {
              *(undefined4 *)(unaff_EBP + -0x24) = 0;
            }
            if (*(int *)(unaff_EBP + -0x30) == 0) {
              FUN_00471c38(iVar10,iVar2);
              FUN_00471c50(iVar10,*(int *)(unaff_EBP + -0x24));
            }
            else if (*(char *)(iVar10 + 0x110) == '\0') {
              uVar12 = FUN_0046d1ac(*(int *)(iVar10 + 100));
              uVar1 = *(uint *)(unaff_EBP + -0x30);
              FUN_0047263c(iVar10,iVar2,*(undefined4 *)(unaff_EBP + -0x24),uVar1 + uVar12,
                           ((int)uVar1 >> 0x1f) + extraout_EDX_03 + (uint)CARRY4(uVar1,uVar12));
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
  uVar3 = FUN_00403604(*(int **)(unaff_EBP + -8),(int)&PTR_FUN_004762dc);
  bVar14 = (char)uVar3 == '\0';
  if (!bVar14) {
    iVar2 = *(int *)(unaff_EBP + -8);
    FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)&DAT_00479ed0);
    if ((((bVar14) || (FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"FIRST"), bVar14)) ||
        (FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"PREVIOUS"), bVar14)) ||
       ((FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)&DAT_00479f04), bVar14 ||
        (FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"SCROLLTO"), bVar14)))) {
      iVar10 = 0;
      bVar17 = true;
      FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)&DAT_00479f04);
      bVar14 = false;
      if (bVar17) {
        iVar10 = FUN_0047d1ac(iVar2);
        iVar10 = iVar10 + -1;
        bVar14 = iVar10 == 0;
      }
      FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)&DAT_00479ed0);
      bVar17 = false;
      if ((bVar14) && (bVar17 = *(int *)(iVar2 + 8) == -1, !bVar17)) {
        iVar10 = *(int *)(iVar2 + 8) + 1;
        iVar11 = FUN_0047d1ac(iVar2);
        bVar17 = iVar10 == iVar11;
        if (iVar11 <= iVar10) {
          iVar10 = FUN_0047d1ac(iVar2);
          iVar10 = iVar10 + -1;
          bVar17 = iVar10 == 0;
        }
      }
      FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"PREVIOUS");
      bVar14 = false;
      if ((bVar17) && (bVar14 = *(int *)(iVar2 + 8) == -1, !bVar14)) {
        iVar10 = *(int *)(iVar2 + 8) + -1;
        bVar14 = iVar10 == 0;
        if (iVar10 < 0) {
          iVar10 = 0;
          bVar14 = true;
        }
      }
      FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"SCROLLTO");
      if (bVar14) {
        iVar11 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))();
        if (iVar11 < 1) {
          *(undefined1 *)(unaff_EBP + -0x4a) = 1;
        }
        else {
          (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                    (*(int **)(unaff_EBP + -0x18),0,unaff_EBP + -0x128);
          FUN_0047a008(*(int *)(unaff_EBP + -4),*(byte **)(unaff_EBP + -0x128),unaff_EBP + -0x50,
                       in_stack_00000000,in_stack_00000004,(int *)in_stack_00000008);
          if ((*(char *)(unaff_EBP + -0x5d) == 'O') &&
             (uVar3 = FUN_00403604(*(int **)(unaff_EBP + -0x5c),(int)&DAT_004760bc),
             (char)uVar3 != '\0')) {
            *(undefined1 *)(unaff_EBP + -0x5d) = 0x4e;
            *(undefined4 *)(unaff_EBP + -0x50) = *(undefined4 *)(*(int *)(unaff_EBP + -0x5c) + 4);
          }
          if (*(char *)(unaff_EBP + -0x5d) == 'N') {
            iVar10 = *(int *)(unaff_EBP + -0x50) + -1;
          }
          else if ((*(char *)(unaff_EBP + -0x5d) == 'O') &&
                  (uVar3 = FUN_00403604(*(int **)(unaff_EBP + -0x5c),(int)&PTR_FUN_0046b838),
                  (char)uVar3 != '\0')) {
            iVar10 = *(int *)(iVar2 + 8);
            iVar11 = FUN_0047d1ac(iVar2);
            if (-1 < iVar11 + -1) {
              *(int *)(unaff_EBP + -0x90) = iVar11;
              *(undefined4 *)(unaff_EBP + -0x1c) = 0;
              do {
                iVar11 = FUN_0047d1b4(iVar2,*(int *)(unaff_EBP + -0x1c));
                if (iVar11 == *(int *)(unaff_EBP + -0x5c)) {
                  iVar10 = *(int *)(unaff_EBP + -0x1c);
                  break;
                }
                *(int *)(unaff_EBP + -0x1c) = *(int *)(unaff_EBP + -0x1c) + 1;
                piVar4 = (int *)(unaff_EBP + -0x90);
                *piVar4 = *piVar4 + -1;
              } while (*piVar4 != 0);
            }
          }
          else {
            *(undefined1 *)(unaff_EBP + -0x4b) = 1;
          }
        }
      }
      if ((*(char *)(unaff_EBP + -0x4a) == '\0') && (*(char *)(unaff_EBP + -0x4b) == '\0')) {
        *(undefined4 *)(unaff_EBP + -0x30) = 0;
        bVar14 = true;
        *(undefined4 *)(unaff_EBP + -0x1c) = 0;
        FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"SCROLLTO");
        if (bVar14) {
          *(int *)(unaff_EBP + -0x1c) = *(int *)(unaff_EBP + -0x1c) + 1;
        }
        iVar11 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))();
        if (*(int *)(unaff_EBP + -0x1c) < iVar11) {
          (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                    (*(int **)(unaff_EBP + -0x18),*(undefined4 *)(unaff_EBP + -0x1c),
                     unaff_EBP + -300);
          FUN_0047a008(*(int *)(unaff_EBP + -4),*(byte **)(unaff_EBP + -300),unaff_EBP + -0x50,
                       in_stack_00000000,in_stack_00000004,(int *)in_stack_00000008);
          if ((*(char *)(unaff_EBP + -0x5d) == 'O') &&
             (uVar3 = FUN_00403604(*(int **)(unaff_EBP + -0x5c),(int)&DAT_004760bc),
             (char)uVar3 != '\0')) {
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
             (*(undefined1 *)(unaff_EBP + -0xd) = 1, -1 < iVar10)) &&
            (iVar11 = FUN_0047d1ac(iVar2), iVar10 < iVar11)) && (iVar10 != *(int *)(iVar2 + 8))) {
          *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(iVar2 + 8);
          *(int *)(iVar2 + 8) = iVar10;
          iVar10 = FUN_0047d1b4(iVar2,iVar10);
          uVar1 = *(uint *)(*(int *)(iVar2 + 0xc) + 0x18);
          iVar11 = (int)uVar1 >> 1;
          if (iVar11 < 0) {
            iVar11 = iVar11 + (uint)((uVar1 & 1) != 0);
          }
          iVar13 = (int)*(uint *)(iVar10 + 0x18) >> 1;
          if (iVar13 < 0) {
            iVar13 = iVar13 + (uint)((*(uint *)(iVar10 + 0x18) & 1) != 0);
          }
          *(int *)(unaff_EBP + -0x34) = iVar11 - iVar13;
          uVar1 = *(uint *)(*(int *)(iVar2 + 0xc) + 0x2c);
          iVar11 = (int)uVar1 >> 1;
          if (iVar11 < 0) {
            iVar11 = iVar11 + (uint)((uVar1 & 1) != 0);
          }
          iVar13 = (int)*(uint *)(iVar10 + 0x2c) >> 1;
          if (iVar13 < 0) {
            iVar13 = iVar13 + (uint)((*(uint *)(iVar10 + 0x2c) & 1) != 0);
          }
          *(int *)(unaff_EBP + -0x38) = iVar11 - iVar13;
          iVar13 = *(int *)(unaff_EBP + -0x34) - *(int *)(iVar10 + 0x40);
          *(int *)(unaff_EBP + -0x24) = *(int *)(unaff_EBP + -0x38) - *(int *)(iVar10 + 0x48);
          iVar11 = FUN_0046d1ac(*(int *)(iVar10 + 100));
          *(int *)(unaff_EBP + -0x40) = iVar11;
          *(undefined4 *)(unaff_EBP + -0x3c) = extraout_EDX_04;
          iVar11 = FUN_0047d1ac(iVar2);
          if (-1 < iVar11 + -1) {
            *(int *)(unaff_EBP + -0x90) = iVar11;
            *(undefined4 *)(unaff_EBP + -0x1c) = 0;
            do {
              iVar10 = FUN_0047d1b4(iVar2,*(int *)(unaff_EBP + -0x1c));
              if (*(int *)(unaff_EBP + -0x30) == 0) {
                FUN_00471dfc(iVar10,*(int *)(iVar10 + 0x40) + iVar13);
                FUN_00471ed0(iVar10,*(int *)(iVar10 + 0x48) + *(int *)(unaff_EBP + -0x24));
              }
              else {
                uVar1 = *(uint *)(unaff_EBP + -0x30);
                FUN_0047220c(iVar10,*(int *)(iVar10 + 0x40) + iVar13,
                             *(int *)(iVar10 + 0x48) + *(int *)(unaff_EBP + -0x24),'\0','\x01',
                             uVar1 + *(uint *)(unaff_EBP + -0x40),
                             ((int)uVar1 >> 0x1f) + *(int *)(unaff_EBP + -0x3c) +
                             (uint)CARRY4(uVar1,*(uint *)(unaff_EBP + -0x40)),
                             *(undefined4 *)(iVar10 + 0x2c),*(undefined4 *)(iVar10 + 0x18));
              }
              *(int *)(unaff_EBP + -0x1c) = *(int *)(unaff_EBP + -0x1c) + 1;
              piVar4 = (int *)(unaff_EBP + -0x90);
              *piVar4 = *piVar4 + -1;
            } while (*piVar4 != 0);
          }
          uVar3 = FUN_00403604(*(int **)(*(int *)(iVar10 + 100) + 0x30),(int)&PTR_FUN_0047fa9c);
          if ((((char)uVar3 != '\0') &&
              (*(char *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x10) + 0x10) == '\0')) &&
             (*(int *)(unaff_EBP + -0x14) != -1)) {
            FUN_004044d4((int *)(unaff_EBP + -0x130),*(undefined4 **)(iVar2 + 0x10),
                         (undefined4 *)"_Change");
            FUN_0047fec0(*(int *)(*(int *)(iVar10 + 100) + 0x30),*(int *)(unaff_EBP + -0x130),
                         *(undefined1 *)(unaff_EBP + 8));
          }
        }
      }
    }
  }
  uVar3 = FUN_00403604(*(int **)(unaff_EBP + -8),(int)&DAT_0047634c);
  bVar14 = (char)uVar3 == '\0';
  if (!bVar14) {
    FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)&DAT_00479f38);
    uVar15 = false;
    if (bVar14) {
      iVar2 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))();
      uVar15 = iVar2 == 1;
      if ((bool)uVar15) {
        (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                  (*(int **)(unaff_EBP + -0x18),0,unaff_EBP + -0x134);
        FUN_0047a008(*(int *)(unaff_EBP + -4),*(byte **)(unaff_EBP + -0x134),unaff_EBP + -0x50,
                     in_stack_00000000,in_stack_00000004,(int *)in_stack_00000008);
        if ((*(char *)(unaff_EBP + -0x5d) == 'O') &&
           (uVar3 = FUN_00403604(*(int **)(unaff_EBP + -0x5c),(int)&DAT_0047612c),
           (char)uVar3 != '\0')) {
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
            uVar3 = FUN_00475584((int)&PTR_FUN_0047554c,'\x01',*(undefined **)(unaff_EBP + -0x6c),
                                 *(byte **)(unaff_EBP + -0x54));
            *(undefined4 *)(unaff_EBP + -0x84) = uVar3;
            uVar3 = *in_FS_OFFSET;
            *in_FS_OFFSET = &stack0xffffffe8;
            FUN_0047d2d8(*(int *)(unaff_EBP + -8),*(int **)(unaff_EBP + -0x84));
            *in_FS_OFFSET = uVar3;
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
        uVar15 = false;
      }
      else {
        *(undefined1 *)(unaff_EBP + -0x4a) = 1;
      }
    }
    FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)&DAT_00479f48);
    if ((bool)uVar15) {
      FUN_0047d324(*(int *)(unaff_EBP + -8));
      *(undefined1 *)(unaff_EBP + -0xd) = 1;
    }
    FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"CLEAR");
    if ((bool)uVar15) {
      FUN_0047d1c8(*(int *)(unaff_EBP + -8));
      *(undefined1 *)(unaff_EBP + -0xd) = 1;
    }
  }
  uVar3 = FUN_00403604(*(int **)(unaff_EBP + -8),(int)&DAT_00476424);
  bVar14 = (char)uVar3 == '\0';
  if ((!bVar14) && (FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"LAUNCH"), bVar14)) {
    FUN_0047e08c(*(int *)(unaff_EBP + -8));
    *(undefined1 *)(unaff_EBP + -0xd) = 1;
  }
  *in_FS_OFFSET = in_stack_00000000;
  FUN_00403478(*(int **)(unaff_EBP + -0x18));
  return;
}


