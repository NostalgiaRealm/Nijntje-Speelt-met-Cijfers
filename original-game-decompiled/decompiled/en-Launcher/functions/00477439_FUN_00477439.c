
/* ==== FUN_00477439 @ 00477439 ==== 
 * signature: undefined __register FUN_00477439(int param_1, int * param_2, undefined4 param_3, undefined1 param_4, uint param_5, int param_6)
 * body: 00477439-0047743b
 */

void FUN_00477439(int param_1,int *param_2,undefined4 param_3,undefined1 param_4,uint param_5,
                 int param_6)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  LPCSTR pCVar6;
  LPCSTR pCVar7;
  LPCSTR pCVar8;
  HWND pHVar9;
  int iVar10;
  HWND hWnd;
  uint *puVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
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
  undefined4 extraout_ECX_13;
  undefined4 extraout_ECX_14;
  undefined4 extraout_ECX_15;
  undefined4 extraout_ECX_16;
  undefined4 extraout_ECX_17;
  undefined4 extraout_ECX_18;
  undefined4 extraout_ECX_19;
  undefined4 extraout_ECX_20;
  undefined4 extraout_ECX_21;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  int extraout_EDX_03;
  int iVar15;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar16;
  char cVar17;
  char cVar18;
  undefined1 uVar19;
  bool bVar20;
  bool bVar21;
  byte bVar22;
  int iStackY_13c;
  byte *pbStackY_138;
  int iStackY_134;
  byte *pbStackY_130;
  byte *pbStackY_12c;
  byte *pbStackY_128;
  byte *pbStackY_124;
  byte *pbStackY_120;
  byte *pbStackY_11c;
  byte *pbStackY_118;
  uint *puStackY_114;
  int iStackY_110;
  byte *pbStackY_10c;
  byte *pbStackY_108;
  int iStackY_104;
  byte *pbStackY_100;
  HWND__ HStackY_fc;
  uint uStackY_f8;
  byte *pbStackY_f4;
  uint *puStackY_f0;
  undefined *puStackY_ec;
  byte *pbStackY_e8;
  byte *pbStackY_e4;
  byte *pbStackY_e0;
  byte *pbStackY_dc;
  int iStackY_d8;
  byte *pbStackY_d4;
  byte *pbStackY_d0;
  byte *pbStackY_cc;
  byte *pbStackY_c8;
  byte *pbStackY_c4;
  byte *pbStackY_c0;
  int iStackY_bc;
  byte *pbStackY_b8;
  byte *pbStackY_b4;
  byte *pbStackY_b0;
  byte *pbStackY_ac;
  byte *pbStackY_a8;
  undefined4 *puStackY_a4;
  int iStackY_a0;
  int iStackY_9c;
  uint *puStackY_98;
  int iStackY_94;
  char cStackY_8d;
  int *piStackY_8c;
  int *piStackY_88;
  int iStackY_84;
  undefined4 *puStackY_80;
  char *pcStackY_7c;
  undefined *puStackY_78;
  char cStackY_72;
  char cStackY_71;
  undefined *puStackY_70;
  char *pcStackY_6c;
  HWND pHStackY_68;
  undefined4 uStackY_64;
  int *in_stack_ffffffa0;
  HWND in_stack_ffffffa4;
  HWND in_stack_ffffffa8;
  int *piVar23;
  undefined **in_stack_ffffffac;
  undefined2 uVar24;
  uint *in_stack_ffffffb4;
  LPCSTR pCVar25;
  uint *in_stack_ffffffb8;
  undefined *puVar26;
  UINT Msg;
  WPARAM wParam;
  uint *puVar27;
  INT IVar28;
  LPARAM lParam;
  HWND pHVar29;
  int *piVar30;
  code *pcVar31;
  undefined **ppuVar32;
  code *pcVar33;
  undefined **ppuVar34;
  uint *puVar35;
  int iVar36;
  int iVar37;
  uint *puStack_10;
  int *piStack_c;
  int iStack_8;
  
  puVar11 = (uint *)&stack0xfffffffc;
  iVar14 = 0x29;
  do {
    iVar14 = iVar14 + -1;
  } while (iVar14 != 0);
  LOCK();
  UNLOCK();
  puStack_10 = (uint *)0x0;
  piStack_c = param_2;
  iStack_8 = param_1;
  FUN_00404678(0);
  FUN_00404678(param_6);
  pcVar33 = thunk_FUN_00403bcc;
  piVar23 = (int *)*in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffd4;
  uVar2 = FUN_00403604(piStack_c,(int)&DAT_0047612c);
  if (((char)uVar2 != '\0') ||
     (uVar2 = FUN_00403604(piStack_c,(int)&DAT_004760bc), (char)uVar2 != '\0')) {
    FUN_004085a8(param_5,&iStackY_9c);
    puVar26 = &DAT_00479b1c;
    FUN_00404548((int *)&puStackY_98,5);
    FUN_0042ba94(puStackY_98,1,4,puVar26);
    FUN_00479a4b();
    return;
  }
  pHVar9 = (HWND)0x0;
  FUN_00408258((byte *)puStack_10,&iStackY_a0);
  FUN_00404260((int *)&puStack_10,iStackY_a0);
  piVar3 = (int *)FUN_00403448((int *)&PTR_FUN_00415a88,'\x01',extraout_ECX);
  pcVar31 = thunk_FUN_00403bcc;
  pHVar29 = (HWND)*in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffc8;
  bVar20 = false;
  FUN_004041c8((int *)&stack0xffffffb8);
  iVar14 = FUN_00404488(param_6);
  if (0 < iVar14) {
    iVar36 = 1;
    iStackY_94 = iVar14;
    do {
      if (*(char *)(param_6 + -1 + iVar36) == '\"') {
        bVar20 = (bool)(bVar20 ^ 1);
      }
      if ((*(char *)(param_6 + -1 + iVar36) != ',') || (bVar20)) {
        FUN_004043b0((int *)&puStackY_a4,
                     CONCAT31((int3)((uint)param_6 >> 8),*(undefined1 *)(param_6 + -1 + iVar36)));
        FUN_00404490((int *)&stack0xffffffb8,puStackY_a4);
      }
      else {
        (**(code **)(*piVar3 + 0x38))(piVar3,in_stack_ffffffb8);
        FUN_004041c8((int *)&stack0xffffffb8);
      }
      iVar36 = iVar36 + 1;
      iStackY_94 = iStackY_94 + -1;
    } while (iStackY_94 != 0);
  }
  if (in_stack_ffffffb8 != (uint *)0x0) {
    (**(code **)(*piVar3 + 0x38))(piVar3,in_stack_ffffffb8);
  }
  uVar2 = FUN_00403604(piStack_c,(int)&DAT_004761a4);
  if ((char)uVar2 != '\0') {
    piStack_c = (int *)piStack_c[1];
  }
  uVar16 = piStack_c == (int *)0x0;
  if ((bool)uVar16) {
    FUN_004045d4(puStack_10,(uint *)"ENDIF");
    FUN_004045d4(puStack_10,(uint *)"REQUESTDISC");
    piVar12 = in_stack_ffffffa0;
    if ((bool)uVar16) {
LAB_00477631:
      iVar14 = (**(code **)(*piVar3 + 0x14))();
      cVar17 = iVar14 == 2;
      if ((bool)cVar17) {
        in_stack_ffffffb8 = (uint *)0x47765e;
        (**(code **)(*piVar3 + 0xc))(piVar3,0,&pbStackY_a8);
        FUN_0047a008(iStack_8,pbStackY_a8,&stack0xffffffac,(uint *)pHVar29,(int *)pcVar31,
                     (int *)puVar11);
        cVar17 = uStackY_64._3_1_ == 'S';
        if ((bool)cVar17) {
          FUN_00404260((int *)&stack0xffffffb8,(int)in_stack_ffffffa8);
          in_stack_ffffffb8 = (uint *)0x4776a3;
          (**(code **)(*piVar3 + 0xc))(piVar3,1,&pbStackY_ac);
          FUN_0047a008(iStack_8,pbStackY_ac,&stack0xffffffac,(uint *)pHVar29,(int *)pcVar31,
                       (int *)puVar11);
          cVar17 = uStackY_64._3_1_ == 'S';
          if ((bool)cVar17) {
            FUN_00404260((int *)&stack0xffffffb4,(int)in_stack_ffffffa8);
            FUN_004045d4(puStack_10,(uint *)"REQUESTDISCANYDRIVE");
            cStackY_8d = FUN_004765b4(*(undefined4 *)(iStack_8 + 0x10),in_stack_ffffffb8,
                                      in_stack_ffffffb4,cVar17);
            piVar30 = *(int **)(*(int *)(iStack_8 + 0x10) + 0x24);
            uVar2 = (**(code **)(*piVar30 + 0x38))(piVar30,"RequestedDiscAvailable");
            iVar14 = FUN_00403448((int *)&DAT_004760bc,'\x01',extraout_ECX_00);
            piVar30 = *(int **)(*(int *)(iStack_8 + 0x10) + 0x24);
            (**(code **)(*piVar30 + 0x24))(piVar30,uVar2,iVar14);
            cVar17 = cStackY_8d == '\0';
            if ((bool)cVar17) {
              *(undefined4 *)(iVar14 + 4) = 0;
            }
            else {
              *(undefined4 *)(iVar14 + 4) = 1;
            }
          }
          else {
            pHVar9 = (HWND)CONCAT22((short)((uint)pHVar9 >> 0x10),0x100);
          }
        }
        else {
          pHVar9 = (HWND)CONCAT22((short)((uint)pHVar9 >> 0x10),0x100);
        }
      }
      else {
        pHVar9 = (HWND)CONCAT22((short)((uint)pHVar9 >> 0x10),0x100);
      }
    }
    else {
      FUN_004045d4(puStack_10,(uint *)"REQUESTDISCANYDRIVE");
      cVar17 = false;
      piVar12 = in_stack_ffffffa0;
      if ((bool)uVar16) goto LAB_00477631;
    }
    FUN_004045d4(puStack_10,(uint *)"REQUESTDISK");
    if ((bool)cVar17) {
LAB_00477775:
      iVar14 = (**(code **)(*piVar3 + 0x14))();
      cVar18 = iVar14 == 2;
      if ((bool)cVar18) {
        in_stack_ffffffb8 = (uint *)0x4777a2;
        (**(code **)(*piVar3 + 0xc))(piVar3,0,&pbStackY_b0);
        FUN_0047a008(iStack_8,pbStackY_b0,&stack0xffffffac,(uint *)pHVar29,(int *)pcVar31,
                     (int *)puVar11);
        cVar18 = uStackY_64._3_1_ == 'S';
        if ((bool)cVar18) {
          FUN_00404260((int *)&stack0xffffffb8,(int)in_stack_ffffffa8);
          in_stack_ffffffb8 = (uint *)0x4777e7;
          (**(code **)(*piVar3 + 0xc))(piVar3,1,&pbStackY_b4);
          FUN_0047a008(iStack_8,pbStackY_b4,&stack0xffffffac,(uint *)pHVar29,(int *)pcVar31,
                       (int *)puVar11);
          cVar18 = uStackY_64._3_1_ == 'S';
          if ((bool)cVar18) {
            FUN_00404260((int *)&stack0xffffffb4,(int)in_stack_ffffffa8);
            FUN_004045d4(puStack_10,(uint *)"REQUESTDISKANYDRIVE");
            cStackY_8d = FUN_004765b4(*(undefined4 *)(iStack_8 + 0x10),in_stack_ffffffb8,
                                      in_stack_ffffffb4,cVar18);
            piVar30 = *(int **)(*(int *)(iStack_8 + 0x10) + 0x24);
            uVar2 = (**(code **)(*piVar30 + 0x38))(piVar30,"RequestedDiskAvailable");
            iVar14 = FUN_00403448((int *)&DAT_004760bc,'\x01',extraout_ECX_01);
            piVar30 = *(int **)(*(int *)(iStack_8 + 0x10) + 0x24);
            (**(code **)(*piVar30 + 0x24))(piVar30,uVar2,iVar14);
            cVar18 = cStackY_8d == '\0';
            if ((bool)cVar18) {
              *(undefined4 *)(iVar14 + 4) = 0;
            }
            else {
              *(undefined4 *)(iVar14 + 4) = 1;
            }
          }
          else {
            pHVar9 = (HWND)CONCAT22((short)((uint)pHVar9 >> 0x10),0x100);
          }
        }
        else {
          pHVar9 = (HWND)CONCAT22((short)((uint)pHVar9 >> 0x10),0x100);
        }
      }
      else {
        pHVar9 = (HWND)CONCAT22((short)((uint)pHVar9 >> 0x10),0x100);
      }
    }
    else {
      FUN_004045d4(puStack_10,(uint *)"REQUESTDISKANYDRIVE");
      cVar18 = false;
      if ((bool)cVar17) goto LAB_00477775;
    }
    FUN_004045d4(puStack_10,(uint *)"NEWGRAPHIC");
    uVar16 = 0;
    if ((bool)cVar18) {
      iVar14 = (**(code **)(*piVar3 + 0x14))();
      uVar16 = iVar14 == 2;
      if ((bool)uVar16) {
        (**(code **)(*piVar3 + 0xc))(piVar3,0,&stack0xffffffb8);
        in_stack_ffffffb8 = (uint *)0x4778e7;
        (**(code **)(*piVar3 + 0xc))(piVar3,1,&pbStackY_b8);
        FUN_0047a008(iStack_8,pbStackY_b8,&stack0xffffffac,(uint *)pHVar29,(int *)pcVar31,
                     (int *)puVar11);
        uVar16 = uStackY_64._3_1_ == 'O';
        if ((bool)uVar16) {
          uVar2 = FUN_00403604(piVar12,(int)&PTR_FUN_0047fa9c);
          if ((char)uVar2 == '\0') {
            uVar2 = FUN_00403604(piVar12,(int)&PTR_FUN_0046b838);
            uVar16 = true;
            if ((char)uVar2 == '\0') goto LAB_0047798a;
          }
          uVar2 = FUN_00403604(piVar12,(int)&PTR_FUN_0047fa9c);
          uVar16 = (char)uVar2 == '\0';
          if ((bool)uVar16) {
            iVar14 = FUN_00471b54((int)piVar12);
          }
          else {
            iVar14 = FUN_0046da78(piVar12[0xbe]);
          }
          FUN_0040421c((int *)(iVar14 + 0x54),in_stack_ffffffb8);
          piVar30 = *(int **)(*(int *)(iStack_8 + 0x10) + 0x24);
          uVar2 = (**(code **)(*piVar30 + 0x38))(piVar30,in_stack_ffffffb8);
          piVar30 = *(int **)(*(int *)(iStack_8 + 0x10) + 0x24);
          (**(code **)(*piVar30 + 0x24))(piVar30,uVar2,iVar14);
        }
        else {
LAB_0047798a:
          pHVar9 = (HWND)CONCAT22((short)((uint)pHVar9 >> 0x10),0x100);
        }
      }
      else {
        pHVar9 = (HWND)(uint)CONCAT12(1,(short)pHVar9);
      }
    }
    FUN_004045d4(puStack_10,(uint *)"NEWWINDOW");
    uVar19 = 0;
    if ((bool)uVar16) {
      iVar14 = (**(code **)(*piVar3 + 0x14))();
      uVar19 = iVar14 == 1;
      if ((bool)uVar19) {
        iVar14 = FUN_00476e6c(*(int *)(iStack_8 + 0x10),(int)in_stack_ffffffb8);
        uVar19 = iVar14 == -1;
        if ((bool)uVar19) {
          (**(code **)(*piVar3 + 0xc))(piVar3,0,&stack0xffffffb8);
          piVar4 = (int *)FUN_0044e9c8((int *)&PTR_FUN_0047fa9c,'\x01',
                                       *(undefined4 *)PTR_DAT_00483a70);
          FUN_0040421c(piVar4 + 0xc4,in_stack_ffffffb8);
          piVar4[0xc2] = *(int *)(iStack_8 + 0x10);
          piVar30 = *(int **)(*(int *)(iStack_8 + 0x10) + 0x24);
          uVar2 = (**(code **)(*piVar30 + 0x38))(piVar30,in_stack_ffffffb8);
          piVar30 = *(int **)(*(int *)(iStack_8 + 0x10) + 0x24);
          (**(code **)(*piVar30 + 0x24))(piVar30,uVar2,piVar4);
          FUN_0045018c((int)piVar4,'\0');
          FUN_00453d80();
          FUN_00453d74();
          uVar19 = 1;
          (**(code **)(*piVar4 + 0x84))(piVar4,0,0);
        }
        else {
          pHVar9 = (HWND)CONCAT22((short)((uint)pHVar9 >> 0x10),0x100);
        }
      }
      else {
        pHVar9 = (HWND)(uint)CONCAT12(1,(short)pHVar9);
      }
    }
    FUN_004045d4(puStack_10,(uint *)"NEWHOTSPOT");
    bVar20 = false;
    if ((bool)uVar19) {
      iVar14 = (**(code **)(*piVar3 + 0x14))();
      bVar20 = iVar14 == 3;
      if (bVar20) {
        (**(code **)(*piVar3 + 0xc))(piVar3,0,&stack0xffffffb8);
        iVar14 = FUN_00403448((int *)FUN_00476200,'\x01',extraout_ECX_02);
        FUN_0040421c((int *)(iVar14 + 0xc),in_stack_ffffffb8);
        piVar30 = *(int **)(*(int *)(iStack_8 + 0x10) + 0x24);
        uVar2 = (**(code **)(*piVar30 + 0x38))(piVar30,in_stack_ffffffb8);
        piVar30 = *(int **)(*(int *)(iStack_8 + 0x10) + 0x24);
        (**(code **)(*piVar30 + 0x24))(piVar30,uVar2,iVar14);
        (**(code **)(*piVar3 + 0xc))(piVar3,1,&stack0xffffffb8);
        puVar11 = (uint *)&stack0xffffffa8;
        pcVar31 = (code *)&stack0xffffffa0;
        pHVar29 = (HWND)((int)&uStackY_64 + 3);
        FUN_0047a008(iStack_8,(byte *)in_stack_ffffffb8,&stack0xffffffac,(uint *)pHVar29,
                     (int *)pcVar31,(int *)puVar11);
        bVar20 = uStackY_64._3_1_ == 'N';
        if (bVar20) {
          *(undefined ***)(iVar14 + 4) = in_stack_ffffffac;
          (**(code **)(*piVar3 + 0xc))(piVar3,2,&stack0xffffffb8);
          puVar11 = (uint *)&stack0xffffffa8;
          pcVar31 = (code *)&stack0xffffffa0;
          pHVar29 = (HWND)((int)&uStackY_64 + 3);
          FUN_0047a008(iStack_8,(byte *)in_stack_ffffffb8,&stack0xffffffac,(uint *)pHVar29,
                       (int *)pcVar31,(int *)puVar11);
          bVar20 = uStackY_64._3_1_ == 'O';
          if (bVar20) {
            uVar2 = FUN_00403604(piVar12,(int)&PTR_FUN_0046b838);
            bVar20 = (char)uVar2 == '\0';
            if (!bVar20) {
              *(int **)(iVar14 + 8) = piVar12;
            }
          }
          else {
            pHVar9 = (HWND)CONCAT22((short)((uint)pHVar9 >> 0x10),0x100);
          }
        }
        else {
          pHVar9 = (HWND)CONCAT22((short)((uint)pHVar9 >> 0x10),0x100);
        }
      }
      else {
        pHVar9 = (HWND)(uint)CONCAT12(1,(short)pHVar9);
      }
    }
    FUN_004045d4(puStack_10,(uint *)"NEWANIMATION");
    uVar16 = false;
    if (bVar20) {
      iVar14 = (**(code **)(*piVar3 + 0x14))();
      uVar16 = iVar14 == 6;
      if (5 < iVar14) {
        (**(code **)(*piVar3 + 0xc))(piVar3,0,&stack0xffffffb8);
        iVar14 = FUN_00476e6c(*(int *)(iStack_8 + 0x10),(int)in_stack_ffffffb8);
        uVar16 = iVar14 == -1;
        if ((bool)uVar16) {
          piVar4 = FUN_004726f4((int *)&PTR_FUN_00476268,'\x01',extraout_ECX_03);
          FUN_0040421c(piVar4 + 6,in_stack_ffffffb8);
          piVar30 = *(int **)(*(int *)(iStack_8 + 0x10) + 0x24);
          uVar2 = (**(code **)(*piVar30 + 0x38))(piVar30,in_stack_ffffffb8);
          piVar30 = *(int **)(*(int *)(iStack_8 + 0x10) + 0x24);
          (**(code **)(*piVar30 + 0x24))(piVar30,uVar2,piVar4);
          (**(code **)(*piVar3 + 0xc))(piVar3,1,&stack0xffffffb8);
          puVar11 = (uint *)&stack0xffffffa8;
          pcVar31 = (code *)&stack0xffffffa0;
          pHVar29 = (HWND)((int)&uStackY_64 + 3);
          FUN_0047a008(iStack_8,(byte *)in_stack_ffffffb8,&stack0xffffffac,(uint *)pHVar29,
                       (int *)pcVar31,(int *)puVar11);
          uVar16 = false;
          if (uStackY_64._3_1_ == 'O') {
            uVar2 = FUN_00403604(piVar12,(int)&PTR_FUN_0046b838);
            uVar16 = (char)uVar2 == '\0';
            if (!(bool)uVar16) {
              piVar4[5] = (int)piVar12;
              (**(code **)(*piVar3 + 0xc))(piVar3,2,&stack0xffffffb8);
              puVar11 = (uint *)&stack0xffffffa8;
              pcVar31 = (code *)&stack0xffffffa0;
              pHVar29 = (HWND)((int)&uStackY_64 + 3);
              FUN_0047a008(iStack_8,(byte *)in_stack_ffffffb8,&stack0xffffffac,(uint *)pHVar29,
                           (int *)pcVar31,(int *)puVar11);
              if ((uStackY_64._3_1_ == 'O') &&
                 (uVar2 = FUN_00403604(piVar12,(int)&DAT_0047612c), (char)uVar2 != '\0')) {
                FUN_00404260((int *)&stack0xffffffa8,piVar12[1]);
                uStackY_64 = CONCAT13(0x53,(undefined3)uStackY_64);
              }
              uVar16 = uStackY_64._3_1_ == 'S';
              if ((bool)uVar16) {
                FUN_00408258((byte *)in_stack_ffffffa8,&iStackY_bc);
                FUN_00404260((int *)&stack0xffffffa8,iStackY_bc);
                cStackY_72 = '\0';
                FUN_004045d4((uint *)in_stack_ffffffa8,(uint *)"FORWARD");
                if ((bool)uVar16) {
                  cStackY_72 = '\x01';
                }
                FUN_004045d4((uint *)in_stack_ffffffa8,(uint *)"BACKWARD");
                if ((bool)uVar16) {
                  cStackY_72 = '\x02';
                }
                FUN_004045d4((uint *)in_stack_ffffffa8,(uint *)"PINGPONG");
                if ((bool)uVar16) {
                  cStackY_72 = '\x03';
                }
                bVar20 = cStackY_72 == '\0';
                if ((!bVar20) ||
                   (FUN_004045d4((uint *)in_stack_ffffffa8,(uint *)&DAT_00479c68), bVar20)) {
                  *(char *)(piVar4 + 3) = cStackY_72;
                  (**(code **)(*piVar3 + 0xc))(piVar3,3,&stack0xffffffb8);
                  puVar11 = (uint *)&stack0xffffffa8;
                  pcVar31 = (code *)&stack0xffffffa0;
                  pHVar29 = (HWND)((int)&uStackY_64 + 3);
                  FUN_0047a008(iStack_8,(byte *)in_stack_ffffffb8,&stack0xffffffac,(uint *)pHVar29,
                               (int *)pcVar31,(int *)puVar11);
                  if ((uStackY_64._3_1_ == 'O') &&
                     (uVar2 = FUN_00403604(piVar12,(int)&DAT_004760bc), (char)uVar2 != '\0')) {
                    uStackY_64 = CONCAT13(0x4e,(undefined3)uStackY_64);
                    in_stack_ffffffac = (undefined **)piVar12[1];
                  }
                  uVar16 = uStackY_64._3_1_ == 'N';
                  if ((bool)uVar16) {
                    piVar4[4] = (int)in_stack_ffffffac + -1;
                    for (iVar14 = 4;
                        (((char)((uint)pHVar9 >> 8) == '\0' &&
                         (iVar36 = (**(code **)(*piVar3 + 0x14))(), iVar14 < iVar36)) &&
                        (iVar36 = (**(code **)(*piVar3 + 0x14))(), iVar14 + 1 < iVar36));
                        iVar14 = iVar14 + 2) {
                      iVar36 = FUN_00472778((int)piVar4);
                      FUN_00472850((int)piVar4,iVar36 + 1);
                      (**(code **)(*piVar3 + 0xc))(piVar3,iVar14,&stack0xffffffb8);
                      puVar11 = (uint *)&stack0xffffffa8;
                      pcVar31 = (code *)&stack0xffffffa0;
                      pHVar29 = (HWND)((int)&uStackY_64 + 3);
                      FUN_0047a008(iStack_8,(byte *)in_stack_ffffffb8,&stack0xffffffac,
                                   (uint *)pHVar29,(int *)pcVar31,(int *)puVar11);
                      if ((uStackY_64._3_1_ == 'O') &&
                         (uVar2 = FUN_00403604(piVar12,(int)&DAT_004760bc), (char)uVar2 != '\0')) {
                        uStackY_64 = CONCAT13(0x4e,(undefined3)uStackY_64);
                        in_stack_ffffffac = (undefined **)piVar12[1];
                      }
                      if (uStackY_64._3_1_ == 'N') {
                        iVar36 = FUN_00472778((int)piVar4);
                        FUN_004728d4((int)piVar4,iVar36 + -1,(int)in_stack_ffffffac + -1);
                        (**(code **)(*piVar3 + 0xc))(piVar3,iVar14 + 1,&stack0xffffffb8);
                        puVar11 = (uint *)&stack0xffffffa8;
                        pcVar31 = (code *)&stack0xffffffa0;
                        pHVar29 = (HWND)((int)&uStackY_64 + 3);
                        FUN_0047a008(iStack_8,(byte *)in_stack_ffffffb8,&stack0xffffffac,
                                     (uint *)pHVar29,(int *)pcVar31,(int *)puVar11);
                        if ((uStackY_64._3_1_ == 'O') &&
                           (uVar2 = FUN_00403604(piVar12,(int)&DAT_004760bc), (char)uVar2 != '\0'))
                        {
                          uStackY_64 = CONCAT13(0x4e,(undefined3)uStackY_64);
                          in_stack_ffffffac = (undefined **)piVar12[1];
                        }
                        if (uStackY_64._3_1_ == 'N') {
                          iVar36 = FUN_00472778((int)piVar4);
                          FUN_00472940((int)piVar4,iVar36 + -1,(int)in_stack_ffffffac);
                        }
                        else {
                          pHVar9 = (HWND)CONCAT22((short)((uint)pHVar9 >> 0x10),0x100);
                        }
                      }
                      else {
                        pHVar9 = (HWND)CONCAT22((short)((uint)pHVar9 >> 0x10),0x100);
                      }
                    }
                    uVar16 = (char)((uint)pHVar9 >> 8) == '\0';
                  }
                  else {
                    pHVar9 = (HWND)CONCAT22((short)((uint)pHVar9 >> 0x10),0x100);
                  }
                }
                else {
                  pHVar9 = (HWND)CONCAT22((short)((uint)pHVar9 >> 0x10),0x100);
                  uVar16 = false;
                }
              }
              else {
                pHVar9 = (HWND)CONCAT22((short)((uint)pHVar9 >> 0x10),0x100);
              }
              goto LAB_00477ecf;
            }
          }
          pHVar9 = (HWND)CONCAT22((short)((uint)pHVar9 >> 0x10),0x100);
        }
        else {
          pHVar9 = (HWND)(uint)CONCAT12(1,(short)pHVar9);
        }
      }
    }
LAB_00477ecf:
    FUN_004045d4(puStack_10,(uint *)"NEWSCROLLTOLIST");
    bVar20 = false;
    in_stack_ffffffa0 = piVar12;
    if ((bool)uVar16) {
      iVar14 = (**(code **)(*piVar3 + 0x14))();
      bVar20 = iVar14 == 3;
      if (iVar14 < 3) {
        pHVar9 = (HWND)(uint)CONCAT12(1,(short)pHVar9);
        in_stack_ffffffa0 = piVar12;
      }
      else {
        (**(code **)(*piVar3 + 0xc))(piVar3,0,&puStackY_80);
        in_stack_ffffffb8 = (uint *)0x477f1f;
        (**(code **)(*piVar3 + 0xc))(piVar3,1,&pbStackY_c0);
        FUN_0047a008(iStack_8,pbStackY_c0,&stack0xffffffac,(uint *)pHVar29,(int *)pcVar31,
                     (int *)puVar11);
        uVar2 = extraout_ECX_04;
        in_stack_ffffffa0 = piVar12;
        if ((uStackY_64._3_1_ != 'O') ||
           (uVar5 = FUN_00403604(piVar12,(int)&PTR_FUN_0046b838), uVar2 = extraout_ECX_05,
           in_stack_ffffffa0 = piVar12, (char)uVar5 == '\0')) {
          pHVar9 = (HWND)CONCAT22((short)((uint)pHVar9 >> 0x10),0x100);
          piVar12 = (int *)0x0;
        }
        bVar20 = false;
        if ((char)((uint)pHVar9 >> 8) == '\0') {
          piVar4 = FUN_0047d130((int *)&PTR_FUN_004762dc,'\x01',uVar2);
          FUN_0040421c(piVar4 + 4,puStackY_80);
          piVar30 = *(int **)(*(int *)(iStack_8 + 0x10) + 0x24);
          uVar2 = (**(code **)(*piVar30 + 0x38))(piVar30,puStackY_80);
          piVar4[3] = (int)piVar12;
          piVar12 = *(int **)(*(int *)(iStack_8 + 0x10) + 0x24);
          (**(code **)(*piVar12 + 0x24))(piVar12,uVar2,piVar4);
          for (iVar14 = 2; iVar36 = (**(code **)(*piVar3 + 0x14))(), iVar14 < iVar36;
              iVar14 = iVar14 + 1) {
            in_stack_ffffffb8 = (uint *)0x477fc6;
            (**(code **)(*piVar3 + 0xc))(piVar3,iVar14,&pbStackY_c4);
            FUN_0047a008(iStack_8,pbStackY_c4,&stack0xffffffac,(uint *)pHVar29,(int *)pcVar31,
                         (int *)puVar11);
            if ((uStackY_64._3_1_ == 'O') &&
               (uVar2 = FUN_00403604(in_stack_ffffffa0,(int)&PTR_FUN_0046b838), (char)uVar2 != '\0')
               ) {
              FUN_0047d124((int)piVar4,(int)in_stack_ffffffa0);
            }
            else {
              pHVar9 = (HWND)CONCAT22((short)((uint)pHVar9 >> 0x10),0x100);
            }
          }
          bVar20 = (char)((uint)pHVar9 >> 8) == '\0';
        }
      }
    }
    FUN_004045d4(puStack_10,(uint *)"NEWSOUND");
    uVar16 = 0;
    if (bVar20) {
      iVar14 = (**(code **)(*piVar3 + 0x14))();
      uVar16 = iVar14 == 1;
      if ((bool)uVar16) {
        uVar16 = 1;
        (**(code **)(*piVar3 + 0xc))(piVar3,0,&stack0xffffffb8);
        iVar14 = FUN_00403448((int *)&DAT_0047634c,'\x01',extraout_ECX_06);
        FUN_0040421c((int *)(iVar14 + 8),in_stack_ffffffb8);
        piVar12 = *(int **)(*(int *)(iStack_8 + 0x10) + 0x24);
        uVar2 = (**(code **)(*piVar12 + 0x38))(piVar12,in_stack_ffffffb8);
        piVar12 = *(int **)(*(int *)(iStack_8 + 0x10) + 0x24);
        (**(code **)(*piVar12 + 0x24))(piVar12,uVar2,iVar14);
      }
      else {
        pHVar9 = (HWND)(uint)CONCAT12(1,(short)pHVar9);
      }
    }
    FUN_004045d4(puStack_10,(uint *)"SETTITLE");
    uVar19 = 0;
    if ((bool)uVar16) {
      iVar14 = (**(code **)(*piVar3 + 0x14))();
      uVar19 = iVar14 == 1;
      if ((bool)uVar19) {
        (**(code **)(*piVar3 + 0xc))(piVar3,0,&stack0xffffffb8);
        in_stack_ffffffb8 = (uint *)0x4780db;
        (**(code **)(*piVar3 + 0xc))(piVar3,0,&pbStackY_c8);
        FUN_0047a008(iStack_8,pbStackY_c8,&stack0xffffffac,(uint *)pHVar29,(int *)pcVar31,
                     (int *)puVar11);
        if ((uStackY_64._3_1_ == 'O') &&
           (uVar2 = FUN_00403604(in_stack_ffffffa0,(int)&DAT_0047612c), (char)uVar2 != '\0')) {
          uStackY_64 = CONCAT13(0x53,(undefined3)uStackY_64);
          FUN_00404260((int *)&stack0xffffffa8,in_stack_ffffffa0[1]);
        }
        uVar19 = uStackY_64._3_1_ == 'S';
        if ((bool)uVar19) {
          uVar19 = *(char *)(*(int *)(iStack_8 + 0x10) + 0x10) == '\0';
          if ((bool)uVar19) {
            FUN_00455e18(*(int *)PTR_DAT_00483a70,(uint *)in_stack_ffffffa8);
          }
        }
        else {
          pHVar9 = (HWND)CONCAT22((short)((uint)pHVar9 >> 0x10),0x100);
        }
      }
      else {
        pHVar9 = (HWND)(uint)CONCAT12(1,(short)pHVar9);
      }
    }
    FUN_004045d4(puStack_10,(uint *)"NEWAPPLICATION");
    uVar16 = 0;
    if ((bool)uVar19) {
      iVar14 = (**(code **)(*piVar3 + 0x14))();
      uVar16 = iVar14 == 1;
      if ((bool)uVar16) {
        uVar16 = 1;
        (**(code **)(*piVar3 + 0xc))(piVar3,0,&stack0xffffffb8);
        iVar14 = FUN_00403448((int *)&DAT_00476424,'\x01',extraout_ECX_07);
        *(undefined4 *)(iVar14 + 0x2c) = *(undefined4 *)(iStack_8 + 0x10);
        FUN_0040421c((int *)(iVar14 + 4),in_stack_ffffffb8);
        piVar12 = *(int **)(*(int *)(iStack_8 + 0x10) + 0x24);
        uVar2 = (**(code **)(*piVar12 + 0x38))(piVar12,in_stack_ffffffb8);
        piVar12 = *(int **)(*(int *)(iStack_8 + 0x10) + 0x24);
        (**(code **)(*piVar12 + 0x24))(piVar12,uVar2,iVar14);
      }
      else {
        pHVar9 = (HWND)(uint)CONCAT12(1,(short)pHVar9);
      }
    }
    FUN_004045d4(puStack_10,(uint *)"SAVETOINI");
    bVar20 = false;
    if ((bool)uVar16) {
      iVar14 = (**(code **)(*piVar3 + 0x14))();
      bVar20 = iVar14 == 2;
      if (bVar20) {
        (**(code **)(*piVar3 + 0xc))(piVar3,0,&pbStackY_cc);
        uVar24 = (undefined2)((uint)pHVar9 >> 0x10);
        FUN_0047a008(iStack_8,pbStackY_cc,&stack0xffffffac,(uint *)pHVar29,(int *)pcVar31,
                     (int *)puVar11);
        if ((uStackY_64._3_1_ == 'O') &&
           (uVar2 = FUN_00403604(in_stack_ffffffa0,(int)&DAT_0047612c), (char)uVar2 != '\0')) {
          uStackY_64 = CONCAT13(0x53,(undefined3)uStackY_64);
          FUN_00404260((int *)&stack0xffffffa8,in_stack_ffffffa0[1]);
        }
        bVar20 = uStackY_64._3_1_ == 'S';
        if (bVar20) {
          FUN_00404260(&iStackY_84,(int)in_stack_ffffffa8);
          (**(code **)(*piVar3 + 0xc))(piVar3,1,&pbStackY_d0);
          FUN_0047a008(iStack_8,pbStackY_d0,&stack0xffffffac,(uint *)pHVar29,(int *)pcVar31,
                       (int *)puVar11);
          if ((uStackY_64._3_1_ == 'N') || (uStackY_64._3_1_ == 'S')) {
            *in_FS_OFFSET = &stack0xffffffbc;
            piStackY_8c = FUN_0042d358((int *)&PTR_FUN_0042d2f4,'\x01',(undefined4 *)"Tiny_Run.ini")
            ;
            uVar2 = *in_FS_OFFSET;
            *in_FS_OFFSET = &stack0xffffffb0;
            if (uStackY_64._3_1_ == 'N') {
              (**(code **)(*piStackY_8c + 0xc))(piStackY_8c,"Storage",iStackY_84);
            }
            if (uStackY_64._3_1_ == 'S') {
              (**(code **)(*piStackY_8c + 4))(piStackY_8c,"Storage",iStackY_84);
            }
            *in_FS_OFFSET = uVar2;
            FUN_00403478(piStackY_8c);
            return;
          }
          pHVar9 = (HWND)CONCAT22(uVar24,0x100);
          bVar20 = false;
        }
        else {
          pHVar9 = (HWND)CONCAT22(uVar24,0x100);
        }
      }
      else {
        pHVar9 = (HWND)(uint)CONCAT12(1,(short)pHVar9);
      }
    }
    FUN_004045d4(puStack_10,(uint *)"LOADFROMINI");
    bVar21 = false;
    if (bVar20) {
      iVar14 = (**(code **)(*piVar3 + 0x14))();
      bVar21 = iVar14 == 2;
      if (bVar21) {
        iVar14 = 0x478388;
        (**(code **)(*piVar3 + 0xc))(piVar3,0,&pbStackY_d4);
        uVar24 = (undefined2)((uint)pHVar9 >> 0x10);
        FUN_0047a008(iStack_8,pbStackY_d4,&stack0xffffffac,(uint *)pHVar29,(int *)pcVar31,
                     (int *)puVar11);
        if ((uStackY_64._3_1_ == 'O') &&
           (uVar2 = FUN_00403604(in_stack_ffffffa0,(int)&DAT_0047612c), (char)uVar2 != '\0')) {
          uStackY_64 = CONCAT13(0x53,(undefined3)uStackY_64);
          FUN_00404260((int *)&stack0xffffffa8,in_stack_ffffffa0[1]);
        }
        bVar21 = uStackY_64._3_1_ == 'S';
        if (bVar21) {
          FUN_00404260(&iStackY_84,(int)in_stack_ffffffa8);
          (**(code **)(*piVar3 + 0xc))(piVar3,1,&stack0xffffffb8);
          iVar14 = FUN_00476e6c(*(int *)(iStack_8 + 0x10),iVar14);
          bVar21 = iVar14 == 0;
          if (iVar14 < 0) {
            pHVar9 = (HWND)CONCAT22(uVar24,0x100);
          }
          else {
            piVar12 = *(int **)(*(int *)(iStack_8 + 0x10) + 0x24);
            in_stack_ffffffa0 = (int *)(**(code **)(*piVar12 + 0x18))(piVar12,iVar14);
            uVar2 = FUN_00403604(in_stack_ffffffa0,(int)&DAT_0047612c);
            if ((char)uVar2 != '\0') {
LAB_0047843f:
              *in_FS_OFFSET = &stack0xffffffbc;
              piStackY_8c = FUN_0042d358((int *)&PTR_FUN_0042d2f4,'\x01',
                                         (undefined4 *)"Tiny_Run.ini");
              uVar2 = *in_FS_OFFSET;
              *in_FS_OFFSET = &stack0xffffffb0;
              uVar5 = FUN_00403604(in_stack_ffffffa0,(int)&DAT_004760bc);
              if ((char)uVar5 != '\0') {
                iVar14 = (**(code **)(*piStackY_8c + 8))(piStackY_8c,"Storage",iStackY_84);
                in_stack_ffffffa0[1] = iVar14;
              }
              uVar5 = FUN_00403604(in_stack_ffffffa0,(int)&DAT_0047612c);
              if ((char)uVar5 != '\0') {
                FUN_00404260((int *)&stack0xffffffa8,in_stack_ffffffa0[1]);
                piVar23 = &iStackY_d8;
                (**(code **)*piStackY_8c)(piStackY_8c,"Storage",iStackY_84);
                FUN_00404260((int *)&stack0xffffffa8,iStackY_d8);
                FUN_0040421c(in_stack_ffffffa0 + 1,piVar23);
              }
              *in_FS_OFFSET = uVar2;
              FUN_00403478(piStackY_8c);
              return;
            }
            uVar2 = FUN_00403604(in_stack_ffffffa0,(int)&DAT_004760bc);
            bVar21 = (char)uVar2 == '\0';
            if (!bVar21) goto LAB_0047843f;
            pHVar9 = (HWND)CONCAT22(uVar24,0x100);
          }
        }
        else {
          pHVar9 = (HWND)CONCAT22(uVar24,0x100);
        }
      }
      else {
        pHVar9 = (HWND)(uint)CONCAT12(1,(short)pHVar9);
      }
    }
    FUN_004045d4(puStack_10,(uint *)"MESSAGE");
    if ((bVar21) || (FUN_004045d4(puStack_10,(uint *)"ERROR"), bVar21)) {
LAB_0047858a:
      iVar14 = (**(code **)(*piVar3 + 0x14))();
      uVar16 = iVar14 == 1;
      if ((bool)uVar16) {
        (**(code **)(*piVar3 + 0xc))(piVar3,0,&pbStackY_dc);
        FUN_0047a008(iStack_8,pbStackY_dc,&stack0xffffffac,(uint *)pHVar29,(int *)pcVar31,
                     (int *)puVar11);
        if ((uStackY_64._3_1_ == 'O') &&
           (uVar2 = FUN_00403604(in_stack_ffffffa0,(int)&DAT_0047612c), (char)uVar2 != '\0')) {
          FUN_00404260((int *)&stack0xffffffa8,in_stack_ffffffa0[1]);
          uStackY_64 = CONCAT13(0x53,(undefined3)uStackY_64);
        }
        uVar16 = uStackY_64._3_1_ == 'S';
        if ((bool)uVar16) {
          FUN_004045d4(puStack_10,(uint *)"MESSAGE");
          uVar19 = uVar16;
          if ((bool)uVar16) {
            FUN_0042bb8c((uint *)in_stack_ffffffa8);
            uVar19 = uVar16;
          }
          FUN_004045d4(puStack_10,(uint *)"ERROR");
          if ((bool)uVar19) {
            FUN_0042ba94((uint *)in_stack_ffffffa8,1,4,0);
          }
          FUN_004045d4(puStack_10,(uint *)"WARNING");
          uVar16 = 0;
          if ((bool)uVar19) {
            uVar16 = 1;
            FUN_0042ba94((uint *)in_stack_ffffffa8,0,4,0);
          }
        }
        else {
          pHVar9 = (HWND)CONCAT22((short)((uint)pHVar9 >> 0x10),0x100);
        }
      }
      else {
        pHVar9 = (HWND)(uint)CONCAT12(1,(short)pHVar9);
      }
    }
    else {
      FUN_004045d4(puStack_10,(uint *)"WARNING");
      uVar16 = 0;
      if (bVar21) goto LAB_0047858a;
    }
    FUN_004045d4(puStack_10,(uint *)"CLOSELAUNCHER");
    uVar19 = 0;
    if ((bool)uVar16) {
      iVar14 = FUN_00476e6c(*(int *)(iStack_8 + 0x10),0x479d68);
      uVar19 = iVar14 == 0;
      if (-1 < iVar14) {
        piVar12 = *(int **)(*(int *)(iStack_8 + 0x10) + 0x24);
        in_stack_ffffffa0 = (int *)(**(code **)(*piVar12 + 0x18))(piVar12,iVar14);
        uVar2 = FUN_00403604(in_stack_ffffffa0,(int)&DAT_0047604c);
        uVar19 = (char)uVar2 == '\0';
        if (!(bool)uVar19) {
          uVar19 = 1;
          FUN_004773cc(*(int *)(iStack_8 + 0x10),(int)in_stack_ffffffa0,'\0');
        }
      }
      *(undefined1 *)(*(int *)(iStack_8 + 0x10) + 4) = 1;
    }
    FUN_004045d4(puStack_10,(uint *)"OPENFILE");
    if (((bool)uVar19) || (FUN_004045d4(puStack_10,(uint *)"OPENFILEMAXIMIZED"), (bool)uVar19)) {
      iVar14 = (**(code **)(*piVar3 + 0x14))();
      if (iVar14 - 1U < 3) {
        (**(code **)(*piVar3 + 0xc))(piVar3,0,&pbStackY_e0);
        FUN_0047a008(iStack_8,pbStackY_e0,&stack0xffffffac,(uint *)pHVar29,(int *)pcVar31,
                     (int *)puVar11);
        if ((uStackY_64._3_1_ == 'O') &&
           (uVar2 = FUN_00403604(in_stack_ffffffa0,(int)&DAT_0047612c), (char)uVar2 != '\0')) {
          FUN_00404260((int *)&stack0xffffffa8,in_stack_ffffffa0[1]);
          uStackY_64 = CONCAT13(0x53,(undefined3)uStackY_64);
        }
        if (uStackY_64._3_1_ == 'S') {
          FUN_00404260((int *)&pcStackY_6c,(int)in_stack_ffffffa8);
          FUN_004041c8((int *)&puStackY_78);
          FUN_004041c8((int *)&pcStackY_7c);
          iVar14 = (**(code **)(*piVar3 + 0x14))();
          if (1 < iVar14) {
            piVar12 = (int *)&stack0xffffffa8;
            piVar30 = (int *)&stack0xffffffa0;
            puVar27 = (uint *)((int)&uStackY_64 + 3);
            (**(code **)(*piVar3 + 0xc))(piVar3,1,&pbStackY_e4);
            FUN_0047a008(iStack_8,pbStackY_e4,&stack0xffffffac,puVar27,piVar30,piVar12);
            if ((uStackY_64._3_1_ == 'O') &&
               (uVar2 = FUN_00403604(in_stack_ffffffa0,(int)&DAT_0047612c), (char)uVar2 != '\0')) {
              FUN_00404260((int *)&stack0xffffffa8,in_stack_ffffffa0[1]);
              uStackY_64 = CONCAT13(0x53,(undefined3)uStackY_64);
            }
            if (uStackY_64._3_1_ != 'S') {
              FUN_00403cb0();
              FUN_00479a4b();
              return;
            }
            FUN_00404260((int *)&puStackY_78,(int)in_stack_ffffffa8);
            iVar14 = (**(code **)(*piVar3 + 0x14))();
            if (iVar14 == 3) {
              (**(code **)(*piVar3 + 0xc))(piVar3,2,&pbStackY_e8);
              FUN_0047a008(iStack_8,pbStackY_e8,&stack0xffffffac,puVar11,piVar23,(int *)pcVar33);
              if ((uStackY_64._3_1_ == 'O') &&
                 (uVar2 = FUN_00403604(in_stack_ffffffa0,(int)&DAT_0047612c), (char)uVar2 != '\0'))
              {
                FUN_00404260((int *)&stack0xffffffa8,in_stack_ffffffa0[1]);
                uStackY_64 = CONCAT13(0x53,(undefined3)uStackY_64);
              }
              if (uStackY_64._3_1_ != 'S') {
                FUN_00403cb0();
                FUN_00479a4b();
                return;
              }
              FUN_00404260((int *)&pcStackY_7c,(int)in_stack_ffffffa8);
            }
          }
          uVar16 = pcStackY_7c == (char *)0x0;
          if ((bool)uVar16) {
            FUN_004568c8(*(undefined4 *)PTR_DAT_00483a70,(int *)&puStackY_ec);
            FUN_00408d7c(puStackY_ec,(int *)&pcStackY_7c);
          }
          FUN_004046e8((int)pcStackY_6c,1,7,(int *)&pbStackY_f4);
          FUN_00408258(pbStackY_f4,(int *)&puStackY_f0);
          FUN_004045d4(puStackY_f0,(uint *)"HTTP://");
          if (!(bool)uVar16) {
            puVar11 = &uStackY_f8;
            FUN_00476ebc(*(int *)(iStack_8 + 0x10),pcStackY_6c,&cStackY_71,(int *)puVar11,
                         (int *)&puStackY_70);
            FUN_00404260((int *)&pcStackY_6c,uStackY_f8);
          }
          pcVar31 = (code *)&puStackY_70;
          pHVar29 = &HStackY_fc;
          FUN_00476ebc(*(int *)(iStack_8 + 0x10),pcStackY_7c,&cStackY_71,&pHVar29->unused,
                       (int *)pcVar31);
          FUN_00404260((int *)&pcStackY_7c,HStackY_fc.unused);
          FUN_004045d4(puStack_10,(uint *)"OPENFILE");
          if ((bool)uVar16) {
            IVar28 = 1;
            pCVar6 = FUN_00404688(pcStackY_7c);
            pCVar7 = FUN_00404688(puStackY_78);
            pCVar8 = FUN_00404688(pcStackY_6c);
            pCVar25 = "Open";
            pHVar9 = (HWND)FUN_0043d40c(*(int **)(*(int *)PTR_DAT_00483a70 + 0x44));
            in_stack_ffffffac = (undefined **)0x47898f;
            ShellExecuteA(pHVar9,pCVar25,pCVar8,pCVar7,pCVar6,IVar28);
          }
          FUN_004045d4(puStack_10,(uint *)"OPENFILEMAXIMIZED");
          if ((bool)uVar16) {
            IVar28 = 3;
            pCVar6 = FUN_00404688(pcStackY_7c);
            pCVar7 = FUN_00404688(puStackY_78);
            pCVar8 = FUN_00404688(pcStackY_6c);
            pCVar25 = "Open";
            pHVar9 = (HWND)FUN_0043d40c(*(int **)(*(int *)PTR_DAT_00483a70 + 0x44));
            in_stack_ffffffac = (undefined **)0x4789d5;
            ShellExecuteA(pHVar9,pCVar25,pCVar8,pCVar7,pCVar6,IVar28);
          }
        }
        else {
          pHVar9 = (HWND)CONCAT22((short)((uint)pHVar9 >> 0x10),0x100);
        }
      }
      else {
        pHVar9 = (HWND)(uint)CONCAT12(1,(short)pHVar9);
      }
    }
  }
  uVar2 = FUN_00403604(piStack_c,(int)&PTR_FUN_0047fa9c);
  bVar20 = (char)uVar2 == '\0';
  if (!bVar20) {
    FUN_004045d4(puStack_10,(uint *)"CENTER");
    uVar16 = 0;
    if (bVar20) {
      iVar14 = (**(code **)(*piVar3 + 0x14))();
      piVar23 = piStack_c;
      uVar16 = iVar14 == 0;
      if ((bool)uVar16) {
        iVar14 = piStack_c[0x13];
        iVar36 = FUN_00453d74();
        iVar10 = iVar36 - iVar14 >> 1;
        if (iVar10 < 0) {
          iVar10 = iVar10 + (uint)((iVar36 - iVar14 & 1U) != 0);
        }
        iVar14 = FUN_00453d80();
        iVar36 = iVar14 - piVar23[0x12] >> 1;
        if (iVar36 < 0) {
          iVar36 = iVar36 + (uint)((iVar14 - piVar23[0x12] & 1U) != 0);
        }
        uVar16 = iVar36 == 0;
        (**(code **)(*piVar23 + 0x84))(piVar23,iVar36,iVar10);
      }
      else {
        pHVar9 = (HWND)(uint)CONCAT12(1,(short)pHVar9);
      }
    }
    FUN_004045d4(puStack_10,(uint *)&DAT_00479dd8);
    uVar19 = 0;
    if ((bool)uVar16) {
      iVar14 = (**(code **)(*piVar3 + 0x14))();
      piVar23 = piStack_c;
      uVar19 = iVar14 == 0;
      if ((bool)uVar19) {
        uVar19 = (char)piStack_c[0xc6] == '\0';
        if ((bool)uVar19) {
          ReleaseCapture();
          lParam = 0;
          wParam = 0xf012;
          Msg = 0x112;
          hWnd = (HWND)FUN_0043d40c(piVar23);
          SendMessageA(hWnd,Msg,wParam,lParam);
        }
      }
      else {
        pHVar9 = (HWND)(uint)CONCAT12(1,(short)pHVar9);
      }
    }
    FUN_004045d4(puStack_10,(uint *)&DAT_00479de8);
    if ((bool)uVar19) {
      FUN_00452d20(piStack_c,extraout_EDX,extraout_ECX_08);
    }
    FUN_004045d4(puStack_10,(uint *)&DAT_00479df8);
    if ((bool)uVar19) {
      FUN_00452d18(piStack_c,extraout_EDX_00,extraout_ECX_09);
    }
    FUN_004045d4(puStack_10,(uint *)"POSHHIDE");
    if ((bool)uVar19) {
      FUN_004805e0(piStack_c,extraout_EDX_01,extraout_ECX_10);
    }
    FUN_004045d4(puStack_10,(uint *)"SHOWMODAL");
    if ((bool)uVar19) {
      FUN_00452d18(piStack_c,extraout_EDX_02,extraout_ECX_11);
    }
    FUN_004045d4(puStack_10,(uint *)"LOADSHAPE");
    if ((bool)uVar19) {
      iVar14 = (**(code **)(*piVar3 + 0x14))();
      if (iVar14 == 1) {
        (**(code **)(*piVar3 + 0xc))(piVar3,0,&pbStackY_100);
        FUN_0047a008(iStack_8,pbStackY_100,&stack0xffffffac,(uint *)pHVar29,(int *)pcVar31,
                     (int *)puVar11);
        if ((uStackY_64._3_1_ == 'O') &&
           (uVar2 = FUN_00403604(in_stack_ffffffa0,(int)&DAT_0047612c), (char)uVar2 != '\0')) {
          uStackY_64 = CONCAT13(0x53,(undefined3)uStackY_64);
          FUN_00404260((int *)&stack0xffffffa8,in_stack_ffffffa0[1]);
        }
        if (uStackY_64._3_1_ == 'S') {
          FUN_00404260((int *)&stack0xffffffa4,(int)in_stack_ffffffa8);
          FUN_00476ebc(*(int *)(iStack_8 + 0x10),(char *)in_stack_ffffffa8,&cStackY_71,&iStackY_104,
                       (int *)&puStackY_70);
          FUN_00404260((int *)&stack0xffffffa8,iStackY_104);
          if (cStackY_71 == '\0') {
            piStackY_88 = (int *)FUN_00475584((int)&PTR_FUN_0047554c,'\x01',puStackY_70,
                                              (byte *)in_stack_ffffffa8);
            *in_FS_OFFSET = &stack0xffffffb0;
            FUN_0047354c(*(int *)(piStack_c[0xc0] + 0x38),piStackY_88);
            FUN_00473970(piStack_c[0xc0],'\x01');
            func_0x0047f314(*(undefined4 *)(*(int *)(iStack_8 + 0x10) + 0x20),piStack_c,0);
            *in_FS_OFFSET = in_stack_ffffffa4;
            FUN_00403478(piStackY_88);
            return;
          }
          FUN_004734bc(*(int *)(piStack_c[0xc0] + 0x38),(undefined *)in_stack_ffffffa8);
          FUN_00473970(piStack_c[0xc0],'\x01');
          pHVar29 = in_stack_ffffffa4;
          FUN_0047f310(*(char **)(*(int *)(iStack_8 + 0x10) + 0x20),piStack_c);
        }
        else {
          pHVar9 = (HWND)CONCAT22((short)((uint)pHVar9 >> 0x10),0x100);
        }
      }
      else {
        pHVar9 = (HWND)(uint)CONCAT12(1,(short)pHVar9);
      }
    }
  }
  uVar2 = FUN_00403604(piStack_c,(int)&PTR_FUN_0046b838);
  bVar20 = (char)uVar2 == '\0';
  if (bVar20) goto LAB_0047938e;
  FUN_004045d4(puStack_10,(uint *)"LOADFRAME");
  if ((bVar20) || (FUN_004045d4(puStack_10,(uint *)"LOADHOTSPOT"), bVar20)) {
LAB_00478cf5:
    iVar14 = (**(code **)(*piVar3 + 0x14))();
    bVar21 = iVar14 == 2;
    if (iVar14 < 2) {
      pHVar9 = (HWND)(uint)CONCAT12(1,(short)pHVar9);
    }
    else {
      (**(code **)(*piVar3 + 0xc))(piVar3,0,&pbStackY_108);
      FUN_0047a008(iStack_8,pbStackY_108,&stack0xffffffac,(uint *)pHVar29,(int *)pcVar31,
                   (int *)puVar11);
      bVar21 = uStackY_64._3_1_ == 'N';
      if (bVar21) {
        pHStackY_68 = (HWND)((int)in_stack_ffffffac + -1);
        iVar14 = (**(code **)(*piVar3 + 0x14))();
        iVar14 = iVar14 + -1;
        bVar21 = iVar14 == 0;
        if (0 < iVar14) {
          iVar36 = 1;
          iStackY_94 = iVar14;
          do {
            (**(code **)(*piVar3 + 0xc))(piVar3,iVar36,&pbStackY_10c);
            FUN_0047a008(iStack_8,pbStackY_10c,&stack0xffffffac,(uint *)pHVar29,(int *)pcVar31,
                         (int *)puVar11);
            if ((uStackY_64._3_1_ == 'O') &&
               (uVar2 = FUN_00403604(in_stack_ffffffa0,(int)&DAT_0047612c), (char)uVar2 != '\0')) {
              FUN_00404260((int *)&stack0xffffffa8,in_stack_ffffffa0[1]);
              uStackY_64 = CONCAT13(0x53,(undefined3)uStackY_64);
            }
            if (uStackY_64._3_1_ == 'S') {
              FUN_00404260((int *)&stack0xffffffa4,(int)in_stack_ffffffa8);
              FUN_00476ebc(*(int *)(iStack_8 + 0x10),(char *)in_stack_ffffffa8,&cStackY_71,
                           &iStackY_110,(int *)&puStackY_70);
              FUN_00404260((int *)&stack0xffffffa8,iStackY_110);
              uVar16 = cStackY_71 == '\0';
              if ((bool)uVar16) {
                piStackY_88 = (int *)FUN_00475584((int)&PTR_FUN_0047554c,'\x01',puStackY_70,
                                                  (byte *)in_stack_ffffffa8);
                uVar16 = 1;
                *in_FS_OFFSET = &stack0xffffffb0;
                FUN_00408ed0((undefined *)in_stack_ffffffa8,(int *)&pbStackY_118);
                FUN_00408258(pbStackY_118,(int *)&puStackY_114);
                FUN_004045d4(puStackY_114,(uint *)&DAT_00479e80);
                if ((bool)uVar16) {
                  FUN_004045d4(puStack_10,(uint *)"LOADFRAME");
                  if ((bool)uVar16) {
                    FUN_00471200((int)piStack_c,pHStackY_68,piStackY_88);
                    FUN_0047ef60(*(int *)(*(int *)(iStack_8 + 0x10) + 0x20),(int)piStack_c,
                                 CONCAT31((int3)((uint)extraout_ECX_15 >> 8),1),
                                 (byte *)in_stack_ffffffa4,(int)pHStackY_68);
                    in_stack_ffffffa8 = in_stack_ffffffa4;
                  }
                  FUN_004045d4(puStack_10,(uint *)"LOADMASK");
                  if ((bool)uVar16) {
                    FUN_00471994((int)piStack_c,pHStackY_68,piStackY_88);
                    uStackY_64 = 0x478f8a;
                    in_stack_ffffffa8 = pHStackY_68;
                    FUN_0047ef60(*(int *)(*(int *)(iStack_8 + 0x10) + 0x20),(int)piStack_c,
                                 CONCAT31((int3)((uint)extraout_ECX_16 >> 8),2),(byte *)pHStackY_68,
                                 (int)pHStackY_68);
                  }
                  FUN_004045d4(puStack_10,(uint *)"LOADHOTSPOT");
                  if ((bool)uVar16) {
                    FUN_004715d4((int)piStack_c,pHStackY_68,piStackY_88);
                    uStackY_64 = 0x478fc9;
                    in_stack_ffffffa8 = pHStackY_68;
                    FUN_0047ef60(*(int *)(*(int *)(iStack_8 + 0x10) + 0x20),(int)piStack_c,
                                 CONCAT31((int3)((uint)extraout_ECX_17 >> 8),3),(byte *)pHStackY_68,
                                 (int)pHStackY_68);
                  }
                }
                else {
                  FUN_004045d4(puStack_10,(uint *)"LOADFRAME");
                  if ((bool)uVar16) {
                    FUN_004710d8((int)piStack_c,(int)pHStackY_68,piStackY_88);
                    FUN_0047ef60(*(int *)(*(int *)(iStack_8 + 0x10) + 0x20),(int)piStack_c,
                                 CONCAT31((int3)((uint)extraout_ECX_18 >> 8),1),
                                 (byte *)in_stack_ffffffa4,(int)pHStackY_68);
                    in_stack_ffffffa8 = in_stack_ffffffa4;
                  }
                  FUN_004045d4(puStack_10,(uint *)"LOADMASK");
                  if ((bool)uVar16) {
                    FUN_00471880((int)piStack_c,(int)pHStackY_68,piStackY_88);
                    uStackY_64 = 0x479044;
                    FUN_0047ef60(*(int *)(*(int *)(iStack_8 + 0x10) + 0x20),(int)piStack_c,
                                 CONCAT31((int3)((uint)extraout_ECX_19 >> 8),2),(byte *)pHStackY_68,
                                 (int)pHStackY_68);
                  }
                  FUN_004045d4(puStack_10,(uint *)"LOADHOTSPOT");
                  if ((bool)uVar16) {
                    FUN_004714ac((int)piStack_c,(int)pHStackY_68,piStackY_88);
                    uStackY_64 = 0x47907f;
                    FUN_0047ef60(*(int *)(*(int *)(iStack_8 + 0x10) + 0x20),(int)piStack_c,
                                 CONCAT31((int3)((uint)extraout_ECX_20 >> 8),3),(byte *)pHStackY_68,
                                 (int)pHStackY_68);
                  }
                }
                *in_FS_OFFSET = in_stack_ffffffa8;
                FUN_00403478(piStackY_88);
                return;
              }
              FUN_004045d4(puStack_10,(uint *)"LOADFRAME");
              if ((bool)uVar16) {
                FUN_00470fec((int)piStack_c,(int)pHStackY_68,(undefined *)in_stack_ffffffa8);
                FUN_0047ef60(*(int *)(*(int *)(iStack_8 + 0x10) + 0x20),(int)piStack_c,
                             CONCAT31((int3)((uint)extraout_ECX_12 >> 8),1),
                             (byte *)in_stack_ffffffa4,(int)pHStackY_68);
              }
              FUN_004045d4(puStack_10,(uint *)"LOADMASK");
              if ((bool)uVar16) {
                FUN_00471794((int)piStack_c,(int)pHStackY_68,(undefined *)in_stack_ffffffa8);
                in_stack_ffffffac = (undefined **)0x478e77;
                pHVar9 = in_stack_ffffffa4;
                FUN_0047ef60(*(int *)(*(int *)(iStack_8 + 0x10) + 0x20),(int)piStack_c,
                             CONCAT31((int3)((uint)extraout_ECX_13 >> 8),2),
                             (byte *)in_stack_ffffffa4,(int)pHStackY_68);
              }
              FUN_004045d4(puStack_10,(uint *)"LOADHOTSPOT");
              if ((bool)uVar16) {
                FUN_004713c0((int)piStack_c,(int)pHStackY_68,(undefined *)in_stack_ffffffa8);
                pHVar29 = in_stack_ffffffa4;
                FUN_0047ef60(*(int *)(*(int *)(iStack_8 + 0x10) + 0x20),(int)piStack_c,
                             CONCAT31((int3)((uint)extraout_ECX_14 >> 8),3),
                             (byte *)in_stack_ffffffa4,(int)pHStackY_68);
              }
            }
            else {
              pHVar9 = (HWND)CONCAT22((short)((uint)pHVar9 >> 0x10),0x100);
            }
            pHStackY_68 = (HWND)((int)&pHStackY_68->unused + 1);
            iVar36 = iVar36 + 1;
            iStackY_94 = iStackY_94 + -1;
          } while (iStackY_94 != 0);
          iStackY_94 = 0;
          bVar21 = true;
        }
      }
      else {
        pHVar9 = (HWND)CONCAT22((short)((uint)pHVar9 >> 0x10),0x100);
      }
    }
  }
  else {
    FUN_004045d4(puStack_10,(uint *)"LOADMASK");
    bVar21 = false;
    if (bVar20) goto LAB_00478cf5;
  }
  FUN_004045d4(puStack_10,(uint *)"PLAYANIMATION");
  uVar16 = 0;
  if (bVar21) {
    iVar14 = (**(code **)(*piVar3 + 0x14))();
    uVar16 = iVar14 == 1;
    if ((bool)uVar16) {
      (**(code **)(*piVar3 + 0xc))(piVar3,0,&pbStackY_11c);
      FUN_0047a008(iStack_8,pbStackY_11c,&stack0xffffffac,(uint *)pHVar29,(int *)pcVar31,
                   (int *)puVar11);
      uVar16 = uStackY_64._3_1_ == 'O';
      if ((bool)uVar16) {
        uVar2 = FUN_00403604(in_stack_ffffffa0,(int)&PTR_FUN_00476268);
        uVar16 = (char)uVar2 == '\0';
        if ((bool)uVar16) {
          pHVar9 = (HWND)CONCAT22((short)((uint)pHVar9 >> 0x10),0x100);
        }
        else {
          piStack_c[0x21] = (int)in_stack_ffffffa0;
          FUN_00471b6c((int)piStack_c);
        }
      }
      else {
        pHVar9 = (HWND)CONCAT22((short)((uint)pHVar9 >> 0x10),0x100);
      }
    }
    else {
      pHVar9 = (HWND)(uint)CONCAT12(1,(short)pHVar9);
    }
  }
  FUN_004045d4(puStack_10,(uint *)"STOPANIMATION");
  uVar19 = 0;
  if ((bool)uVar16) {
    iVar14 = (**(code **)(*piVar3 + 0x14))();
    uVar19 = iVar14 == 0;
    if ((bool)uVar19) {
      FUN_0047217c((int)piStack_c);
    }
    else {
      pHVar9 = (HWND)(uint)CONCAT12(1,(short)pHVar9);
    }
  }
  FUN_004045d4(puStack_10,(uint *)"SCROLL");
  if ((bool)uVar19) {
    iVar14 = (**(code **)(*piVar3 + 0x14))();
    if (iVar14 - 2U < 2) {
      (**(code **)(*piVar3 + 0xc))(piVar3,0,&pbStackY_120);
      FUN_0047a008(iStack_8,pbStackY_120,&stack0xffffffac,(uint *)pHVar29,(int *)pcVar31,
                   (int *)puVar11);
      ppuVar32 = in_stack_ffffffac;
      if ((uStackY_64._3_1_ == 'O') &&
         (uVar2 = FUN_00403604(in_stack_ffffffa0,(int)&DAT_004760bc), ppuVar32 = in_stack_ffffffac,
         (char)uVar2 != '\0')) {
        uStackY_64 = CONCAT13(0x4e,(undefined3)uStackY_64);
        ppuVar32 = (undefined **)in_stack_ffffffa0[1];
      }
      in_stack_ffffffac = ppuVar32;
      if (uStackY_64._3_1_ == 'N') {
        (**(code **)(*piVar3 + 0xc))(piVar3,1,&pbStackY_124);
        FUN_0047a008(iStack_8,pbStackY_124,&stack0xffffffac,(uint *)pHVar29,(int *)pcVar31,
                     (int *)puVar11);
        if ((uStackY_64._3_1_ == 'O') &&
           (uVar2 = FUN_00403604(in_stack_ffffffa0,(int)&DAT_004760bc), (char)uVar2 != '\0')) {
          uStackY_64 = CONCAT13(0x4e,(undefined3)uStackY_64);
          in_stack_ffffffac = (undefined **)in_stack_ffffffa0[1];
        }
        if (uStackY_64._3_1_ == 'N') {
          pcVar31 = (code *)0x0;
          ppuVar34 = in_stack_ffffffac;
          iVar14 = (**(code **)(*piVar3 + 0x14))();
          if (iVar14 == 3) {
            (**(code **)(*piVar3 + 0xc))(piVar3,2,&pbStackY_128);
            FUN_0047a008(iStack_8,pbStackY_128,&stack0xffffffac,(uint *)pHVar29,(int *)pcVar31,
                         (int *)puVar11);
            if ((uStackY_64._3_1_ == 'O') &&
               (uVar2 = FUN_00403604(in_stack_ffffffa0,(int)&DAT_004760bc), (char)uVar2 != '\0')) {
              uStackY_64 = CONCAT13(0x4e,(undefined3)uStackY_64);
              in_stack_ffffffac = (undefined **)in_stack_ffffffa0[1];
            }
            pcVar31 = (code *)in_stack_ffffffac;
            if (uStackY_64._3_1_ != 'N') {
              pHVar9 = (HWND)CONCAT22((short)((uint)pHVar9 >> 0x10),0x100);
            }
          }
          piVar23 = piStack_c;
          if ((char)((uint)pHVar9 >> 8) == '\0') {
            puVar11 = (uint *)-(piStack_c[0xc] - piStack_c[0xb]);
            iVar14 = -(piStack_c[5] - piStack_c[6]);
            iVar36 = (int)ppuVar32 + piStack_c[8];
            puVar27 = (uint *)((int)ppuVar34 + piStack_c[10]);
            if ((iVar14 <= iVar36) && (iVar14 = iVar36, 0 < iVar36)) {
              iVar14 = 0;
            }
            puVar35 = puVar11;
            if (((int)puVar11 <= (int)puVar27) && (puVar35 = puVar27, 0 < (int)puVar27)) {
              puVar35 = (uint *)0x0;
            }
            if ((undefined **)pcVar31 == (undefined **)0x0) {
              FUN_00471c38((int)piStack_c,iVar14);
              FUN_00471c50((int)piVar23,(int)puVar35);
            }
            else if ((char)piStack_c[0x44] == '\0') {
              uVar13 = FUN_0046d1ac(piStack_c[0x19]);
              FUN_0047263c((int)piVar23,iVar14,puVar35,(int)pcVar31 + uVar13,
                           ((int)pcVar31 >> 0x1f) + extraout_EDX_03 +
                           (uint)CARRY4((uint)pcVar31,uVar13));
            }
          }
        }
        else {
          pHVar9 = (HWND)CONCAT22((short)((uint)pHVar9 >> 0x10),0x100);
        }
      }
      else {
        pHVar9 = (HWND)CONCAT22((short)((uint)pHVar9 >> 0x10),0x100);
      }
    }
    else {
      pHVar9 = (HWND)(uint)CONCAT12(1,(short)pHVar9);
    }
  }
LAB_0047938e:
  uVar2 = FUN_00403604(piStack_c,(int)&PTR_FUN_004762dc);
  piVar23 = piStack_c;
  bVar20 = (char)uVar2 == '\0';
  if ((!bVar20) &&
     ((((FUN_004045d4(puStack_10,(uint *)&DAT_00479ed0), bVar20 ||
        (FUN_004045d4(puStack_10,(uint *)"FIRST"), bVar20)) ||
       (FUN_004045d4(puStack_10,(uint *)"PREVIOUS"), bVar20)) ||
      ((FUN_004045d4(puStack_10,(uint *)&DAT_00479f04), bVar20 ||
       (FUN_004045d4(puStack_10,(uint *)"SCROLLTO"), bVar20)))))) {
    iVar14 = 0;
    bVar21 = true;
    FUN_004045d4(puStack_10,(uint *)&DAT_00479f04);
    bVar20 = false;
    if (bVar21) {
      iVar14 = FUN_0047d1ac((int)piVar23);
      iVar14 = iVar14 + -1;
      bVar20 = iVar14 == 0;
    }
    FUN_004045d4(puStack_10,(uint *)&DAT_00479ed0);
    bVar21 = false;
    if ((bVar20) && (bVar21 = piVar23[2] == -1, !bVar21)) {
      iVar14 = piVar23[2] + 1;
      iVar36 = FUN_0047d1ac((int)piVar23);
      bVar21 = iVar14 == iVar36;
      if (iVar36 <= iVar14) {
        iVar14 = FUN_0047d1ac((int)piVar23);
        iVar14 = iVar14 + -1;
        bVar21 = iVar14 == 0;
      }
    }
    FUN_004045d4(puStack_10,(uint *)"PREVIOUS");
    bVar20 = false;
    if ((bVar21) && (bVar20 = piVar23[2] == -1, !bVar20)) {
      iVar14 = piVar23[2] + -1;
      bVar20 = iVar14 == 0;
      if (iVar14 < 0) {
        iVar14 = 0;
        bVar20 = true;
      }
    }
    FUN_004045d4(puStack_10,(uint *)"SCROLLTO");
    if (bVar20) {
      iVar36 = (**(code **)(*piVar3 + 0x14))();
      if (iVar36 < 1) {
        pHVar9 = (HWND)(uint)CONCAT12(1,(short)pHVar9);
      }
      else {
        (**(code **)(*piVar3 + 0xc))(piVar3,0,&pbStackY_12c);
        FUN_0047a008(iStack_8,pbStackY_12c,&stack0xffffffac,(uint *)pHVar29,(int *)pcVar31,
                     (int *)puVar11);
        if ((uStackY_64._3_1_ == 'O') &&
           (uVar2 = FUN_00403604(in_stack_ffffffa0,(int)&DAT_004760bc), (char)uVar2 != '\0')) {
          uStackY_64 = CONCAT13(0x4e,(undefined3)uStackY_64);
          in_stack_ffffffac = (undefined **)in_stack_ffffffa0[1];
        }
        if (uStackY_64._3_1_ == 'N') {
          iVar14 = (int)in_stack_ffffffac + -1;
        }
        else if ((uStackY_64._3_1_ == 'O') &&
                (uVar2 = FUN_00403604(in_stack_ffffffa0,(int)&PTR_FUN_0046b838), (char)uVar2 != '\0'
                )) {
          iVar36 = piVar23[2];
          iVar10 = FUN_0047d1ac((int)piVar23);
          iVar14 = iVar36;
          if (-1 < iVar10 + -1) {
            iVar15 = 0;
            iStackY_94 = iVar10;
            do {
              piVar12 = (int *)FUN_0047d1b4((int)piVar23,iVar15);
              iVar14 = iVar15;
              if (piVar12 == in_stack_ffffffa0) break;
              iVar15 = iVar15 + 1;
              iStackY_94 = iStackY_94 + -1;
              iVar14 = iVar36;
            } while (iStackY_94 != 0);
          }
        }
        else {
          pHVar9 = (HWND)CONCAT22((short)((uint)pHVar9 >> 0x10),0x100);
        }
      }
    }
    if (((char)((uint)pHVar9 >> 0x10) == '\0') && ((char)((uint)pHVar9 >> 8) == '\0')) {
      ppuVar32 = (undefined **)0x0;
      bVar22 = 1;
      FUN_004045d4(puStack_10,(uint *)"SCROLLTO");
      cVar17 = (char)((uint)pHVar9 >> 8);
      iVar36 = (**(code **)(*piVar3 + 0x14))();
      pcVar31 = (code *)ppuVar32;
      if ((int)(uint)bVar22 < iVar36) {
        (**(code **)(*piVar3 + 0xc))(piVar3,(uint)bVar22,&pbStackY_130);
        FUN_0047a008(iStack_8,pbStackY_130,&stack0xffffffac,(uint *)pHVar29,(int *)ppuVar32,
                     (int *)puVar11);
        if ((uStackY_64._3_1_ == 'O') &&
           (uVar2 = FUN_00403604(in_stack_ffffffa0,(int)&DAT_004760bc), (char)uVar2 != '\0')) {
          uStackY_64 = CONCAT13(0x4e,(undefined3)uStackY_64);
          in_stack_ffffffac = (undefined **)in_stack_ffffffa0[1];
        }
        pcVar31 = (code *)in_stack_ffffffac;
        if (uStackY_64._3_1_ != 'N') {
          cVar17 = '\x01';
          pcVar31 = (code *)ppuVar32;
        }
      }
      if ((((cVar17 == '\0') && (-1 < iVar14)) &&
          (iVar36 = FUN_0047d1ac((int)piVar23), iVar14 < iVar36)) && (iVar14 != piVar23[2])) {
        iVar36 = piVar23[2];
        piVar23[2] = iVar14;
        iVar14 = FUN_0047d1b4((int)piVar23,iVar14);
        iVar10 = (int)*(uint *)(piVar23[3] + 0x18) >> 1;
        if (iVar10 < 0) {
          iVar10 = iVar10 + (uint)((*(uint *)(piVar23[3] + 0x18) & 1) != 0);
        }
        iVar15 = (int)*(uint *)(iVar14 + 0x18) >> 1;
        if (iVar15 < 0) {
          iVar15 = iVar15 + (uint)((*(uint *)(iVar14 + 0x18) & 1) != 0);
        }
        pHVar9 = (HWND)(iVar10 - iVar15);
        iVar10 = (int)*(uint *)(piVar23[3] + 0x2c) >> 1;
        if (iVar10 < 0) {
          iVar10 = iVar10 + (uint)((*(uint *)(piVar23[3] + 0x2c) & 1) != 0);
        }
        iVar15 = (int)*(uint *)(iVar14 + 0x2c) >> 1;
        if (iVar15 < 0) {
          iVar15 = iVar15 + (uint)((*(uint *)(iVar14 + 0x2c) & 1) != 0);
        }
        iVar1 = *(int *)(iVar14 + 0x40);
        iVar10 = (iVar10 - iVar15) - *(int *)(iVar14 + 0x48);
        pHVar29 = pHVar9;
        uVar13 = FUN_0046d1ac(*(int *)(iVar14 + 100));
        iVar15 = FUN_0047d1ac((int)piVar23);
        if (-1 < iVar15 + -1) {
          iVar37 = 0;
          iStackY_94 = iVar15;
          do {
            iVar14 = FUN_0047d1b4((int)piVar23,iVar37);
            if ((undefined **)pcVar31 == (undefined **)0x0) {
              FUN_00471dfc(iVar14,(int)pHVar9 + (*(int *)(iVar14 + 0x40) - iVar1));
              FUN_00471ed0(iVar14,*(int *)(iVar14 + 0x48) + iVar10);
            }
            else {
              iVar15 = (int)pcVar31 + uVar13;
              uVar13 = ((int)pcVar31 >> 0x1f) + *(int *)(iVar14 + 0x2c) +
                       (uint)CARRY4((uint)pcVar31,uVar13);
              FUN_0047220c(iVar14,(int)pHVar9 + (*(int *)(iVar14 + 0x40) - iVar1),
                           *(int *)(iVar14 + 0x48) + iVar10,'\0','\x01',iVar15,uVar13,
                           *(int *)(iVar14 + 0x2c),*(undefined4 *)(iVar14 + 0x18));
            }
            iVar37 = iVar37 + 1;
            iStackY_94 = iStackY_94 + -1;
          } while (iStackY_94 != 0);
        }
        uVar2 = FUN_00403604(*(int **)(*(int *)(iVar14 + 100) + 0x30),(int)&PTR_FUN_0047fa9c);
        if ((((char)uVar2 != '\0') && (*(char *)(*(int *)(iStack_8 + 0x10) + 0x10) == '\0')) &&
           (iVar36 != -1)) {
          FUN_004044d4(&iStackY_134,(undefined4 *)piVar23[4],(undefined4 *)"_Change");
          FUN_0047fec0(*(int *)(*(int *)(iVar14 + 100) + 0x30),iStackY_134,param_4);
        }
      }
    }
  }
  uVar2 = FUN_00403604(piStack_c,(int)&DAT_0047634c);
  bVar20 = (char)uVar2 == '\0';
  if (!bVar20) {
    FUN_004045d4(puStack_10,(uint *)&DAT_00479f38);
    if ((bVar20) && (iVar14 = (**(code **)(*piVar3 + 0x14))(), iVar14 == 1)) {
      (**(code **)(*piVar3 + 0xc))(piVar3,0,&pbStackY_138);
      FUN_0047a008(iStack_8,pbStackY_138,&stack0xffffffac,(uint *)pHVar29,(int *)pcVar31,
                   (int *)puVar11);
      if ((uStackY_64._3_1_ == 'O') &&
         (uVar2 = FUN_00403604(in_stack_ffffffa0,(int)&DAT_0047612c), (char)uVar2 != '\0')) {
        uStackY_64 = CONCAT13(0x53,(undefined3)uStackY_64);
        FUN_00404260((int *)&stack0xffffffa8,in_stack_ffffffa0[1]);
      }
      if (uStackY_64._3_1_ == 'S') {
        FUN_00404260((int *)&stack0xffffffa4,(int)in_stack_ffffffa8);
        FUN_00476ebc(*(int *)(iStack_8 + 0x10),(char *)in_stack_ffffffa8,&cStackY_71,&iStackY_13c,
                     (int *)&puStackY_70);
        FUN_00404260((int *)&stack0xffffffa8,iStackY_13c);
        if (cStackY_71 == '\0') {
          piStackY_88 = (int *)FUN_00475584((int)&PTR_FUN_0047554c,'\x01',puStackY_70,
                                            (byte *)in_stack_ffffffa8);
          uVar2 = *in_FS_OFFSET;
          *in_FS_OFFSET = &stack0xffffffb0;
          FUN_0047d2d8((int)piStack_c,piStackY_88);
          *in_FS_OFFSET = uVar2;
          FUN_00403478(piStackY_88);
          return;
        }
        FUN_0047d218((int)piStack_c,(undefined *)in_stack_ffffffa8);
        FUN_0047f670(*(int *)(*(int *)(iStack_8 + 0x10) + 0x20),(int)piStack_c,
                     CONCAT31((int3)((uint)extraout_ECX_21 >> 8),4),(byte *)in_stack_ffffffa4);
        FUN_004798a5();
        return;
      }
    }
    uVar16 = false;
    FUN_004045d4(puStack_10,(uint *)&DAT_00479f48);
    if ((bool)uVar16) {
      FUN_0047d324((int)piStack_c);
    }
    FUN_004045d4(puStack_10,(uint *)"CLEAR");
    if ((bool)uVar16) {
      FUN_0047d1c8((int)piStack_c);
    }
  }
  uVar2 = FUN_00403604(piStack_c,(int)&DAT_00476424);
  bVar20 = (char)uVar2 == '\0';
  if ((!bVar20) && (FUN_004045d4(puStack_10,(uint *)"LAUNCH"), bVar20)) {
    FUN_0047e08c((int)piStack_c);
  }
  *in_FS_OFFSET = pHVar29;
  FUN_00403478(piVar3);
  return;
}


