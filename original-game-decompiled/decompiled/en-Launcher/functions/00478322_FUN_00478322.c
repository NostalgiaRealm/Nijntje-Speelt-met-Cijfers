
/* ==== FUN_00478322 @ 00478322 ==== 
 * signature: undefined __register FUN_00478322(void)
 * body: 00478322-0047832b
 */

void FUN_00478322(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  LPCSTR pCVar5;
  LPCSTR pCVar6;
  HWND pHVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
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
  int iVar11;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  int extraout_EDX_03;
  int iVar12;
  undefined4 extraout_EDX_04;
  int unaff_EBP;
  int *in_FS_OFFSET;
  bool bVar13;
  bool bVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  int in_stack_00000000;
  UINT Msg;
  code *in_stack_00000004;
  uint *puVar17;
  INT IVar18;
  LPARAM lParam;
  uint *in_stack_0000000c;
  int *in_stack_00000010;
  code *in_stack_00000014;
  int *in_stack_00000018;
  int *in_stack_0000001c;
  byte *in_stack_ffffffec;
  LPCSTR pCVar19;
  
  bVar13 = true;
  *in_FS_OFFSET = in_stack_00000000;
  FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"LOADFROMINI");
  bVar14 = false;
  if (bVar13) {
    iVar2 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))();
    bVar14 = iVar2 == 2;
    if (bVar14) {
      in_stack_00000004 = (code *)(unaff_EBP + -0x5c);
      (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                (*(int **)(unaff_EBP + -0x18),0,unaff_EBP + -0xd0);
      FUN_0047a008(*(int *)(unaff_EBP + -4),*(byte **)(unaff_EBP + -0xd0),unaff_EBP + -0x50,
                   in_stack_0000000c,in_stack_00000010,(int *)in_stack_00000014);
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
            in_stack_00000004 = thunk_FUN_00403918;
            *in_FS_OFFSET = (int)register0x00000010;
            *(undefined1 *)(unaff_EBP + -0xd) = 1;
            piVar4 = FUN_0042d358((int *)&PTR_FUN_0042d2f4,'\x01',(undefined4 *)"Tiny_Run.ini");
            *(int **)(unaff_EBP + -0x88) = piVar4;
            iVar2 = *in_FS_OFFSET;
            *in_FS_OFFSET = (int)&stack0xfffffff4;
            uVar3 = FUN_00403604(*(int **)(unaff_EBP + -0x5c),(int)&DAT_004760bc);
            if ((char)uVar3 != '\0') {
              *(undefined4 *)(unaff_EBP + -0x50) = *(undefined4 *)(*(int *)(unaff_EBP + -0x5c) + 4);
              uVar3 = (**(code **)(**(int **)(unaff_EBP + -0x88) + 8))
                                (*(int **)(unaff_EBP + -0x88),"Storage",
                                 *(undefined4 *)(unaff_EBP + -0x80),
                                 *(undefined4 *)(unaff_EBP + -0x50));
              *(undefined4 *)(unaff_EBP + -0x50) = uVar3;
              *(undefined4 *)(*(int *)(unaff_EBP + -0x5c) + 4) = *(undefined4 *)(unaff_EBP + -0x50);
            }
            uVar3 = FUN_00403604(*(int **)(unaff_EBP + -0x5c),(int)&DAT_0047612c);
            if ((char)uVar3 != '\0') {
              FUN_00404260((int *)(unaff_EBP + -0x54),*(int *)(*(int *)(unaff_EBP + -0x5c) + 4));
              (**(code **)**(undefined4 **)(unaff_EBP + -0x88))
                        (*(undefined4 **)(unaff_EBP + -0x88),"Storage",
                         *(undefined4 *)(unaff_EBP + -0x80),unaff_EBP + -0xd4,
                         *(undefined4 *)(unaff_EBP + -0x54));
              FUN_00404260((int *)(unaff_EBP + -0x54),*(int *)(unaff_EBP + -0xd4));
              FUN_0040421c((int *)(*(int *)(unaff_EBP + -0x5c) + 4),
                           *(undefined4 **)(unaff_EBP + -0x54));
            }
            *in_FS_OFFSET = iVar2;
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
      in_stack_00000004 = (code *)(unaff_EBP + -0x5c);
      (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                (*(int **)(unaff_EBP + -0x18),0,unaff_EBP + -0xd8);
      FUN_0047a008(*(int *)(unaff_EBP + -4),*(byte **)(unaff_EBP + -0xd8),unaff_EBP + -0x50,
                   in_stack_0000000c,in_stack_00000010,(int *)in_stack_00000014);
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
          in_stack_00000004 = (code *)0x47862f;
          FUN_0042ba94(*(uint **)(unaff_EBP + -0x54),1,4,0);
        }
        FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"WARNING");
        uVar15 = 0;
        if ((bool)uVar16) {
          uVar15 = 1;
          in_stack_00000004 = (code *)0x478651;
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
      in_stack_00000004 = (code *)(unaff_EBP + -0x5c);
      (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                (*(int **)(unaff_EBP + -0x18),0,unaff_EBP + -0xdc);
      FUN_0047a008(*(int *)(unaff_EBP + -4),*(byte **)(unaff_EBP + -0xdc),unaff_EBP + -0x50,
                   in_stack_0000000c,in_stack_00000010,(int *)in_stack_00000014);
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
          in_stack_00000010 = (int *)(unaff_EBP + -0x54);
          in_stack_0000000c = (uint *)(unaff_EBP + -0x5c);
          puVar17 = (uint *)(unaff_EBP + -0x5d);
          in_stack_00000004 = (code *)0x4787af;
          (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                    (*(int **)(unaff_EBP + -0x18),1,unaff_EBP + -0xe0);
          in_stack_00000004 = (code *)0x4787c0;
          FUN_0047a008(*(int *)(unaff_EBP + -4),*(byte **)(unaff_EBP + -0xe0),unaff_EBP + -0x50,
                       puVar17,(int *)in_stack_0000000c,in_stack_00000010);
          if (*(char *)(unaff_EBP + -0x5d) == 'O') {
            in_stack_00000004 = (code *)0x4787d4;
            uVar3 = FUN_00403604(*(int **)(unaff_EBP + -0x5c),(int)&DAT_0047612c);
            if ((char)uVar3 != '\0') {
              in_stack_00000004 = (code *)0x4787e6;
              FUN_00404260((int *)(unaff_EBP + -0x54),*(int *)(*(int *)(unaff_EBP + -0x5c) + 4));
              *(undefined1 *)(unaff_EBP + -0x5d) = 0x53;
            }
          }
          if (*(char *)(unaff_EBP + -0x5d) != 'S') {
            *(undefined1 *)(unaff_EBP + -0x4b) = 1;
            in_stack_00000004 = (code *)0x478806;
            FUN_00403cb0();
            FUN_00479a4b();
            return;
          }
          in_stack_00000004 = (code *)0x4787fb;
          FUN_00404260((int *)(unaff_EBP + -0x74),*(int *)(unaff_EBP + -0x54));
          in_stack_00000004 = (code *)0x478813;
          iVar2 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))();
          if (iVar2 == 3) {
            in_stack_00000010 = (int *)(unaff_EBP + -0x54);
            in_stack_0000000c = (uint *)(unaff_EBP + -0x5c);
            in_stack_00000004 = (code *)0x478837;
            (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                      (*(int **)(unaff_EBP + -0x18),2,unaff_EBP + -0xe4);
            in_stack_00000010 = (int *)0x478848;
            FUN_0047a008(*(int *)(unaff_EBP + -4),*(byte **)(unaff_EBP + -0xe4),unaff_EBP + -0x50,
                         (uint *)in_stack_00000014,in_stack_00000018,in_stack_0000001c);
            if (*(char *)(unaff_EBP + -0x5d) == 'O') {
              in_stack_00000010 = (int *)0x47885c;
              uVar3 = FUN_00403604(*(int **)(unaff_EBP + -0x5c),(int)&DAT_0047612c);
              if ((char)uVar3 != '\0') {
                in_stack_00000010 = (int *)0x47886e;
                FUN_00404260((int *)(unaff_EBP + -0x54),*(int *)(*(int *)(unaff_EBP + -0x5c) + 4));
                *(undefined1 *)(unaff_EBP + -0x5d) = 0x53;
              }
            }
            if (*(char *)(unaff_EBP + -0x5d) != 'S') {
              *(undefined1 *)(unaff_EBP + -0x4b) = 1;
              in_stack_00000010 = (int *)0x47888e;
              FUN_00403cb0();
              FUN_00479a4b();
              return;
            }
            in_stack_00000010 = (int *)0x478883;
            FUN_00404260((int *)(unaff_EBP + -0x78),*(int *)(unaff_EBP + -0x54));
          }
        }
        uVar15 = *(int *)(unaff_EBP + -0x78) == 0;
        if ((bool)uVar15) {
          in_stack_00000010 = (int *)0x4788ab;
          FUN_004568c8(*(undefined4 *)PTR_DAT_00483a70,(int *)(unaff_EBP + -0xe8));
          in_stack_00000010 = (int *)0x4788b9;
          FUN_00408d7c(*(undefined **)(unaff_EBP + -0xe8),(int *)(unaff_EBP + -0x78));
        }
        in_stack_00000010 = (int *)(unaff_EBP + -0xf0);
        in_stack_0000000c = (uint *)0x4788d2;
        FUN_004046e8(*(int *)(unaff_EBP + -0x68),1,7,in_stack_00000010);
        in_stack_00000010 = (int *)0x4788e3;
        FUN_00408258(*(byte **)(unaff_EBP + -0xf0),(int *)(unaff_EBP + -0xec));
        in_stack_00000010 = (int *)0x4788f3;
        FUN_004045d4(*(uint **)(unaff_EBP + -0xec),(uint *)"HTTP://");
        if (!(bool)uVar15) {
          in_stack_00000010 = (int *)(unaff_EBP + -0x6c);
          in_stack_00000014 = (code *)(unaff_EBP + -0xf4);
          FUN_00476ebc(*(int *)(*(int *)(unaff_EBP + -4) + 0x10),*(char **)(unaff_EBP + -0x68),
                       (undefined1 *)(unaff_EBP + -0x6d),(int *)in_stack_00000014,in_stack_00000010)
          ;
          FUN_00404260((int *)(unaff_EBP + -0x68),*(int *)(unaff_EBP + -0xf4));
        }
        in_stack_00000010 = (int *)(unaff_EBP + -0x6c);
        in_stack_0000000c = (uint *)(unaff_EBP + -0xf8);
        FUN_00476ebc(*(int *)(*(int *)(unaff_EBP + -4) + 0x10),*(char **)(unaff_EBP + -0x78),
                     (undefined1 *)(unaff_EBP + -0x6d),(int *)in_stack_0000000c,in_stack_00000010);
        FUN_00404260((int *)(unaff_EBP + -0x78),*(int *)(unaff_EBP + -0xf8));
        FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"OPENFILE");
        if ((bool)uVar15) {
          IVar18 = 1;
          in_stack_00000004 = (code *)0x478962;
          in_stack_00000004 = (code *)FUN_00404688(*(undefined **)(unaff_EBP + -0x78));
          pCVar5 = FUN_00404688(*(undefined **)(unaff_EBP + -0x74));
          pCVar6 = FUN_00404688(*(undefined **)(unaff_EBP + -0x68));
          pCVar19 = "Open";
          pHVar7 = (HWND)FUN_0043d40c(*(int **)(*(int *)PTR_DAT_00483a70 + 0x44));
          ShellExecuteA(pHVar7,pCVar19,pCVar6,pCVar5,(LPCSTR)in_stack_00000004,IVar18);
        }
        FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"OPENFILEMAXIMIZED");
        if ((bool)uVar15) {
          IVar18 = 3;
          in_stack_00000004 = (code *)0x4789a8;
          in_stack_00000004 = (code *)FUN_00404688(*(undefined **)(unaff_EBP + -0x78));
          pCVar5 = FUN_00404688(*(undefined **)(unaff_EBP + -0x74));
          pCVar6 = FUN_00404688(*(undefined **)(unaff_EBP + -0x68));
          pCVar19 = "Open";
          pHVar7 = (HWND)FUN_0043d40c(*(int **)(*(int *)PTR_DAT_00483a70 + 0x44));
          ShellExecuteA(pHVar7,pCVar19,pCVar6,pCVar5,(LPCSTR)in_stack_00000004,IVar18);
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
        piVar1 = (int *)piVar4[0x13];
        in_stack_00000004 = (code *)piVar1;
        iVar2 = FUN_00453d74();
        uVar8 = iVar2 - (int)piVar1;
        iVar2 = (int)uVar8 >> 1;
        if (iVar2 < 0) {
          iVar2 = iVar2 + (uint)((uVar8 & 1) != 0);
        }
        iVar9 = FUN_00453d80();
        iVar11 = iVar9 - piVar4[0x12] >> 1;
        if (iVar11 < 0) {
          iVar11 = iVar11 + (uint)((iVar9 - piVar4[0x12] & 1U) != 0);
        }
        uVar15 = iVar11 == 0;
        (**(code **)(*piVar4 + 0x84))(piVar4,iVar11,iVar2);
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
          in_stack_00000004 = (code *)0xf012;
          Msg = 0x112;
          pHVar7 = (HWND)FUN_0043d40c(piVar4);
          SendMessageA(pHVar7,Msg,(WPARAM)in_stack_00000004,lParam);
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
        in_stack_00000004 = (code *)(unaff_EBP + -0x5c);
        (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                  (*(int **)(unaff_EBP + -0x18),0,unaff_EBP + -0xfc);
        FUN_0047a008(*(int *)(unaff_EBP + -4),*(byte **)(unaff_EBP + -0xfc),unaff_EBP + -0x50,
                     in_stack_0000000c,in_stack_00000010,(int *)in_stack_00000014);
        if ((*(char *)(unaff_EBP + -0x5d) == 'O') &&
           (uVar3 = FUN_00403604(*(int **)(unaff_EBP + -0x5c),(int)&DAT_0047612c),
           (char)uVar3 != '\0')) {
          *(undefined1 *)(unaff_EBP + -0x5d) = 0x53;
          FUN_00404260((int *)(unaff_EBP + -0x54),*(int *)(*(int *)(unaff_EBP + -0x5c) + 4));
        }
        if (*(char *)(unaff_EBP + -0x5d) == 'S') {
          FUN_00404260((int *)(unaff_EBP + -0x58),*(int *)(unaff_EBP + -0x54));
          in_stack_00000004 = (code *)(unaff_EBP + -0x100);
          FUN_00476ebc(*(int *)(*(int *)(unaff_EBP + -4) + 0x10),*(char **)(unaff_EBP + -0x54),
                       (undefined1 *)(unaff_EBP + -0x6d),(int *)in_stack_00000004,
                       (int *)(unaff_EBP + -0x6c));
          FUN_00404260((int *)(unaff_EBP + -0x54),*(int *)(unaff_EBP + -0x100));
          if (*(char *)(unaff_EBP + -0x6d) == '\0') {
            uVar3 = FUN_00475584((int)&PTR_FUN_0047554c,'\x01',*(undefined **)(unaff_EBP + -0x6c),
                                 *(byte **)(unaff_EBP + -0x54));
            *(undefined4 *)(unaff_EBP + -0x84) = uVar3;
            *in_FS_OFFSET = (int)&stack0xfffffff4;
            FUN_0047354c(*(int *)(*(int *)(*(int *)(unaff_EBP + -8) + 0x300) + 0x38),
                         *(int **)(unaff_EBP + -0x84));
            FUN_00473970(*(int *)(*(int *)(unaff_EBP + -8) + 0x300),'\x01');
            iVar2 = *(int *)(unaff_EBP + -0x58);
            func_0x0047f314(*(undefined4 *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x10) + 0x20),
                            *(undefined4 *)(unaff_EBP + -8),0);
            *in_FS_OFFSET = iVar2;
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
  uVar3 = FUN_00403604(*(int **)(unaff_EBP + -8),(int)&PTR_FUN_0046b838);
  bVar14 = (char)uVar3 == '\0';
  if (bVar14) goto LAB_0047938e;
  FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"LOADFRAME");
  if ((bVar14) || (FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"LOADHOTSPOT"), bVar14)) {
LAB_00478cf5:
    iVar2 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))();
    bVar13 = iVar2 == 2;
    if (iVar2 < 2) {
      *(undefined1 *)(unaff_EBP + -0x4a) = 1;
    }
    else {
      *(undefined1 *)(unaff_EBP + -0xd) = 1;
      in_stack_00000004 = (code *)(unaff_EBP + -0x5c);
      (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                (*(int **)(unaff_EBP + -0x18),0,unaff_EBP + -0x104);
      FUN_0047a008(*(int *)(unaff_EBP + -4),*(byte **)(unaff_EBP + -0x104),unaff_EBP + -0x50,
                   in_stack_0000000c,in_stack_00000010,(int *)in_stack_00000014);
      bVar13 = *(char *)(unaff_EBP + -0x5d) == 'N';
      if (bVar13) {
        *(int *)(unaff_EBP + -100) = *(int *)(unaff_EBP + -0x50) + -1;
        iVar2 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))();
        iVar2 = iVar2 + -1;
        bVar13 = iVar2 == 0;
        if (0 < iVar2) {
          *(int *)(unaff_EBP + -0x90) = iVar2;
          *(undefined4 *)(unaff_EBP + -0x1c) = 1;
          do {
            in_stack_00000004 = (code *)(unaff_EBP + -0x5c);
            (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                      (*(int **)(unaff_EBP + -0x18),*(undefined4 *)(unaff_EBP + -0x1c),
                       unaff_EBP + -0x108);
            FUN_0047a008(*(int *)(unaff_EBP + -4),*(byte **)(unaff_EBP + -0x108),unaff_EBP + -0x50,
                         in_stack_0000000c,in_stack_00000010,(int *)in_stack_00000014);
            if ((*(char *)(unaff_EBP + -0x5d) == 'O') &&
               (uVar3 = FUN_00403604(*(int **)(unaff_EBP + -0x5c),(int)&DAT_0047612c),
               (char)uVar3 != '\0')) {
              FUN_00404260((int *)(unaff_EBP + -0x54),*(int *)(*(int *)(unaff_EBP + -0x5c) + 4));
              *(undefined1 *)(unaff_EBP + -0x5d) = 0x53;
            }
            if (*(char *)(unaff_EBP + -0x5d) == 'S') {
              FUN_00404260((int *)(unaff_EBP + -0x58),*(int *)(unaff_EBP + -0x54));
              in_stack_00000004 = (code *)(unaff_EBP + -0x10c);
              FUN_00476ebc(*(int *)(*(int *)(unaff_EBP + -4) + 0x10),*(char **)(unaff_EBP + -0x54),
                           (undefined1 *)(unaff_EBP + -0x6d),(int *)in_stack_00000004,
                           (int *)(unaff_EBP + -0x6c));
              FUN_00404260((int *)(unaff_EBP + -0x54),*(int *)(unaff_EBP + -0x10c));
              uVar15 = *(char *)(unaff_EBP + -0x6d) == '\0';
              if ((bool)uVar15) {
                uVar3 = FUN_00475584((int)&PTR_FUN_0047554c,'\x01',
                                     *(undefined **)(unaff_EBP + -0x6c),
                                     *(byte **)(unaff_EBP + -0x54));
                *(undefined4 *)(unaff_EBP + -0x84) = uVar3;
                uVar15 = 1;
                *in_FS_OFFSET = (int)&stack0xfffffff4;
                FUN_00408ed0(*(undefined **)(unaff_EBP + -0x54),(int *)(unaff_EBP + -0x114));
                FUN_00408258(*(byte **)(unaff_EBP + -0x114),(int *)(unaff_EBP + -0x110));
                FUN_004045d4(*(uint **)(unaff_EBP + -0x110),(uint *)&DAT_00479e80);
                if ((bool)uVar15) {
                  FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"LOADFRAME");
                  if ((bool)uVar15) {
                    FUN_00471200(*(int *)(unaff_EBP + -8),*(undefined4 *)(unaff_EBP + -100),
                                 *(undefined4 *)(unaff_EBP + -0x84));
                    in_stack_ffffffec = *(byte **)(unaff_EBP + -0x58);
                    FUN_0047ef60(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x10) + 0x20),
                                 *(int *)(unaff_EBP + -8),
                                 CONCAT31((int3)((uint)extraout_ECX_06 >> 8),1),in_stack_ffffffec,
                                 *(int *)(unaff_EBP + -100));
                  }
                  FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"LOADMASK");
                  if ((bool)uVar15) {
                    FUN_00471994(*(int *)(unaff_EBP + -8),*(undefined4 *)(unaff_EBP + -100),
                                 *(undefined4 *)(unaff_EBP + -0x84));
                    in_stack_ffffffec = *(byte **)(unaff_EBP + -0x58);
                    FUN_0047ef60(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x10) + 0x20),
                                 *(int *)(unaff_EBP + -8),
                                 CONCAT31((int3)((uint)extraout_ECX_07 >> 8),2),in_stack_ffffffec,
                                 *(int *)(unaff_EBP + -100));
                  }
                  FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"LOADHOTSPOT");
                  if ((bool)uVar15) {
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
                  if ((bool)uVar15) {
                    FUN_004710d8(*(int *)(unaff_EBP + -8),*(int *)(unaff_EBP + -100),
                                 *(undefined4 *)(unaff_EBP + -0x84));
                    in_stack_ffffffec = *(byte **)(unaff_EBP + -0x58);
                    FUN_0047ef60(*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x10) + 0x20),
                                 *(int *)(unaff_EBP + -8),
                                 CONCAT31((int3)((uint)extraout_ECX_09 >> 8),1),in_stack_ffffffec,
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
                *in_FS_OFFSET = (int)in_stack_ffffffec;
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
            piVar4 = (int *)(unaff_EBP + -0x90);
            *piVar4 = *piVar4 + -1;
            bVar13 = *piVar4 == 0;
          } while (!bVar13);
        }
      }
      else {
        *(undefined1 *)(unaff_EBP + -0x4b) = 1;
      }
    }
  }
  else {
    FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"LOADMASK");
    bVar13 = false;
    if (bVar14) goto LAB_00478cf5;
  }
  FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"PLAYANIMATION");
  uVar15 = 0;
  if (bVar13) {
    iVar2 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))();
    uVar15 = iVar2 == 1;
    if ((bool)uVar15) {
      in_stack_00000004 = (code *)(unaff_EBP + -0x5c);
      (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                (*(int **)(unaff_EBP + -0x18),0,unaff_EBP + -0x118);
      FUN_0047a008(*(int *)(unaff_EBP + -4),*(byte **)(unaff_EBP + -0x118),unaff_EBP + -0x50,
                   in_stack_0000000c,in_stack_00000010,(int *)in_stack_00000014);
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
      in_stack_00000004 = (code *)(unaff_EBP + -0x5c);
      (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                (*(int **)(unaff_EBP + -0x18),0,unaff_EBP + -0x11c);
      FUN_0047a008(*(int *)(unaff_EBP + -4),*(byte **)(unaff_EBP + -0x11c),unaff_EBP + -0x50,
                   in_stack_0000000c,in_stack_00000010,(int *)in_stack_00000014);
      if ((*(char *)(unaff_EBP + -0x5d) == 'O') &&
         (uVar3 = FUN_00403604(*(int **)(unaff_EBP + -0x5c),(int)&DAT_004760bc), (char)uVar3 != '\0'
         )) {
        *(undefined1 *)(unaff_EBP + -0x5d) = 0x4e;
        *(undefined4 *)(unaff_EBP + -0x50) = *(undefined4 *)(*(int *)(unaff_EBP + -0x5c) + 4);
      }
      if (*(char *)(unaff_EBP + -0x5d) == 'N') {
        iVar2 = *(int *)(unaff_EBP + -0x50);
        in_stack_00000004 = (code *)(unaff_EBP + -0x5c);
        (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                  (*(int **)(unaff_EBP + -0x18),1,unaff_EBP + -0x120);
        FUN_0047a008(*(int *)(unaff_EBP + -4),*(byte **)(unaff_EBP + -0x120),unaff_EBP + -0x50,
                     in_stack_0000000c,in_stack_00000010,(int *)in_stack_00000014);
        if ((*(char *)(unaff_EBP + -0x5d) == 'O') &&
           (uVar3 = FUN_00403604(*(int **)(unaff_EBP + -0x5c),(int)&DAT_004760bc),
           (char)uVar3 != '\0')) {
          *(undefined1 *)(unaff_EBP + -0x5d) = 0x4e;
          *(undefined4 *)(unaff_EBP + -0x50) = *(undefined4 *)(*(int *)(unaff_EBP + -0x5c) + 4);
        }
        if (*(char *)(unaff_EBP + -0x5d) == 'N') {
          *(undefined4 *)(unaff_EBP + -0x24) = *(undefined4 *)(unaff_EBP + -0x50);
          *(undefined4 *)(unaff_EBP + -0x30) = 0;
          iVar9 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))();
          if (iVar9 == 3) {
            in_stack_00000004 = (code *)(unaff_EBP + -0x5c);
            (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                      (*(int **)(unaff_EBP + -0x18),2,unaff_EBP + -0x124);
            FUN_0047a008(*(int *)(unaff_EBP + -4),*(byte **)(unaff_EBP + -0x124),unaff_EBP + -0x50,
                         in_stack_0000000c,in_stack_00000010,(int *)in_stack_00000014);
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
            iVar9 = *(int *)(unaff_EBP + -8);
            *(int *)(unaff_EBP + -0x2c) = -(*(int *)(iVar9 + 0x30) - *(int *)(iVar9 + 0x2c));
            *(int *)(unaff_EBP + -0x28) = -(*(int *)(iVar9 + 0x14) - *(int *)(iVar9 + 0x18));
            iVar2 = iVar2 + *(int *)(iVar9 + 0x20);
            *(int *)(unaff_EBP + -0x24) = *(int *)(unaff_EBP + -0x24) + *(int *)(iVar9 + 0x28);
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
              FUN_00471c38(iVar9,iVar2);
              FUN_00471c50(iVar9,*(int *)(unaff_EBP + -0x24));
            }
            else if (*(char *)(iVar9 + 0x110) == '\0') {
              uVar10 = FUN_0046d1ac(*(int *)(iVar9 + 100));
              uVar8 = *(uint *)(unaff_EBP + -0x30);
              in_stack_00000004 = (code *)(uVar8 + uVar10);
              FUN_0047263c(iVar9,iVar2,*(undefined4 *)(unaff_EBP + -0x24),in_stack_00000004,
                           ((int)uVar8 >> 0x1f) + extraout_EDX_03 + (uint)CARRY4(uVar8,uVar10));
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
      iVar9 = 0;
      bVar13 = true;
      FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)&DAT_00479f04);
      bVar14 = false;
      if (bVar13) {
        iVar9 = FUN_0047d1ac(iVar2);
        iVar9 = iVar9 + -1;
        bVar14 = iVar9 == 0;
      }
      FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)&DAT_00479ed0);
      bVar13 = false;
      if ((bVar14) && (bVar13 = *(int *)(iVar2 + 8) == -1, !bVar13)) {
        iVar9 = *(int *)(iVar2 + 8) + 1;
        iVar11 = FUN_0047d1ac(iVar2);
        bVar13 = iVar9 == iVar11;
        if (iVar11 <= iVar9) {
          iVar9 = FUN_0047d1ac(iVar2);
          iVar9 = iVar9 + -1;
          bVar13 = iVar9 == 0;
        }
      }
      FUN_004045d4(*(uint **)(unaff_EBP + -0xc),(uint *)"PREVIOUS");
      bVar14 = false;
      if ((bVar13) && (bVar14 = *(int *)(iVar2 + 8) == -1, !bVar14)) {
        iVar9 = *(int *)(iVar2 + 8) + -1;
        bVar14 = iVar9 == 0;
        if (iVar9 < 0) {
          iVar9 = 0;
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
          in_stack_00000004 = (code *)(unaff_EBP + -0x5c);
          (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                    (*(int **)(unaff_EBP + -0x18),0,unaff_EBP + -0x128);
          FUN_0047a008(*(int *)(unaff_EBP + -4),*(byte **)(unaff_EBP + -0x128),unaff_EBP + -0x50,
                       in_stack_0000000c,in_stack_00000010,(int *)in_stack_00000014);
          if ((*(char *)(unaff_EBP + -0x5d) == 'O') &&
             (uVar3 = FUN_00403604(*(int **)(unaff_EBP + -0x5c),(int)&DAT_004760bc),
             (char)uVar3 != '\0')) {
            *(undefined1 *)(unaff_EBP + -0x5d) = 0x4e;
            *(undefined4 *)(unaff_EBP + -0x50) = *(undefined4 *)(*(int *)(unaff_EBP + -0x5c) + 4);
          }
          if (*(char *)(unaff_EBP + -0x5d) == 'N') {
            iVar9 = *(int *)(unaff_EBP + -0x50) + -1;
          }
          else if ((*(char *)(unaff_EBP + -0x5d) == 'O') &&
                  (uVar3 = FUN_00403604(*(int **)(unaff_EBP + -0x5c),(int)&PTR_FUN_0046b838),
                  (char)uVar3 != '\0')) {
            iVar9 = *(int *)(iVar2 + 8);
            iVar11 = FUN_0047d1ac(iVar2);
            if (-1 < iVar11 + -1) {
              *(int *)(unaff_EBP + -0x90) = iVar11;
              *(undefined4 *)(unaff_EBP + -0x1c) = 0;
              do {
                iVar11 = FUN_0047d1b4(iVar2,*(int *)(unaff_EBP + -0x1c));
                if (iVar11 == *(int *)(unaff_EBP + -0x5c)) {
                  iVar9 = *(int *)(unaff_EBP + -0x1c);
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
          in_stack_00000004 = (code *)(unaff_EBP + -0x5c);
          (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                    (*(int **)(unaff_EBP + -0x18),*(undefined4 *)(unaff_EBP + -0x1c),
                     unaff_EBP + -300);
          FUN_0047a008(*(int *)(unaff_EBP + -4),*(byte **)(unaff_EBP + -300),unaff_EBP + -0x50,
                       in_stack_0000000c,in_stack_00000010,(int *)in_stack_00000014);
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
             (*(undefined1 *)(unaff_EBP + -0xd) = 1, -1 < iVar9)) &&
            (iVar11 = FUN_0047d1ac(iVar2), iVar9 < iVar11)) && (iVar9 != *(int *)(iVar2 + 8))) {
          *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(iVar2 + 8);
          *(int *)(iVar2 + 8) = iVar9;
          iVar9 = FUN_0047d1b4(iVar2,iVar9);
          uVar8 = *(uint *)(*(int *)(iVar2 + 0xc) + 0x18);
          iVar11 = (int)uVar8 >> 1;
          if (iVar11 < 0) {
            iVar11 = iVar11 + (uint)((uVar8 & 1) != 0);
          }
          iVar12 = (int)*(uint *)(iVar9 + 0x18) >> 1;
          if (iVar12 < 0) {
            iVar12 = iVar12 + (uint)((*(uint *)(iVar9 + 0x18) & 1) != 0);
          }
          *(int *)(unaff_EBP + -0x34) = iVar11 - iVar12;
          uVar8 = *(uint *)(*(int *)(iVar2 + 0xc) + 0x2c);
          iVar11 = (int)uVar8 >> 1;
          if (iVar11 < 0) {
            iVar11 = iVar11 + (uint)((uVar8 & 1) != 0);
          }
          iVar12 = (int)*(uint *)(iVar9 + 0x2c) >> 1;
          if (iVar12 < 0) {
            iVar12 = iVar12 + (uint)((*(uint *)(iVar9 + 0x2c) & 1) != 0);
          }
          *(int *)(unaff_EBP + -0x38) = iVar11 - iVar12;
          iVar12 = *(int *)(unaff_EBP + -0x34) - *(int *)(iVar9 + 0x40);
          *(int *)(unaff_EBP + -0x24) = *(int *)(unaff_EBP + -0x38) - *(int *)(iVar9 + 0x48);
          iVar11 = FUN_0046d1ac(*(int *)(iVar9 + 100));
          *(int *)(unaff_EBP + -0x40) = iVar11;
          *(undefined4 *)(unaff_EBP + -0x3c) = extraout_EDX_04;
          iVar11 = FUN_0047d1ac(iVar2);
          if (-1 < iVar11 + -1) {
            *(int *)(unaff_EBP + -0x90) = iVar11;
            *(undefined4 *)(unaff_EBP + -0x1c) = 0;
            do {
              iVar9 = FUN_0047d1b4(iVar2,*(int *)(unaff_EBP + -0x1c));
              if (*(int *)(unaff_EBP + -0x30) == 0) {
                FUN_00471dfc(iVar9,*(int *)(iVar9 + 0x40) + iVar12);
                FUN_00471ed0(iVar9,*(int *)(iVar9 + 0x48) + *(int *)(unaff_EBP + -0x24));
              }
              else {
                in_stack_00000004 = *(code **)(iVar9 + 0x2c);
                uVar8 = *(uint *)(unaff_EBP + -0x30);
                FUN_0047220c(iVar9,*(int *)(iVar9 + 0x40) + iVar12,
                             *(int *)(iVar9 + 0x48) + *(int *)(unaff_EBP + -0x24),'\0','\x01',
                             uVar8 + *(uint *)(unaff_EBP + -0x40),
                             ((int)uVar8 >> 0x1f) + *(int *)(unaff_EBP + -0x3c) +
                             (uint)CARRY4(uVar8,*(uint *)(unaff_EBP + -0x40)),in_stack_00000004,
                             *(undefined4 *)(iVar9 + 0x18));
              }
              *(int *)(unaff_EBP + -0x1c) = *(int *)(unaff_EBP + -0x1c) + 1;
              piVar4 = (int *)(unaff_EBP + -0x90);
              *piVar4 = *piVar4 + -1;
            } while (*piVar4 != 0);
          }
          uVar3 = FUN_00403604(*(int **)(*(int *)(iVar9 + 100) + 0x30),(int)&PTR_FUN_0047fa9c);
          if ((((char)uVar3 != '\0') &&
              (*(char *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x10) + 0x10) == '\0')) &&
             (*(int *)(unaff_EBP + -0x14) != -1)) {
            FUN_004044d4((int *)(unaff_EBP + -0x130),*(undefined4 **)(iVar2 + 0x10),
                         (undefined4 *)"_Change");
            FUN_0047fec0(*(int *)(*(int *)(iVar9 + 100) + 0x30),*(int *)(unaff_EBP + -0x130),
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
        in_stack_00000004 = (code *)(unaff_EBP + -0x5c);
        (**(code **)(**(int **)(unaff_EBP + -0x18) + 0xc))
                  (*(int **)(unaff_EBP + -0x18),0,unaff_EBP + -0x134);
        FUN_0047a008(*(int *)(unaff_EBP + -4),*(byte **)(unaff_EBP + -0x134),unaff_EBP + -0x50,
                     in_stack_0000000c,in_stack_00000010,(int *)in_stack_00000014);
        if ((*(char *)(unaff_EBP + -0x5d) == 'O') &&
           (uVar3 = FUN_00403604(*(int **)(unaff_EBP + -0x5c),(int)&DAT_0047612c),
           (char)uVar3 != '\0')) {
          *(undefined1 *)(unaff_EBP + -0x5d) = 0x53;
          FUN_00404260((int *)(unaff_EBP + -0x54),*(int *)(*(int *)(unaff_EBP + -0x5c) + 4));
        }
        if (*(char *)(unaff_EBP + -0x5d) == 'S') {
          FUN_00404260((int *)(unaff_EBP + -0x58),*(int *)(unaff_EBP + -0x54));
          in_stack_00000004 = (code *)(unaff_EBP + -0x138);
          FUN_00476ebc(*(int *)(*(int *)(unaff_EBP + -4) + 0x10),*(char **)(unaff_EBP + -0x54),
                       (undefined1 *)(unaff_EBP + -0x6d),(int *)in_stack_00000004,
                       (int *)(unaff_EBP + -0x6c));
          FUN_00404260((int *)(unaff_EBP + -0x54),*(int *)(unaff_EBP + -0x138));
          if (*(char *)(unaff_EBP + -0x6d) == '\0') {
            uVar3 = FUN_00475584((int)&PTR_FUN_0047554c,'\x01',*(undefined **)(unaff_EBP + -0x6c),
                                 *(byte **)(unaff_EBP + -0x54));
            *(undefined4 *)(unaff_EBP + -0x84) = uVar3;
            iVar2 = *in_FS_OFFSET;
            *in_FS_OFFSET = (int)&stack0xfffffff4;
            FUN_0047d2d8(*(int *)(unaff_EBP + -8),*(int **)(unaff_EBP + -0x84));
            *in_FS_OFFSET = iVar2;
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
  *in_FS_OFFSET = (int)in_stack_0000000c;
  in_stack_00000014 = FUN_00479937;
  in_stack_00000010 = (int *)0x47992f;
  FUN_00403478(*(int **)(unaff_EBP + -0x18));
  return;
}


