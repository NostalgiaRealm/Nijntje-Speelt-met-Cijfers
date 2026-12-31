
/* ==== FUN_0046f2ac @ 0046f2ac ==== 
 * signature: undefined __register FUN_0046f2ac(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0046f2ac-0046fcb0
 */

void FUN_0046f2ac(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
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
  undefined4 extraout_ECX_22;
  undefined4 extraout_ECX_23;
  undefined4 extraout_ECX_24;
  undefined4 extraout_ECX_25;
  undefined4 extraout_ECX_26;
  undefined4 extraout_ECX_27;
  undefined4 extraout_ECX_28;
  undefined4 extraout_ECX_29;
  undefined4 extraout_ECX_30;
  undefined4 extraout_ECX_31;
  int extraout_ECX_32;
  undefined4 extraout_ECX_33;
  int extraout_ECX_34;
  undefined4 extraout_ECX_35;
  int extraout_ECX_36;
  undefined4 extraout_ECX_37;
  int extraout_ECX_38;
  undefined4 extraout_ECX_39;
  int extraout_ECX_40;
  undefined4 extraout_ECX_41;
  undefined4 extraout_ECX_42;
  undefined4 extraout_ECX_43;
  undefined4 extraout_ECX_44;
  undefined4 extraout_ECX_45;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  undefined4 extraout_EDX_09;
  undefined4 extraout_EDX_10;
  undefined4 extraout_EDX_11;
  undefined4 extraout_EDX_12;
  undefined4 extraout_EDX_13;
  undefined4 extraout_EDX_14;
  undefined4 extraout_EDX_15;
  undefined4 extraout_EDX_16;
  undefined4 extraout_EDX_17;
  undefined4 extraout_EDX_18;
  undefined4 extraout_EDX_19;
  undefined4 extraout_EDX_20;
  undefined4 extraout_EDX_21;
  undefined4 extraout_EDX_22;
  undefined4 extraout_EDX_23;
  undefined4 extraout_EDX_24;
  undefined4 extraout_EDX_25;
  undefined4 extraout_EDX_26;
  undefined4 extraout_EDX_27;
  undefined4 extraout_EDX_28;
  undefined4 extraout_EDX_29;
  int iVar10;
  undefined4 extraout_EDX_30;
  undefined4 extraout_EDX_31;
  undefined4 extraout_EDX_32;
  undefined4 extraout_EDX_33;
  undefined4 extraout_EDX_34;
  undefined4 extraout_EDX_35;
  undefined4 extraout_EDX_36;
  undefined4 extraout_EDX_37;
  undefined4 extraout_EDX_38;
  undefined4 extraout_EDX_39;
  undefined4 extraout_EDX_40;
  undefined4 extraout_EDX_41;
  undefined4 extraout_EDX_42;
  undefined4 extraout_EDX_43;
  undefined4 extraout_EDX_44;
  int *piVar11;
  int iVar12;
  int iVar13;
  undefined4 *in_FS_OFFSET;
  undefined4 *puVar14;
  RECT *pRVar15;
  undefined4 uStack_54;
  code *pcStack_50;
  undefined1 *puStack_4c;
  int local_3c [4];
  RECT local_2c;
  undefined4 local_1c [4];
  int local_c;
  int local_8;
  
  piVar11 = (int *)(param_4 + -8);
  puStack_4c = (undefined1 *)0x46f2c7;
  piVar3 = FUN_004257ec((int *)&PTR_FUN_0041fa30,'\x01',param_3);
  *(int **)(param_4 + -4) = piVar3;
  pcStack_50 = thunk_FUN_00403bcc;
  uStack_54 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_54;
  puStack_4c = &stack0xfffffffc;
  FUN_00426d64(*(int **)(param_4 + -4),*(byte *)(*(int *)(*piVar11 + 100) + 0x19c));
  (**(code **)(**(int **)(param_4 + -4) + 0x40))
            (*(int **)(param_4 + -4),*(undefined4 *)(*piVar11 + 0x18));
  (**(code **)(**(int **)(param_4 + -4) + 0x34))
            (*(int **)(param_4 + -4),*(undefined4 *)(*piVar11 + 0x2c));
  FUN_004165dc(*(undefined4 *)(param_4 + -0x10),*(undefined4 *)(param_4 + -0x14),
               *(int *)(param_4 + -0x10) + *(int *)(*piVar11 + 0x18),&local_2c.left,
               *(int *)(param_4 + -0x14) + *(int *)(*piVar11 + 0x2c));
  pRVar15 = &local_2c;
  FUN_004165dc(0,0,*(undefined4 *)(*piVar11 + 0x18),local_3c,*(undefined4 *)(*piVar11 + 0x2c));
  piVar3 = local_3c;
  piVar4 = (int *)FUN_00425db4(*(int **)(param_4 + -0xc),extraout_EDX,extraout_ECX);
  piVar5 = (int *)FUN_00425db4(*(int **)(param_4 + -4),extraout_EDX_00,extraout_ECX_00);
  FUN_004213cc(piVar5,piVar3,piVar4,&pRVar15->left);
  uVar6 = FUN_00470df8(*piVar11,*(int *)(param_4 + -0x20));
  *(undefined4 *)(param_4 + -0x24) = uVar6;
  *in_FS_OFFSET = &stack0xffffffa0;
  FUN_0046ee1c(*(int **)(param_4 + -0x24),param_4,0);
  iVar7 = FUN_00425db4(*(int **)(param_4 + -4),extraout_EDX_01,extraout_ECX_01);
  *(undefined4 *)(iVar7 + 0x20) = 0x8800c6;
  if (*(char *)(*piVar11 + 0x52) == '\0') {
    if (*(char *)(*piVar11 + 0x3c) == '\0') {
      FUN_004165dc(0,0,*(undefined4 *)(*piVar11 + 0x14),&local_2c.left,
                   *(undefined4 *)(*piVar11 + 0x30));
      pRVar15 = &local_2c;
      FUN_004165dc(*(int *)(*piVar11 + 0x20),*(int *)(*piVar11 + 0x28),
                   *(int *)(*piVar11 + 0x20) + *(int *)(*piVar11 + 0x14),local_3c,
                   *(int *)(*piVar11 + 0x28) + *(int *)(*piVar11 + 0x30));
      piVar3 = local_3c;
      piVar4 = (int *)FUN_00425db4(*(int **)(param_4 + -0x24),extraout_EDX_08,extraout_ECX_11);
      piVar5 = (int *)FUN_00425db4(*(int **)(param_4 + -4),extraout_EDX_09,extraout_ECX_12);
      FUN_004213cc(piVar5,piVar3,piVar4,&pRVar15->left);
      uVar6 = extraout_ECX_13;
    }
    else {
      FUN_004165dc(0,0,*(undefined4 *)(*piVar11 + 0x14),&local_2c.left,
                   *(undefined4 *)(*piVar11 + 0x30));
      pRVar15 = &local_2c;
      FUN_004165dc(*(int *)(*piVar11 + 0x20),*(int *)(*piVar11 + 0x28),
                   *(int *)(*piVar11 + 0x18) + *(int *)(*piVar11 + 0x20),local_3c,
                   *(int *)(*piVar11 + 0x2c) + *(int *)(*piVar11 + 0x28));
      piVar3 = local_3c;
      piVar4 = (int *)FUN_00425db4(*(int **)(param_4 + -0x24),extraout_EDX_06,extraout_ECX_08);
      piVar5 = (int *)FUN_00425db4(*(int **)(param_4 + -4),extraout_EDX_07,extraout_ECX_09);
      FUN_004213cc(piVar5,piVar3,piVar4,&pRVar15->left);
      uVar6 = extraout_ECX_10;
    }
  }
  else if (*(char *)(*piVar11 + 0x3c) == '\0') {
    FUN_004165dc(0,0,*(undefined4 *)(*piVar11 + 0x14),&local_2c.left,
                 *(undefined4 *)(*piVar11 + 0x30));
    pRVar15 = &local_2c;
    FUN_004165dc(0,0,*(undefined4 *)(*piVar11 + 0x14),local_3c,*(undefined4 *)(*piVar11 + 0x30));
    piVar3 = local_3c;
    piVar4 = (int *)FUN_00425db4(*(int **)(param_4 + -0x24),extraout_EDX_04,extraout_ECX_05);
    piVar5 = (int *)FUN_00425db4(*(int **)(param_4 + -4),extraout_EDX_05,extraout_ECX_06);
    FUN_004213cc(piVar5,piVar3,piVar4,&pRVar15->left);
    uVar6 = extraout_ECX_07;
  }
  else {
    FUN_004165dc(0,0,*(undefined4 *)(*piVar11 + 0x14),&local_2c.left,
                 *(undefined4 *)(*piVar11 + 0x30));
    pRVar15 = &local_2c;
    FUN_004165dc(0,0,*(undefined4 *)(*piVar11 + 0x18),local_3c,*(undefined4 *)(*piVar11 + 0x2c));
    piVar3 = local_3c;
    piVar4 = (int *)FUN_00425db4(*(int **)(param_4 + -0x24),extraout_EDX_02,extraout_ECX_02);
    piVar5 = (int *)FUN_00425db4(*(int **)(param_4 + -4),extraout_EDX_03,extraout_ECX_03);
    FUN_004213cc(piVar5,piVar3,piVar4,&pRVar15->left);
    uVar6 = extraout_ECX_04;
  }
  piVar3 = FUN_004257ec((int *)&PTR_FUN_0041fa30,'\x01',uVar6);
  *(int **)(param_4 + -0x28) = piVar3;
  uVar6 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffff94;
  FUN_00426d64(*(int **)(param_4 + -0x28),*(byte *)(*(int *)(*piVar11 + 100) + 0x19c));
  (**(code **)(**(int **)(param_4 + -0x28) + 0x40))
            (*(int **)(param_4 + -0x28),*(undefined4 *)(*piVar11 + 0x18));
  (**(code **)(**(int **)(param_4 + -0x28) + 0x34))
            (*(int **)(param_4 + -0x28),*(undefined4 *)(*piVar11 + 0x2c));
  if ((*(char *)(*piVar11 + 0x52) != '\0') && (*(char *)(param_4 + -0x29) != '\0')) {
    uVar8 = (**(code **)(**(int **)(param_4 + -4) + 0x20))();
    puVar14 = local_1c;
    uVar9 = (**(code **)(**(int **)(param_4 + -4) + 0x2c))();
    FUN_004165dc(0,0,uVar9,puVar14,uVar8);
    FUN_004165dc(*(undefined4 *)(param_4 + -0x10),*(undefined4 *)(param_4 + -0x14),
                 *(int *)(param_4 + -0x10) + *(int *)(*piVar11 + 0x18),&local_2c.left,
                 *(int *)(param_4 + -0x14) + *(int *)(*piVar11 + 0x2c));
    pRVar15 = &local_2c;
    FUN_004165dc(0,0,*(undefined4 *)(*piVar11 + 0x18),local_3c,*(undefined4 *)(*piVar11 + 0x2c));
    piVar3 = local_3c;
    piVar4 = (int *)FUN_00425db4(*(int **)(param_4 + -0xc),extraout_EDX_10,extraout_ECX_14);
    piVar5 = (int *)FUN_00425db4(*(int **)(param_4 + -0x28),extraout_EDX_11,extraout_ECX_15);
    FUN_004213cc(piVar5,piVar3,piVar4,&pRVar15->left);
  }
  iVar7 = FUN_00470dd4(*piVar11,*(int *)(*piVar11 + 0x34));
  *(int *)(param_4 + -0x18) = iVar7;
  if (*(char *)(*piVar11 + 0x3c) == '\0') {
    FUN_004165dc(*(undefined4 *)(param_4 + -0x18),0,
                 *(int *)(param_4 + -0x18) + *(int *)(*piVar11 + 0x14),&local_2c.left,
                 *(undefined4 *)(*piVar11 + 0x30));
    pRVar15 = &local_2c;
    FUN_004165dc(*(int *)(*piVar11 + 0x20),*(int *)(*piVar11 + 0x28),
                 *(int *)(*piVar11 + 0x20) + *(int *)(*piVar11 + 0x14),local_3c,
                 *(int *)(*piVar11 + 0x28) + *(int *)(*piVar11 + 0x30));
    piVar3 = local_3c;
    piVar4 = (int *)FUN_00425db4(*(int **)(*piVar11 + 0x130),extraout_EDX_15,extraout_ECX_19);
    piVar5 = (int *)FUN_00425db4(*(int **)(param_4 + -0x28),extraout_EDX_16,extraout_ECX_20);
    FUN_004213cc(piVar5,piVar3,piVar4,&pRVar15->left);
    uVar8 = extraout_ECX_21;
    uVar9 = extraout_EDX_17;
  }
  else {
    FUN_004165dc(*(undefined4 *)(param_4 + -0x18),0,
                 *(int *)(param_4 + -0x18) + *(int *)(*piVar11 + 0x14),&local_2c.left,
                 *(undefined4 *)(*piVar11 + 0x30));
    pRVar15 = &local_2c;
    FUN_004165dc(*(int *)(*piVar11 + 0x20),*(int *)(*piVar11 + 0x28),
                 *(int *)(*piVar11 + 0x20) + *(int *)(*piVar11 + 0x18),local_3c,
                 *(int *)(*piVar11 + 0x28) + *(int *)(*piVar11 + 0x2c));
    piVar3 = local_3c;
    piVar4 = (int *)FUN_00425db4(*(int **)(*piVar11 + 0x130),extraout_EDX_12,extraout_ECX_16);
    piVar5 = (int *)FUN_00425db4(*(int **)(param_4 + -0x28),extraout_EDX_13,extraout_ECX_17);
    FUN_004213cc(piVar5,piVar3,piVar4,&pRVar15->left);
    uVar8 = extraout_ECX_18;
    uVar9 = extraout_EDX_14;
  }
  FUN_0046edac(*(undefined4 *)(param_4 + -0x28),uVar9,uVar8,param_4);
  iVar7 = FUN_00470dec(*piVar11,*(int *)(param_4 + -0x20));
  *(int *)(param_4 + -0x18) = iVar7;
  iVar7 = FUN_00425db4(*(int **)(param_4 + -0x28),param_4,extraout_ECX_22);
  *(undefined4 *)(iVar7 + 0x20) = 0x8800c6;
  if (*(char *)(*piVar11 + 0x52) == '\0') {
    if (*(char *)(*piVar11 + 0x3c) == '\0') {
      FUN_004165dc(*(undefined4 *)(param_4 + -0x18),0,
                   *(int *)(param_4 + -0x18) + *(int *)(*piVar11 + 0x14),&local_2c.left,
                   *(undefined4 *)(*piVar11 + 0x30));
      pRVar15 = &local_2c;
      FUN_004165dc(*(int *)(*piVar11 + 0x20),*(int *)(*piVar11 + 0x28),
                   *(int *)(*piVar11 + 0x20) + *(int *)(*piVar11 + 0x14),local_3c,
                   *(int *)(*piVar11 + 0x28) + *(int *)(*piVar11 + 0x30));
      piVar3 = local_3c;
      piVar4 = (int *)FUN_00425db4(*(int **)(*piVar11 + 0x130),extraout_EDX_27,extraout_ECX_29);
      piVar5 = (int *)FUN_00425db4(*(int **)(param_4 + -0x28),extraout_EDX_28,extraout_ECX_30);
      FUN_004213cc(piVar5,piVar3,piVar4,&pRVar15->left);
      uVar8 = extraout_EDX_29;
    }
    else {
      FUN_004165dc(*(undefined4 *)(param_4 + -0x18),0,
                   *(int *)(param_4 + -0x18) + *(int *)(*piVar11 + 0x14),&local_2c.left,
                   *(undefined4 *)(*piVar11 + 0x30));
      pRVar15 = &local_2c;
      FUN_004165dc(*(int *)(*piVar11 + 0x20),*(int *)(*piVar11 + 0x28),
                   *(int *)(*piVar11 + 0x20) + *(int *)(*piVar11 + 0x18),local_3c,
                   *(int *)(*piVar11 + 0x28) + *(int *)(*piVar11 + 0x2c));
      piVar3 = local_3c;
      piVar4 = (int *)FUN_00425db4(*(int **)(*piVar11 + 0x130),extraout_EDX_24,extraout_ECX_27);
      piVar5 = (int *)FUN_00425db4(*(int **)(param_4 + -0x28),extraout_EDX_25,extraout_ECX_28);
      FUN_004213cc(piVar5,piVar3,piVar4,&pRVar15->left);
      uVar8 = extraout_EDX_26;
    }
  }
  else if (*(char *)(*piVar11 + 0x3c) == '\0') {
    FUN_004165dc(*(undefined4 *)(param_4 + -0x18),0,
                 *(int *)(param_4 + -0x18) + *(int *)(*piVar11 + 0x14),&local_2c.left,
                 *(undefined4 *)(*piVar11 + 0x30));
    pRVar15 = &local_2c;
    FUN_004165dc(0,0,*(undefined4 *)(*piVar11 + 0x14),local_3c,*(undefined4 *)(*piVar11 + 0x30));
    piVar3 = local_3c;
    piVar4 = (int *)FUN_00425db4(*(int **)(*piVar11 + 0x130),extraout_EDX_21,extraout_ECX_25);
    piVar5 = (int *)FUN_00425db4(*(int **)(param_4 + -0x28),extraout_EDX_22,extraout_ECX_26);
    FUN_004213cc(piVar5,piVar3,piVar4,&pRVar15->left);
    uVar8 = extraout_EDX_23;
  }
  else {
    FUN_004165dc(*(undefined4 *)(param_4 + -0x18),0,
                 *(int *)(param_4 + -0x18) + *(int *)(*piVar11 + 0x14),&local_2c.left,
                 *(undefined4 *)(*piVar11 + 0x30));
    pRVar15 = &local_2c;
    FUN_004165dc(0,0,*(undefined4 *)(*piVar11 + 0x18),local_3c,*(undefined4 *)(*piVar11 + 0x2c));
    piVar3 = local_3c;
    piVar4 = (int *)FUN_00425db4(*(int **)(*piVar11 + 0x130),extraout_EDX_18,extraout_ECX_23);
    piVar5 = (int *)FUN_00425db4(*(int **)(param_4 + -0x28),extraout_EDX_19,extraout_ECX_24);
    FUN_004213cc(piVar5,piVar3,piVar4,&pRVar15->left);
    uVar8 = extraout_EDX_20;
  }
  bVar1 = *(byte *)(*piVar11 + 0x52);
  uVar8 = CONCAT31((int3)((uint)uVar8 >> 8),bVar1);
  if (((bVar1 ^ 1) != 0) || (iVar7 = *piVar11, *(char *)(iVar7 + 0x3c) == '\0')) {
    iVar7 = 0;
    local_8 = 0;
    iVar13 = 0;
    if ((bVar1 ^ 1) != 0) {
      if (0 < *(int *)(*piVar11 + 0x20)) {
        local_8 = *(int *)(*piVar11 + 0x20);
      }
      if (0 < *(int *)(*piVar11 + 0x28)) {
        iVar13 = *(int *)(*piVar11 + 0x28);
      }
    }
    if (*(char *)(*piVar11 + 0x3c) == '\0') {
      if (bVar1 == 0) {
        local_c = 0;
        iVar7 = *(int *)(*piVar11 + 0x18);
        if ((*(int *)(*piVar11 + 0x20) + *(int *)(*piVar11 + 0x14) < iVar7) &&
           (local_c = iVar7 - (*(int *)(*piVar11 + 0x20) + *(int *)(*piVar11 + 0x14)),
           iVar7 < local_c)) {
          local_c = iVar7;
        }
        iVar7 = *piVar11;
        iVar10 = *(int *)(*piVar11 + 0x28) + *(int *)(iVar7 + 0x30);
        iVar2 = *(int *)(*piVar11 + 0x2c);
        iVar12 = 0;
        if (iVar10 < iVar2) {
          iVar7 = *piVar11;
          iVar10 = *(int *)(*piVar11 + 0x28) + *(int *)(iVar7 + 0x30);
          iVar12 = iVar2 - iVar10;
          if (iVar2 < iVar2 - iVar10) {
            iVar12 = iVar2;
          }
        }
      }
      else {
        local_c = 0;
        if (*(int *)(*piVar11 + 0x14) < *(int *)(*piVar11 + 0x18)) {
          local_c = *(int *)(*piVar11 + 0x18) - *(int *)(*piVar11 + 0x14);
        }
        iVar10 = *piVar11;
        iVar12 = 0;
        if (*(int *)(iVar10 + 0x30) < *(int *)(*piVar11 + 0x2c)) {
          iVar12 = *(int *)(*piVar11 + 0x2c) - *(int *)(*piVar11 + 0x30);
        }
      }
    }
    else {
      local_c = 0;
      iVar10 = *(int *)(*piVar11 + 0x18);
      if (*(int *)(*piVar11 + 0x20) + iVar10 < iVar10) {
        iVar7 = iVar10 - (*(int *)(*piVar11 + 0x20) + *(int *)(*piVar11 + 0x18));
        local_c = iVar7;
        if (iVar10 < iVar7) {
          local_c = iVar10;
        }
      }
      iVar2 = *(int *)(*piVar11 + 0x2c);
      iVar10 = *(int *)(*piVar11 + 0x28) + iVar2;
      iVar12 = 0;
      if (iVar10 < iVar2) {
        iVar7 = *piVar11;
        iVar10 = *(int *)(*piVar11 + 0x28) + *(int *)(iVar7 + 0x2c);
        iVar12 = iVar2 - iVar10;
        if (iVar2 < iVar2 - iVar10) {
          iVar12 = iVar2;
        }
      }
    }
    iVar7 = FUN_00425db4(*(int **)(param_4 + -0x28),iVar10,iVar7);
    FUN_00421278(*(int **)(iVar7 + 0x14),'\0');
    iVar7 = FUN_00425db4(*(int **)(param_4 + -0x28),extraout_EDX_30,extraout_ECX_31);
    FUN_0042115c(*(int **)(iVar7 + 0x14),0);
    iVar7 = extraout_ECX_32;
    uVar8 = extraout_EDX_31;
    if (0 < iVar13) {
      pRVar15 = &local_2c;
      iVar7 = iVar13;
      uVar8 = (**(code **)(**(int **)(param_4 + -0x28) + 0x2c))();
      FUN_004165dc(0,0,uVar8,&pRVar15->left,iVar7);
      pRVar15 = &local_2c;
      piVar3 = (int *)FUN_00425db4(*(int **)(param_4 + -0x28),extraout_EDX_32,extraout_ECX_33);
      FUN_00421500(piVar3,pRVar15);
      iVar7 = extraout_ECX_34;
      uVar8 = extraout_EDX_33;
    }
    if (0 < local_8) {
      iVar7 = (**(code **)(**(int **)(param_4 + -0x28) + 0x20))();
      FUN_004165dc(0,iVar13,local_8,&local_2c.left,iVar7 - iVar12);
      pRVar15 = &local_2c;
      piVar3 = (int *)FUN_00425db4(*(int **)(param_4 + -0x28),extraout_EDX_34,extraout_ECX_35);
      FUN_00421500(piVar3,pRVar15);
      iVar7 = extraout_ECX_36;
      uVar8 = extraout_EDX_35;
    }
    if (0 < local_c) {
      iVar7 = (**(code **)(**(int **)(param_4 + -0x28) + 0x20))();
      iVar7 = iVar7 - iVar12;
      pRVar15 = &local_2c;
      uVar8 = (**(code **)(**(int **)(param_4 + -0x28) + 0x2c))();
      iVar10 = (**(code **)(**(int **)(param_4 + -0x28) + 0x2c))();
      FUN_004165dc(iVar10 - local_c,iVar13,uVar8,&pRVar15->left,iVar7);
      pRVar15 = &local_2c;
      piVar3 = (int *)FUN_00425db4(*(int **)(param_4 + -0x28),extraout_EDX_36,extraout_ECX_37);
      FUN_00421500(piVar3,pRVar15);
      iVar7 = extraout_ECX_38;
      uVar8 = extraout_EDX_37;
    }
    if (0 < iVar12) {
      uVar8 = (**(code **)(**(int **)(param_4 + -0x28) + 0x20))();
      pRVar15 = &local_2c;
      uVar9 = (**(code **)(**(int **)(param_4 + -0x28) + 0x2c))();
      iVar7 = (**(code **)(**(int **)(param_4 + -0x28) + 0x20))();
      FUN_004165dc(0,iVar7 - iVar12,uVar9,&pRVar15->left,uVar8);
      pRVar15 = &local_2c;
      piVar3 = (int *)FUN_00425db4(*(int **)(param_4 + -0x28),extraout_EDX_38,extraout_ECX_39);
      FUN_00421500(piVar3,pRVar15);
      iVar7 = extraout_ECX_40;
      uVar8 = extraout_EDX_39;
    }
  }
  iVar7 = FUN_00425db4(*(int **)(param_4 + -4),uVar8,iVar7);
  *(undefined4 *)(iVar7 + 0x20) = 0xee0086;
  FUN_004165dc(0,0,*(undefined4 *)(*piVar11 + 0x18),&local_2c.left,*(undefined4 *)(*piVar11 + 0x2c))
  ;
  pRVar15 = &local_2c;
  FUN_004165dc(0,0,*(undefined4 *)(*piVar11 + 0x18),local_3c,*(undefined4 *)(*piVar11 + 0x2c));
  piVar3 = local_3c;
  piVar4 = (int *)FUN_00425db4(*(int **)(param_4 + -0x28),extraout_EDX_40,extraout_ECX_41);
  piVar5 = (int *)FUN_00425db4(*(int **)(param_4 + -4),extraout_EDX_41,extraout_ECX_42);
  FUN_004213cc(piVar5,piVar3,piVar4,&pRVar15->left);
  iVar7 = FUN_00425db4(*(int **)(param_4 + -0xc),extraout_EDX_42,extraout_ECX_43);
  *(undefined4 *)(iVar7 + 0x20) = 0xcc0020;
  FUN_004165dc(0,0,*(undefined4 *)(*piVar11 + 0x18),&local_2c.left,*(undefined4 *)(*piVar11 + 0x2c))
  ;
  pRVar15 = &local_2c;
  FUN_004165dc(*(undefined4 *)(param_4 + -0x10),*(undefined4 *)(param_4 + -0x14),
               *(int *)(param_4 + -0x10) + *(int *)(*piVar11 + 0x18),local_3c,
               *(int *)(param_4 + -0x14) + *(int *)(*piVar11 + 0x2c));
  piVar3 = local_3c;
  piVar4 = (int *)FUN_00425db4(*(int **)(param_4 + -4),extraout_EDX_43,extraout_ECX_44);
  piVar5 = (int *)FUN_00425db4(*(int **)(param_4 + -0xc),extraout_EDX_44,extraout_ECX_45);
  FUN_004213cc(piVar5,piVar3,piVar4,&pRVar15->left);
  *in_FS_OFFSET = uVar6;
  FUN_00403478(*(int **)(param_4 + -0x28));
  return;
}


