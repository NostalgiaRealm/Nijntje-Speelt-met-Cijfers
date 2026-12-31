
/* ==== FUN_004712c1 @ 004712c1 ==== 
 * signature: undefined __register FUN_004712c1(void)
 * body: 004712c1-004713b1
 */

void FUN_004712c1(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  
  iVar1 = (**(code **)(**(int **)(*(int *)(unaff_EBP + -4) + 0x130) + 0x2c))();
  if (iVar1 == 0) {
    iVar1 = (**(code **)(**(int **)(unaff_EBP + -0xc) + 0x2c))();
    FUN_00471d08(*(int *)(unaff_EBP + -4),iVar1);
    iVar1 = (**(code **)(**(int **)(unaff_EBP + -0xc) + 0x20))();
    FUN_00471ccc(*(int *)(unaff_EBP + -4),iVar1);
    FUN_00471f58(*(int *)(unaff_EBP + -4),*(int *)(*(int *)(unaff_EBP + -4) + 0x14));
    FUN_00471d34(*(int *)(unaff_EBP + -4),*(int *)(*(int *)(unaff_EBP + -4) + 0x30));
  }
  if (*(int *)(*(int *)(unaff_EBP + -4) + 0x24) <= *(int *)(unaff_EBP + -8)) {
    FUN_00471c68(*(int *)(unaff_EBP + -4),*(int *)(unaff_EBP + -8) + 1);
  }
  iVar1 = FUN_00470dd4(*(int *)(unaff_EBP + -4),*(int *)(unaff_EBP + -8));
  *(int *)(unaff_EBP + -8) = iVar1;
  uVar2 = (**(code **)(**(int **)(unaff_EBP + -0xc) + 0x20))();
  puVar6 = (undefined4 *)(unaff_EBP + -0x20);
  uVar3 = (**(code **)(**(int **)(unaff_EBP + -0xc) + 0x2c))();
  FUN_004165dc(0,0,uVar3,puVar6,uVar2);
  piVar8 = (int *)(unaff_EBP + -0x20);
  FUN_004165dc(*(undefined4 *)(unaff_EBP + -8),0,
               *(int *)(*(int *)(unaff_EBP + -4) + 0x14) + *(int *)(unaff_EBP + -8),
               (undefined4 *)(unaff_EBP + -0x30),*(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x30));
  piVar7 = (int *)(unaff_EBP + -0x30);
  piVar4 = (int *)FUN_00425db4(*(int **)(unaff_EBP + -0xc),extraout_EDX,extraout_ECX);
  piVar5 = (int *)FUN_00425db4(*(int **)(*(int *)(unaff_EBP + -4) + 0x130),extraout_EDX_00,
                               extraout_ECX_00);
  FUN_004213cc(piVar5,piVar7,piVar4,piVar8);
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_004713b9;
  uStack00000004 = 0x4713b1;
  FUN_00403478(*(int **)(unaff_EBP + -0xc));
  return;
}


