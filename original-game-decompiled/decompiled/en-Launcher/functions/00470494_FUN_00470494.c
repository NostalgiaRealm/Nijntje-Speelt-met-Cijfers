
/* ==== FUN_00470494 @ 00470494 ==== 
 * signature: undefined __register FUN_00470494(void)
 * body: 00470494-00470938;00470940-00470bc1
 */

void FUN_00470494(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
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
  undefined4 uVar6;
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
  undefined4 extraout_ECX_32;
  undefined4 uVar7;
  undefined4 extraout_ECX_33;
  undefined4 extraout_ECX_34;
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
  undefined4 uVar8;
  undefined4 extraout_EDX_26;
  undefined4 extraout_EDX_27;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  RECT *pRVar12;
  undefined4 uStack_50;
  int local_38 [4];
  RECT local_28;
  int local_18;
  int local_14;
  char local_d;
  int *local_c;
  int *local_8;
  
  piVar9 = (int *)(in_stack_00000004 + -8);
  if (((((*(char *)(*piVar9 + 0x3c) == '\0') && (-1 < *(int *)(*piVar9 + 0x20))) &&
       (-1 < *(int *)(*piVar9 + 0x28))) &&
      ((*(int *)(*piVar9 + 0x20) + *(int *)(*piVar9 + 0x14) <= *(int *)(*piVar9 + 0x18) &&
       (*(int *)(*piVar9 + 0x28) + *(int *)(*piVar9 + 0x30) <= *(int *)(*piVar9 + 0x2c))))) ||
     ((*(char *)(*piVar9 + 0x3c) != '\0' &&
      ((*(int *)(*piVar9 + 0x20) == 0 && (*(int *)(*piVar9 + 0x28) == 0)))))) {
    local_d = '\x01';
  }
  else {
    local_d = '\0';
  }
  if ((*(int *)(*piVar9 + 0x34) == 0) && (*(int *)(*piVar9 + 0x24) == 1)) {
    iVar1 = (**(code **)(**(int **)(*piVar9 + 0x130) + 0x2c))();
    if ((iVar1 == *(int *)(*piVar9 + 0x14)) && (local_d != '\0')) {
      iVar1 = FUN_00470eec(*piVar9);
      if (iVar1 == 0) {
        (**(code **)(**(int **)(*piVar9 + 0x130) + 0x3c))(*(int **)(*piVar9 + 0x130),1);
        FUN_00426f1c(*(int **)(*piVar9 + 0x130),'\0',extraout_ECX);
        if (*(char *)(*piVar9 + 0x3c) == '\0') {
          piVar2 = *(int **)(*piVar9 + 0x130);
          piVar3 = (int *)FUN_00425db4(*(int **)(in_stack_00000004 + -0xc),extraout_EDX,
                                       extraout_ECX_00);
          FUN_00421454(piVar3,*(int *)(in_stack_00000004 + -0x10),
                       *(int *)(in_stack_00000004 + -0x14),piVar2);
        }
        else {
          uStack_50 = 0x470599;
          FUN_004165dc(*(undefined4 *)(in_stack_00000004 + -0x10),
                       *(undefined4 *)(in_stack_00000004 + -0x14),
                       *(int *)(in_stack_00000004 + -0x10) + *(int *)(*piVar9 + 0x18),&local_28.left
                       ,*(int *)(in_stack_00000004 + -0x14) + *(int *)(*piVar9 + 0x2c));
          pRVar12 = &local_28;
          piVar2 = (int *)FUN_00425db4(*(int **)(in_stack_00000004 + -0xc),extraout_EDX_00,
                                       extraout_ECX_01);
          FUN_0042164c(piVar2,pRVar12,*(int **)(*piVar9 + 0x130));
        }
        (**(code **)(**(int **)(*piVar9 + 0x130) + 0x3c))(*(int **)(*piVar9 + 0x130),0);
        FUN_00470be6();
        return;
      }
    }
  }
  iVar1 = FUN_00470eec(*piVar9);
  if (iVar1 == 0) {
    local_8 = FUN_004257ec((int *)&PTR_FUN_0041fa30,'\x01',extraout_ECX_02);
    uStack_50 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_50;
    FUN_00426d64(local_8,*(byte *)(*(int *)(*piVar9 + 100) + 0x19c));
    (**(code **)(*local_8 + 0x40))(local_8,*(undefined4 *)(*piVar9 + 0x18));
    (**(code **)(*local_8 + 0x34))(local_8,*(undefined4 *)(*piVar9 + 0x2c));
    iVar1 = FUN_00470dd4(*piVar9,*(int *)(*piVar9 + 0x34));
    if (*(char *)(*piVar9 + 0x3c) == '\0') {
      FUN_004165dc(iVar1,0,*(int *)(*piVar9 + 0x14) + iVar1,&local_28.left,
                   *(undefined4 *)(*piVar9 + 0x30));
      pRVar12 = &local_28;
      FUN_004165dc(*(int *)(*piVar9 + 0x20),*(undefined4 *)(*piVar9 + 0x28),
                   *(int *)(*piVar9 + 0x20) + *(int *)(*piVar9 + 0x14),local_38,
                   *(int *)(*piVar9 + 0x28) + *(int *)(*piVar9 + 0x30));
      piVar2 = local_38;
      piVar3 = (int *)FUN_00425db4(*(int **)(*piVar9 + 0x130),extraout_EDX_03,extraout_ECX_05);
      piVar4 = (int *)FUN_00425db4(local_8,extraout_EDX_04,extraout_ECX_06);
      FUN_004213cc(piVar4,piVar2,piVar3,&pRVar12->left);
    }
    else {
      FUN_004165dc(iVar1,0,*(int *)(*piVar9 + 0x14) + iVar1,&local_28.left,
                   *(undefined4 *)(*piVar9 + 0x30));
      pRVar12 = &local_28;
      FUN_004165dc(*(int *)(*piVar9 + 0x20),*(undefined4 *)(*piVar9 + 0x28),
                   *(int *)(*piVar9 + 0x20) + *(int *)(*piVar9 + 0x18),local_38,
                   *(int *)(*piVar9 + 0x28) + *(int *)(*piVar9 + 0x2c));
      piVar2 = local_38;
      piVar3 = (int *)FUN_00425db4(*(int **)(*piVar9 + 0x130),extraout_EDX_01,extraout_ECX_03);
      piVar4 = (int *)FUN_00425db4(local_8,extraout_EDX_02,extraout_ECX_04);
      FUN_004213cc(piVar4,piVar2,piVar3,&pRVar12->left);
    }
    (**(code **)(*local_8 + 0x3c))(local_8,1);
    FUN_00426f1c(local_8,'\x01',extraout_ECX_07);
    piVar2 = (int *)FUN_00425db4(*(int **)(*piVar9 + 0x130),extraout_EDX_05,extraout_ECX_08);
    iVar1 = FUN_004218b0(piVar2,iVar1,*(int *)(*piVar9 + 0x30) + -1);
    FUN_00426ecc(local_8,iVar1,extraout_ECX_09);
    local_14 = 0;
    iVar1 = *(int *)(*piVar9 + 0x20);
    if (0 < iVar1) {
      local_14 = iVar1;
    }
    iVar11 = 0;
    if (0 < *(int *)(*piVar9 + 0x28)) {
      iVar11 = *(int *)(*piVar9 + 0x28);
    }
    local_18 = 0;
    iVar10 = 0;
    if (*(char *)(*piVar9 + 0x3c) == '\0') {
      if (iVar1 + *(int *)(*piVar9 + 0x14) < *(int *)(*piVar9 + 0x18)) {
        local_18 = *(int *)(*piVar9 + 0x18) - (*(int *)(*piVar9 + 0x20) + *(int *)(*piVar9 + 0x14));
      }
      if (*(int *)(*piVar9 + 0x28) + *(int *)(*piVar9 + 0x30) < *(int *)(*piVar9 + 0x2c)) {
        iVar10 = *(int *)(*piVar9 + 0x2c) - (*(int *)(*piVar9 + 0x28) + *(int *)(*piVar9 + 0x30));
      }
    }
    else {
      if (iVar1 + *(int *)(*piVar9 + 0x18) < *(int *)(*piVar9 + 0x18)) {
        local_18 = *(int *)(*piVar9 + 0x18) - (*(int *)(*piVar9 + 0x20) + *(int *)(*piVar9 + 0x18));
      }
      iVar1 = *(int *)(*piVar9 + 0x2c);
      if (*(int *)(*piVar9 + 0x28) + iVar1 < iVar1) {
        iVar10 = iVar1 - (*(int *)(*piVar9 + 0x28) + *(int *)(*piVar9 + 0x2c));
      }
    }
    uVar5 = FUN_00425f8c(local_8);
    iVar1 = FUN_00425db4(local_8,extraout_EDX_06,extraout_ECX_10);
    FUN_0042115c(*(int **)(iVar1 + 0x14),uVar5);
    iVar1 = FUN_00425db4(local_8,extraout_EDX_07,extraout_ECX_11);
    FUN_00421278(*(int **)(iVar1 + 0x14),'\0');
    uVar6 = extraout_ECX_12;
    uVar7 = extraout_EDX_08;
    if (0 < iVar11) {
      FUN_004165dc(0,0,*(undefined4 *)(*piVar9 + 0x18),&local_28.left,iVar11);
      pRVar12 = &local_28;
      piVar2 = (int *)FUN_00425db4(local_8,extraout_EDX_09,extraout_ECX_13);
      FUN_00421500(piVar2,pRVar12);
      uVar6 = extraout_ECX_14;
      uVar7 = extraout_EDX_10;
    }
    if (0 < local_14) {
      FUN_004165dc(0,iVar11,local_14,&local_28.left,*(int *)(*piVar9 + 0x2c) - iVar10);
      pRVar12 = &local_28;
      piVar2 = (int *)FUN_00425db4(local_8,extraout_EDX_11,extraout_ECX_15);
      FUN_00421500(piVar2,pRVar12);
      uVar6 = extraout_ECX_16;
      uVar7 = extraout_EDX_12;
    }
    if (0 < local_18) {
      FUN_004165dc(*(int *)(*piVar9 + 0x18) - local_18,iVar11,*(undefined4 *)(*piVar9 + 0x18),
                   &local_28.left,*(int *)(*piVar9 + 0x2c) - iVar10);
      pRVar12 = &local_28;
      piVar2 = (int *)FUN_00425db4(local_8,extraout_EDX_13,extraout_ECX_17);
      FUN_00421500(piVar2,pRVar12);
      uVar6 = extraout_ECX_18;
      uVar7 = extraout_EDX_14;
    }
    if (0 < iVar10) {
      FUN_004165dc(0,*(int *)(*piVar9 + 0x2c) - iVar10,*(undefined4 *)(*piVar9 + 0x18),
                   &local_28.left,*(int *)(*piVar9 + 0x2c));
      pRVar12 = &local_28;
      piVar9 = (int *)FUN_00425db4(local_8,extraout_EDX_15,extraout_ECX_19);
      FUN_00421500(piVar9,pRVar12);
      uVar6 = extraout_ECX_20;
      uVar7 = extraout_EDX_16;
    }
    piVar9 = local_8;
    piVar2 = (int *)FUN_00425db4(*(int **)(in_stack_00000004 + -0xc),uVar7,uVar6);
    FUN_00421454(piVar2,*(int *)(in_stack_00000004 + -0x10),*(int *)(in_stack_00000004 + -0x14),
                 piVar9);
    *in_FS_OFFSET = uStack_50;
    FUN_00403478(local_8);
    return;
  }
  local_8 = FUN_004257ec((int *)&PTR_FUN_0041fa30,'\x01',extraout_ECX_02);
  uStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_50;
  FUN_00426d64(local_8,*(byte *)(*(int *)(*piVar9 + 100) + 0x19c));
  (**(code **)(*local_8 + 0x40))(local_8,*(undefined4 *)(*piVar9 + 0x18));
  (**(code **)(*local_8 + 0x34))(local_8,*(undefined4 *)(*piVar9 + 0x2c));
  FUN_004165dc(*(undefined4 *)(in_stack_00000004 + -0x10),*(undefined4 *)(in_stack_00000004 + -0x14)
               ,*(int *)(in_stack_00000004 + -0x10) + *(int *)(*piVar9 + 0x18),&local_28.left,
               *(int *)(in_stack_00000004 + -0x14) + *(int *)(*piVar9 + 0x2c));
  pRVar12 = &local_28;
  FUN_004165dc(0,0,*(undefined4 *)(*piVar9 + 0x18),local_38,*(undefined4 *)(*piVar9 + 0x2c));
  piVar2 = local_38;
  piVar3 = (int *)FUN_00425db4(*(int **)(in_stack_00000004 + -0xc),extraout_EDX_17,extraout_ECX_21);
  piVar4 = (int *)FUN_00425db4(local_8,extraout_EDX_18,extraout_ECX_22);
  FUN_004213cc(piVar4,piVar2,piVar3,&pRVar12->left);
  local_c = FUN_004257ec((int *)&PTR_FUN_0041fa30,'\x01',extraout_ECX_23);
  uVar6 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffa4;
  FUN_00426d64(local_c,*(byte *)(*(int *)(*piVar9 + 100) + 0x19c));
  (**(code **)(*local_c + 0x40))(local_c,*(undefined4 *)(*piVar9 + 0x14));
  (**(code **)(*local_c + 0x34))(local_c,*(undefined4 *)(*piVar9 + 0x30));
  iVar1 = FUN_00470dd4(*piVar9,*(int *)(*piVar9 + 0x34));
  FUN_004165dc(iVar1,0,*(int *)(*piVar9 + 0x14) + iVar1,&local_28.left,
               *(undefined4 *)(*piVar9 + 0x30));
  pRVar12 = &local_28;
  FUN_004165dc(0,0,*(undefined4 *)(*piVar9 + 0x14),local_38,*(undefined4 *)(*piVar9 + 0x30));
  piVar2 = local_38;
  piVar3 = (int *)FUN_00425db4(*(int **)(*piVar9 + 0x130),extraout_EDX_19,extraout_ECX_24);
  piVar4 = (int *)FUN_00425db4(local_c,extraout_EDX_20,extraout_ECX_25);
  FUN_004213cc(piVar4,piVar2,piVar3,&pRVar12->left);
  (**(code **)(*local_c + 0x3c))(local_c,1);
  FUN_00426f1c(local_c,'\x01',extraout_ECX_26);
  piVar2 = (int *)FUN_00425db4(*(int **)(*piVar9 + 0x130),extraout_EDX_21,extraout_ECX_27);
  iVar1 = FUN_004218b0(piVar2,0,*(int *)(*piVar9 + 0x30) + -1);
  FUN_00426ecc(local_c,iVar1,extraout_ECX_28);
  if (*(char *)(*piVar9 + 0x3c) == '\0') {
    piVar2 = local_c;
    piVar3 = (int *)FUN_00425db4(local_8,extraout_EDX_22,extraout_ECX_29);
    FUN_00421454(piVar3,*(int *)(*piVar9 + 0x20),*(int *)(*piVar9 + 0x28),piVar2);
    uVar7 = extraout_ECX_32;
    uVar8 = extraout_EDX_25;
  }
  else {
    FUN_004165dc(*(int *)(*piVar9 + 0x20),*(int *)(*piVar9 + 0x28),
                 *(int *)(*piVar9 + 0x20) + *(int *)(*piVar9 + 0x18),&local_28.left,
                 *(int *)(*piVar9 + 0x28) + *(int *)(*piVar9 + 0x2c));
    pRVar12 = &local_28;
    piVar2 = (int *)FUN_00425db4(local_8,extraout_EDX_23,extraout_ECX_30);
    FUN_0042164c(piVar2,pRVar12,local_c);
    uVar7 = extraout_ECX_31;
    uVar8 = extraout_EDX_24;
  }
  FUN_0046edac(local_8,uVar8,uVar7,in_stack_00000004);
  FUN_004165dc(0,0,*(undefined4 *)(*piVar9 + 0x18),&local_28.left,*(undefined4 *)(*piVar9 + 0x2c));
  pRVar12 = &local_28;
  FUN_004165dc(*(undefined4 *)(in_stack_00000004 + -0x10),*(undefined4 *)(in_stack_00000004 + -0x14)
               ,*(int *)(in_stack_00000004 + -0x10) + *(int *)(*piVar9 + 0x18),local_38,
               *(int *)(in_stack_00000004 + -0x14) + *(int *)(*piVar9 + 0x2c));
  piVar9 = local_38;
  piVar2 = (int *)FUN_00425db4(local_8,extraout_EDX_26,extraout_ECX_33);
  piVar3 = (int *)FUN_00425db4(*(int **)(in_stack_00000004 + -0xc),extraout_EDX_27,extraout_ECX_34);
  FUN_004213cc(piVar3,piVar9,piVar2,&pRVar12->left);
  *in_FS_OFFSET = uVar6;
  FUN_00403478(local_c);
  return;
}


