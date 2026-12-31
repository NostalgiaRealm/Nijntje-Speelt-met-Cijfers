
/* ==== FUN_0046fd00 @ 0046fd00 ==== 
 * signature: undefined __register FUN_0046fd00(void)
 * body: 0046fd00-0047044a;0047048c-00470492
 */

void FUN_0046fd00(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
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
  undefined4 extraout_ECX_32;
  undefined4 extraout_ECX_33;
  undefined4 extraout_ECX_34;
  undefined4 extraout_ECX_35;
  undefined4 extraout_ECX_36;
  undefined4 extraout_ECX_37;
  undefined4 extraout_ECX_38;
  undefined4 extraout_ECX_39;
  undefined4 extraout_ECX_40;
  undefined4 extraout_ECX_41;
  undefined4 extraout_ECX_42;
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
  int iVar9;
  undefined4 extraout_EDX_25;
  undefined4 extraout_EDX_26;
  undefined4 extraout_EDX_27;
  undefined4 extraout_EDX_28;
  undefined4 extraout_EDX_29;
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
  int *piVar10;
  int iVar11;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  RECT *pRVar12;
  undefined4 uVar13;
  undefined4 uStack_60;
  code *pcStack_5c;
  undefined1 *puStack_58;
  int local_48 [4];
  RECT local_38;
  int local_28 [4];
  int local_18;
  int local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  
  piVar10 = (int *)(in_stack_00000004 + -8);
  puStack_58 = (undefined1 *)0x46fd16;
  iVar1 = FUN_00470eec(*piVar10);
  if (0 < iVar1) {
    puStack_58 = (undefined1 *)0x46fd2a;
    local_8 = FUN_004257ec((int *)&PTR_FUN_0041fa30,'\x01',extraout_ECX);
    pcStack_5c = thunk_FUN_00403bcc;
    uStack_60 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_60;
    puStack_58 = &stack0xfffffffc;
    FUN_00426d64(local_8,*(byte *)(*(int *)(*piVar10 + 100) + 0x19c));
    (**(code **)(*local_8 + 0x40))(local_8,*(undefined4 *)(*piVar10 + 0x18));
    (**(code **)(*local_8 + 0x34))(local_8,*(undefined4 *)(*piVar10 + 0x2c));
    FUN_004165dc(*(undefined4 *)(in_stack_00000004 + -0x10),
                 *(undefined4 *)(in_stack_00000004 + -0x14),
                 *(int *)(in_stack_00000004 + -0x10) + *(int *)(*piVar10 + 0x18),&local_38.left,
                 *(int *)(in_stack_00000004 + -0x14) + *(int *)(*piVar10 + 0x2c));
    pRVar12 = &local_38;
    FUN_004165dc(0,0,*(undefined4 *)(*piVar10 + 0x18),local_48,*(undefined4 *)(*piVar10 + 0x2c));
    piVar6 = local_48;
    piVar2 = (int *)FUN_00425db4(*(int **)(in_stack_00000004 + -0xc),extraout_EDX,extraout_ECX_00);
    piVar3 = (int *)FUN_00425db4(local_8,extraout_EDX_00,extraout_ECX_01);
    FUN_004213cc(piVar3,piVar6,piVar2,&pRVar12->left);
    local_c = FUN_004257ec((int *)&PTR_FUN_0041fa30,'\x01',extraout_ECX_02);
    *in_FS_OFFSET = &stack0xffffff94;
    FUN_00426d64(local_c,*(byte *)(*(int *)(*piVar10 + 100) + 0x19c));
    (**(code **)(*local_c + 0x40))(local_c,*(undefined4 *)(*piVar10 + 0x18));
    (**(code **)(*local_c + 0x34))(local_c,*(undefined4 *)(*piVar10 + 0x2c));
    FUN_004165dc(0,0,*(undefined4 *)(*piVar10 + 0x18),&local_38.left,
                 *(undefined4 *)(*piVar10 + 0x2c));
    pRVar12 = &local_38;
    FUN_004165dc(0,0,*(undefined4 *)(*piVar10 + 0x18),local_48,*(undefined4 *)(*piVar10 + 0x2c));
    piVar6 = local_48;
    piVar2 = (int *)FUN_00425db4(local_8,extraout_EDX_01,extraout_ECX_03);
    piVar3 = (int *)FUN_00425db4(local_c,extraout_EDX_02,extraout_ECX_04);
    FUN_004213cc(piVar3,piVar6,piVar2,&pRVar12->left);
    FUN_0046edac(local_c,extraout_EDX_03,extraout_ECX_05,in_stack_00000004);
    local_10 = (int *)FUN_00470df8(*piVar10,*(int *)(in_stack_00000004 + -0x20));
    uVar13 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xffffff88;
    iVar1 = FUN_00425db4(local_c,0,extraout_ECX_06);
    *(undefined4 *)(iVar1 + 0x20) = 0x8800c6;
    if (*(char *)(*piVar10 + 0x52) == '\0') {
      if (*(char *)(*piVar10 + 0x3c) == '\0') {
        FUN_004165dc(0,0,*(undefined4 *)(*piVar10 + 0x14),&local_38.left,
                     *(undefined4 *)(*piVar10 + 0x30));
        pRVar12 = &local_38;
        FUN_004165dc(*(int *)(*piVar10 + 0x20),*(int *)(*piVar10 + 0x28),
                     *(int *)(*piVar10 + 0x20) + *(int *)(*piVar10 + 0x14),local_48,
                     *(int *)(*piVar10 + 0x28) + *(int *)(*piVar10 + 0x30));
        piVar6 = local_48;
        piVar2 = (int *)FUN_00425db4(local_10,extraout_EDX_13,extraout_ECX_16);
        piVar3 = (int *)FUN_00425db4(local_c,extraout_EDX_14,extraout_ECX_17);
        FUN_004213cc(piVar3,piVar6,piVar2,&pRVar12->left);
        uVar5 = extraout_ECX_18;
        uVar8 = extraout_EDX_15;
      }
      else {
        FUN_004165dc(0,0,*(undefined4 *)(*piVar10 + 0x14),&local_38.left,
                     *(undefined4 *)(*piVar10 + 0x30));
        pRVar12 = &local_38;
        FUN_004165dc(*(int *)(*piVar10 + 0x20),*(int *)(*piVar10 + 0x28),
                     *(int *)(*piVar10 + 0x18) + *(int *)(*piVar10 + 0x20),local_48,
                     *(int *)(*piVar10 + 0x2c) + *(int *)(*piVar10 + 0x28));
        piVar6 = local_48;
        piVar2 = (int *)FUN_00425db4(local_10,extraout_EDX_10,extraout_ECX_13);
        piVar3 = (int *)FUN_00425db4(local_c,extraout_EDX_11,extraout_ECX_14);
        FUN_004213cc(piVar3,piVar6,piVar2,&pRVar12->left);
        uVar5 = extraout_ECX_15;
        uVar8 = extraout_EDX_12;
      }
    }
    else if (*(char *)(*piVar10 + 0x3c) == '\0') {
      FUN_004165dc(0,0,*(undefined4 *)(*piVar10 + 0x14),&local_38.left,
                   *(undefined4 *)(*piVar10 + 0x30));
      pRVar12 = &local_38;
      FUN_004165dc(0,0,*(undefined4 *)(*piVar10 + 0x14),local_48,*(undefined4 *)(*piVar10 + 0x30));
      piVar6 = local_48;
      piVar2 = (int *)FUN_00425db4(local_10,extraout_EDX_07,extraout_ECX_10);
      piVar3 = (int *)FUN_00425db4(local_c,extraout_EDX_08,extraout_ECX_11);
      FUN_004213cc(piVar3,piVar6,piVar2,&pRVar12->left);
      uVar5 = extraout_ECX_12;
      uVar8 = extraout_EDX_09;
    }
    else {
      FUN_004165dc(0,0,*(undefined4 *)(*piVar10 + 0x14),&local_38.left,
                   *(undefined4 *)(*piVar10 + 0x30));
      pRVar12 = &local_38;
      FUN_004165dc(0,0,*(undefined4 *)(*piVar10 + 0x18),local_48,*(undefined4 *)(*piVar10 + 0x2c));
      piVar6 = local_48;
      piVar2 = (int *)FUN_00425db4(local_10,extraout_EDX_04,extraout_ECX_07);
      piVar3 = (int *)FUN_00425db4(local_c,extraout_EDX_05,extraout_ECX_08);
      FUN_004213cc(piVar3,piVar6,piVar2,&pRVar12->left);
      uVar5 = extraout_ECX_09;
      uVar8 = extraout_EDX_06;
    }
    FUN_0046ee1c(local_10,uVar8,uVar5);
    iVar1 = FUN_00425db4(local_8,extraout_EDX_16,extraout_ECX_19);
    *(undefined4 *)(iVar1 + 0x20) = 0x8800c6;
    if (*(char *)(*piVar10 + 0x52) == '\0') {
      if (*(char *)(*piVar10 + 0x3c) == '\0') {
        FUN_004165dc(0,0,*(undefined4 *)(*piVar10 + 0x14),&local_38.left,
                     *(undefined4 *)(*piVar10 + 0x30));
        pRVar12 = &local_38;
        FUN_004165dc(*(int *)(*piVar10 + 0x20),*(int *)(*piVar10 + 0x28),
                     *(int *)(*piVar10 + 0x20) + *(int *)(*piVar10 + 0x14),local_48,
                     *(int *)(*piVar10 + 0x28) + *(int *)(*piVar10 + 0x30));
        piVar6 = local_48;
        piVar2 = (int *)FUN_00425db4(local_10,extraout_EDX_23,extraout_ECX_26);
        piVar3 = (int *)FUN_00425db4(local_8,extraout_EDX_24,extraout_ECX_27);
        FUN_004213cc(piVar3,piVar6,piVar2,&pRVar12->left);
      }
      else {
        FUN_004165dc(0,0,*(undefined4 *)(*piVar10 + 0x14),&local_38.left,
                     *(undefined4 *)(*piVar10 + 0x30));
        pRVar12 = &local_38;
        FUN_004165dc(*(int *)(*piVar10 + 0x20),*(int *)(*piVar10 + 0x28),
                     *(int *)(*piVar10 + 0x18) + *(int *)(*piVar10 + 0x20),local_48,
                     *(int *)(*piVar10 + 0x2c) + *(int *)(*piVar10 + 0x28));
        piVar6 = local_48;
        piVar2 = (int *)FUN_00425db4(local_10,extraout_EDX_21,extraout_ECX_24);
        piVar3 = (int *)FUN_00425db4(local_8,extraout_EDX_22,extraout_ECX_25);
        FUN_004213cc(piVar3,piVar6,piVar2,&pRVar12->left);
      }
    }
    else if (*(char *)(*piVar10 + 0x3c) == '\0') {
      FUN_004165dc(0,0,*(undefined4 *)(*piVar10 + 0x14),&local_38.left,
                   *(undefined4 *)(*piVar10 + 0x30));
      pRVar12 = &local_38;
      FUN_004165dc(0,0,*(undefined4 *)(*piVar10 + 0x14),local_48,*(undefined4 *)(*piVar10 + 0x30));
      piVar6 = local_48;
      piVar2 = (int *)FUN_00425db4(local_10,extraout_EDX_19,extraout_ECX_22);
      piVar3 = (int *)FUN_00425db4(local_8,extraout_EDX_20,extraout_ECX_23);
      FUN_004213cc(piVar3,piVar6,piVar2,&pRVar12->left);
    }
    else {
      FUN_004165dc(0,0,*(undefined4 *)(*piVar10 + 0x14),&local_38.left,
                   *(undefined4 *)(*piVar10 + 0x30));
      pRVar12 = &local_38;
      FUN_004165dc(0,0,*(undefined4 *)(*piVar10 + 0x18),local_48,*(undefined4 *)(*piVar10 + 0x2c));
      piVar6 = local_48;
      piVar2 = (int *)FUN_00425db4(local_10,extraout_EDX_17,extraout_ECX_20);
      piVar3 = (int *)FUN_00425db4(local_8,extraout_EDX_18,extraout_ECX_21);
      FUN_004213cc(piVar3,piVar6,piVar2,&pRVar12->left);
    }
    iVar1 = 0;
    if (0 < *(int *)(*piVar10 + 0x28)) {
      iVar1 = *(int *)(*piVar10 + 0x28);
    }
    local_14 = 0;
    iVar4 = *(int *)(*piVar10 + 0x20);
    if (0 < iVar4) {
      local_14 = iVar4;
    }
    local_18 = 0;
    iVar11 = 0;
    if (*(char *)(*piVar10 + 0x3c) == '\0') {
      if (iVar4 + *(int *)(*piVar10 + 0x14) < *(int *)(*piVar10 + 0x18)) {
        local_18 = *(int *)(*piVar10 + 0x18) -
                   (*(int *)(*piVar10 + 0x20) + *(int *)(*piVar10 + 0x14));
      }
      iVar7 = *piVar10;
      iVar9 = *(int *)(*piVar10 + 0x28) + *(int *)(iVar7 + 0x30);
      if (iVar9 < *(int *)(*piVar10 + 0x2c)) {
        iVar7 = *piVar10;
        iVar9 = *(int *)(*piVar10 + 0x28) + *(int *)(iVar7 + 0x30);
        iVar11 = *(int *)(*piVar10 + 0x2c) - iVar9;
      }
    }
    else {
      if (iVar4 + *(int *)(*piVar10 + 0x18) < *(int *)(*piVar10 + 0x18)) {
        local_18 = *(int *)(*piVar10 + 0x18) -
                   (*(int *)(*piVar10 + 0x20) + *(int *)(*piVar10 + 0x18));
      }
      iVar9 = *(int *)(*piVar10 + 0x28) + *(int *)(*piVar10 + 0x2c);
      iVar7 = *piVar10;
      if (iVar9 < *(int *)(iVar7 + 0x2c)) {
        iVar9 = *piVar10;
        iVar11 = *(int *)(iVar9 + 0x2c) - (iVar4 + *(int *)(*piVar10 + 0x2c));
      }
    }
    iVar4 = FUN_00425db4(local_c,iVar9,iVar7);
    FUN_00421278(*(int **)(iVar4 + 0x14),'\0');
    iVar4 = FUN_00425db4(local_c,extraout_EDX_25,extraout_ECX_28);
    FUN_0042115c(*(int **)(iVar4 + 0x14),0);
    uVar5 = extraout_ECX_29;
    uVar8 = extraout_EDX_26;
    if (0 < iVar1) {
      pRVar12 = &local_38;
      iVar4 = iVar1;
      uVar5 = (**(code **)(*local_c + 0x2c))();
      FUN_004165dc(0,0,uVar5,&pRVar12->left,iVar4);
      pRVar12 = &local_38;
      piVar6 = (int *)FUN_00425db4(local_c,extraout_EDX_27,extraout_ECX_30);
      FUN_00421500(piVar6,pRVar12);
      uVar5 = extraout_ECX_31;
      uVar8 = extraout_EDX_28;
    }
    if (0 < local_14) {
      iVar4 = (**(code **)(*local_c + 0x20))();
      FUN_004165dc(0,iVar1,local_14,&local_38.left,iVar4 - iVar11);
      pRVar12 = &local_38;
      piVar6 = (int *)FUN_00425db4(local_c,extraout_EDX_29,extraout_ECX_32);
      FUN_00421500(piVar6,pRVar12);
      uVar5 = extraout_ECX_33;
      uVar8 = extraout_EDX_30;
    }
    if (0 < local_18) {
      iVar4 = (**(code **)(*local_c + 0x20))();
      iVar4 = iVar4 - iVar11;
      pRVar12 = &local_38;
      uVar5 = (**(code **)(*local_c + 0x2c))();
      iVar7 = (**(code **)(*local_c + 0x2c))();
      FUN_004165dc(iVar7 - local_18,iVar1,uVar5,&pRVar12->left,iVar4);
      pRVar12 = &local_38;
      piVar6 = (int *)FUN_00425db4(local_c,extraout_EDX_31,extraout_ECX_34);
      FUN_00421500(piVar6,pRVar12);
      uVar5 = extraout_ECX_35;
      uVar8 = extraout_EDX_32;
    }
    if (0 < iVar11) {
      uVar5 = (**(code **)(*local_c + 0x20))();
      pRVar12 = &local_38;
      uVar8 = (**(code **)(*local_c + 0x2c))();
      iVar1 = (**(code **)(*local_c + 0x20))();
      FUN_004165dc(0,iVar1 - iVar11,uVar8,&pRVar12->left,uVar5);
      pRVar12 = &local_38;
      piVar6 = (int *)FUN_00425db4(local_c,extraout_EDX_33,extraout_ECX_36);
      FUN_00421500(piVar6,pRVar12);
      uVar5 = extraout_ECX_37;
      uVar8 = extraout_EDX_34;
    }
    iVar1 = FUN_00425db4(local_8,uVar8,uVar5);
    *(undefined4 *)(iVar1 + 0x20) = 0xee0086;
    uVar5 = (**(code **)(*local_8 + 0x20))();
    piVar6 = local_28;
    uVar8 = (**(code **)(*local_8 + 0x2c))();
    FUN_004165dc(0,0,uVar8,piVar6,uVar5);
    piVar6 = local_28;
    piVar2 = (int *)FUN_00425db4(local_c,extraout_EDX_35,extraout_ECX_38);
    piVar3 = (int *)FUN_00425db4(local_8,extraout_EDX_36,extraout_ECX_39);
    FUN_004213cc(piVar3,local_28,piVar2,piVar6);
    iVar1 = FUN_00425db4(*(int **)(in_stack_00000004 + -0xc),extraout_EDX_37,extraout_ECX_40);
    *(undefined4 *)(iVar1 + 0x20) = 0xcc0020;
    FUN_004165dc(0,0,*(undefined4 *)(*piVar10 + 0x18),&local_38.left,
                 *(undefined4 *)(*piVar10 + 0x2c));
    pRVar12 = &local_38;
    FUN_004165dc(*(undefined4 *)(in_stack_00000004 + -0x10),
                 *(undefined4 *)(in_stack_00000004 + -0x14),*(undefined4 *)(*piVar10 + 0x18),
                 local_48,*(undefined4 *)(*piVar10 + 0x2c));
    piVar10 = local_48;
    piVar6 = (int *)FUN_00425db4(local_8,extraout_EDX_38,extraout_ECX_41);
    piVar2 = (int *)FUN_00425db4(*(int **)(in_stack_00000004 + -0xc),extraout_EDX_39,extraout_ECX_42
                                );
    FUN_004213cc(piVar2,piVar10,piVar6,&pRVar12->left);
    *in_FS_OFFSET = uVar13;
    FUN_00403478(local_10);
    return;
  }
  return;
}


