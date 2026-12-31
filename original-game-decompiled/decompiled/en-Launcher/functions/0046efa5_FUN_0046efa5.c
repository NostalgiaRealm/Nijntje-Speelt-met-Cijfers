
/* ==== FUN_0046efa5 @ 0046efa5 ==== 
 * signature: undefined __register FUN_0046efa5(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0046efa5-0046efa7
 */

void FUN_0046efa5(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  int extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  int extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  int extraout_ECX_10;
  undefined4 extraout_ECX_11;
  int extraout_ECX_12;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  int extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  int extraout_EDX_07;
  undefined4 extraout_EDX_08;
  undefined4 extraout_EDX_09;
  int extraout_EDX_10;
  undefined4 extraout_EDX_11;
  int extraout_EDX_12;
  int iVar5;
  int *piVar6;
  undefined4 *in_FS_OFFSET;
  int *piVar7;
  RECT *pRVar8;
  undefined4 uStack_3c;
  code *pcStack_38;
  int aiStack_24 [4];
  RECT RStack_14;
  
  piVar6 = (int *)(param_4 + -8);
  pcStack_38 = (code *)0x46efc0;
  FUN_0046ec8c(param_4,param_2,param_3,param_4);
  iVar4 = 0;
  pcStack_38 = thunk_FUN_00403bcc;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  if ((((*(int *)(*piVar6 + 0x14) < *(int *)(*piVar6 + 0x18)) ||
       (*(int *)(*piVar6 + 0x30) < *(int *)(*piVar6 + 0x2c))) || (0 < *(int *)(*piVar6 + 0x20))) ||
     (0 < *(int *)(*piVar6 + 0x28))) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if ((*(int *)(*piVar6 + 0x20) < 0) &&
     (iVar4 = *(int *)(*piVar6 + 0x14) + *(int *)(*piVar6 + 0x20), iVar4 < *(int *)(*piVar6 + 0x18))
     ) {
    bVar1 = true;
  }
  iVar5 = *(int *)(*piVar6 + 0x28);
  if (iVar5 < 0) {
    iVar4 = *(int *)(*piVar6 + 0x30) + iVar5;
    iVar5 = *piVar6;
    if (iVar4 < *(int *)(iVar5 + 0x2c)) {
      bVar1 = true;
    }
  }
  if (bVar1) {
    FUN_004165dc(*(undefined4 *)(param_4 + -0x10),*(undefined4 *)(param_4 + -0x14),
                 *(int *)(param_4 + -0x10) + *(int *)(*piVar6 + 0x18),&RStack_14.left,
                 *(int *)(param_4 + -0x14) + *(int *)(*piVar6 + 0x2c));
    pRVar8 = &RStack_14;
    FUN_004165dc(0,0,*(undefined4 *)(*piVar6 + 0x18),aiStack_24,*(undefined4 *)(*piVar6 + 0x2c));
    piVar7 = aiStack_24;
    piVar2 = (int *)FUN_00425db4(*(int **)(param_4 + -0xc),extraout_EDX,extraout_ECX);
    piVar3 = (int *)FUN_00425db4(*(int **)(param_4 + -4),extraout_EDX_00,extraout_ECX_00);
    FUN_004213cc(piVar3,piVar7,piVar2,&pRVar8->left);
    iVar4 = extraout_ECX_01;
    iVar5 = extraout_EDX_01;
  }
  if (*(char *)(param_4 + -0x19) == '\0') {
    if (*(int *)(*piVar6 + 0x4c) != 0x1fffffff) {
      iVar4 = FUN_00425db4(*(int **)(param_4 + -4),iVar5,iVar4);
      FUN_00421278(*(int **)(iVar4 + 0x14),'\0');
      iVar4 = FUN_00425db4(*(int **)(param_4 + -4),extraout_EDX_08,extraout_ECX_08);
      FUN_0042115c(*(int **)(iVar4 + 0x14),*(undefined4 *)(*piVar6 + 0x4c));
      if (*(char *)(*piVar6 + 0x3c) == '\0') {
        FUN_004165dc(*(int *)(*piVar6 + 0x20),*(int *)(*piVar6 + 0x28),
                     *(int *)(*piVar6 + 0x20) + *(int *)(*piVar6 + 0x14),&RStack_14.left,
                     *(int *)(*piVar6 + 0x28) + *(int *)(*piVar6 + 0x30));
        pRVar8 = &RStack_14;
        piVar6 = (int *)FUN_00425db4(*(int **)(param_4 + -4),extraout_EDX_11,extraout_ECX_11);
        FUN_00421500(piVar6,pRVar8);
        iVar4 = extraout_ECX_12;
        iVar5 = extraout_EDX_12;
      }
      else {
        FUN_004165dc(*(int *)(*piVar6 + 0x20),*(int *)(*piVar6 + 0x28),
                     *(int *)(*piVar6 + 0x20) + *(int *)(*piVar6 + 0x18),&RStack_14.left,
                     *(int *)(*piVar6 + 0x28) + *(int *)(*piVar6 + 0x2c));
        pRVar8 = &RStack_14;
        piVar6 = (int *)FUN_00425db4(*(int **)(param_4 + -4),extraout_EDX_09,extraout_ECX_09);
        FUN_00421500(piVar6,pRVar8);
        iVar4 = extraout_ECX_10;
        iVar5 = extraout_EDX_10;
      }
    }
  }
  else {
    iVar4 = FUN_00470dd4(*piVar6,*(int *)(*piVar6 + 0x34));
    *(int *)(param_4 + -0x18) = iVar4;
    if (*(char *)(*piVar6 + 0x3c) == '\0') {
      FUN_004165dc(*(undefined4 *)(param_4 + -0x18),0,
                   *(int *)(param_4 + -0x18) + *(int *)(*piVar6 + 0x14),&RStack_14.left,
                   *(undefined4 *)(*piVar6 + 0x30));
      pRVar8 = &RStack_14;
      FUN_004165dc(*(int *)(*piVar6 + 0x20),*(int *)(*piVar6 + 0x28),
                   *(int *)(*piVar6 + 0x20) + *(int *)(*piVar6 + 0x14),aiStack_24,
                   *(int *)(*piVar6 + 0x28) + *(int *)(*piVar6 + 0x30));
      piVar7 = aiStack_24;
      piVar6 = (int *)FUN_00425db4(*(int **)(*piVar6 + 0x130),extraout_EDX_05,extraout_ECX_05);
      piVar2 = (int *)FUN_00425db4(*(int **)(param_4 + -4),extraout_EDX_06,extraout_ECX_06);
      FUN_004213cc(piVar2,piVar7,piVar6,&pRVar8->left);
      iVar4 = extraout_ECX_07;
      iVar5 = extraout_EDX_07;
    }
    else {
      FUN_004165dc(*(undefined4 *)(param_4 + -0x18),0,
                   *(int *)(param_4 + -0x18) + *(int *)(*piVar6 + 0x14),&RStack_14.left,
                   *(undefined4 *)(*piVar6 + 0x30));
      pRVar8 = &RStack_14;
      FUN_004165dc(*(int *)(*piVar6 + 0x20),*(int *)(*piVar6 + 0x28),
                   *(int *)(*piVar6 + 0x20) + *(int *)(*piVar6 + 0x18),aiStack_24,
                   *(int *)(*piVar6 + 0x28) + *(int *)(*piVar6 + 0x2c));
      piVar7 = aiStack_24;
      piVar6 = (int *)FUN_00425db4(*(int **)(*piVar6 + 0x130),extraout_EDX_02,extraout_ECX_02);
      piVar2 = (int *)FUN_00425db4(*(int **)(param_4 + -4),extraout_EDX_03,extraout_ECX_03);
      FUN_004213cc(piVar2,piVar7,piVar6,&pRVar8->left);
      iVar4 = extraout_ECX_04;
      iVar5 = extraout_EDX_04;
    }
  }
  FUN_0046edac(*(undefined4 *)(param_4 + -4),iVar5,iVar4,param_4);
  FUN_0046ed1c();
  *in_FS_OFFSET = uStack_3c;
  pcStack_38 = (code *)0x46f29c;
  FUN_00403478(*(int **)(param_4 + -4));
  return;
}


