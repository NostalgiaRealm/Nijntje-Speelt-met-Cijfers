
/* ==== FUN_00444923 @ 00444923 ==== 
 * signature: undefined __register FUN_00444923(void)
 * body: 00444923-00444a34;00444a3c-00444a51
 */

void FUN_00444923(void)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  IStream *pstm;
  HIMAGELIST p_Var5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 uVar6;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  undefined4 uStack_c;
  code *pcStack_8;
  
  bVar1 = FUN_0044391c(*(int *)(unaff_EBP + -4));
  if (bVar1) {
    return;
  }
  bVar1 = false;
  uVar2 = FUN_00403448((int *)&PTR_FUN_00415d78,'\x01',extraout_ECX);
  *(undefined4 *)(unaff_EBP + -0x10) = uVar2;
  pcStack_8 = thunk_FUN_00403bcc;
  uStack_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c;
  uStack_18 = 0x44495e;
  FUN_00419670(*(int **)(unaff_EBP + -8),extraout_EDX,extraout_ECX_00,0,0);
  FUN_00419d78(*(int **)(unaff_EBP + -0x10),*(int **)(unaff_EBP + -8),extraout_ECX_01);
  uStack_18 = 0x444975;
  FUN_00419670(*(int **)(unaff_EBP + -0x10),extraout_EDX_00,extraout_ECX_02,0x12,0);
  iVar3 = (**(code **)(**(int **)(unaff_EBP + -0x10) + 0xc))
                    (*(int **)(unaff_EBP + -0x10),unaff_EBP + -0x11,1);
  uVar2 = extraout_ECX_03;
  uVar6 = extraout_EDX_01;
  if ((iVar3 == 1) && (*(char *)(unaff_EBP + -0x11) == '\x01')) {
    uStack_18 = 0x44499a;
    FUN_00419670(*(int **)(unaff_EBP + -0x10),extraout_EDX_01,extraout_ECX_03,0x38,0);
    iVar3 = (**(code **)(**(int **)(unaff_EBP + -0x10) + 0xc))
                      (*(int **)(unaff_EBP + -0x10),unaff_EBP + -0x12,1);
    uVar2 = extraout_ECX_04;
    uVar6 = extraout_EDX_02;
    if (iVar3 == 1) {
      *(byte *)(unaff_EBP + -0x11) = *(byte *)(unaff_EBP + -0x11) | *(byte *)(unaff_EBP + -0x12);
      uStack_18 = 0x4449bf;
      FUN_00419670(*(int **)(unaff_EBP + -0x10),extraout_EDX_02,extraout_ECX_04,0x12,0);
      iVar3 = (**(code **)(**(int **)(unaff_EBP + -0x10) + 0x10))
                        (*(int **)(unaff_EBP + -0x10),unaff_EBP + -0x11,1);
      bVar1 = iVar3 == 1;
      uVar2 = extraout_ECX_05;
      uVar6 = extraout_EDX_03;
    }
  }
  if (bVar1) {
    uStack_18 = 0x4449e3;
    FUN_00419670(*(int **)(unaff_EBP + -0x10),uVar6,uVar2,0,0);
    piVar4 = FUN_0041e06c((int *)&PTR_FUN_00416008,'\x01',*(int *)(unaff_EBP + -0x10),0);
    *(int **)(unaff_EBP + -0xc) = piVar4;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    pstm = *(IStream **)(unaff_EBP + -0xc);
    if (pstm != (IStream *)0x0) {
      pstm = pstm + 5;
    }
    p_Var5 = ImageList_Read(pstm);
    FUN_00443a2c(*(int **)(unaff_EBP + -4),p_Var5);
    *in_FS_OFFSET = uStack_18;
    FUN_00403478(*(int **)(unaff_EBP + -0xc));
    return;
  }
  *in_FS_OFFSET = uStack_c;
  pcStack_8 = (code *)0x444a51;
  FUN_00403478(*(int **)(unaff_EBP + -0x10));
  return;
}


