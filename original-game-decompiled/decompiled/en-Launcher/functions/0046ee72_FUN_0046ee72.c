
/* ==== FUN_0046ee72 @ 0046ee72 ==== 
 * signature: undefined __register FUN_0046ee72(void)
 * body: 0046ee72-0046ee73
 */

void FUN_0046ee72(void)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  int iVar3;
  int *piVar4;
  int in_stack_00000004;
  int *piVar5;
  int *piVar6;
  int aiStack_24 [4];
  int aiStack_14 [4];
  
  piVar4 = (int *)(in_stack_00000004 + -8);
  iVar1 = FUN_00470dd4(*piVar4,*(int *)(*piVar4 + 0x34));
  *(int *)(in_stack_00000004 + -0x18) = iVar1;
  if (*(char *)(*piVar4 + 0x3c) == '\0') {
    iVar1 = *(int *)(*piVar4 + 0x14);
    if (*(int *)(*piVar4 + 0x18) < *(int *)(*piVar4 + 0x14)) {
      iVar1 = *(int *)(*piVar4 + 0x18);
    }
    iVar3 = *(int *)(*piVar4 + 0x30);
    if (*(int *)(*piVar4 + 0x2c) < *(int *)(*piVar4 + 0x30)) {
      iVar3 = *(int *)(*piVar4 + 0x2c);
    }
    FUN_004165dc(*(undefined4 *)(in_stack_00000004 + -0x18),0,
                 *(int *)(in_stack_00000004 + -0x18) + iVar1,aiStack_14,iVar3);
    piVar6 = aiStack_14;
    FUN_004165dc(*(undefined4 *)(in_stack_00000004 + -0x10),
                 *(undefined4 *)(in_stack_00000004 + -0x14),
                 *(int *)(in_stack_00000004 + -0x10) + iVar1,aiStack_24,
                 iVar3 + *(int *)(in_stack_00000004 + -0x14));
    piVar5 = aiStack_24;
    piVar4 = (int *)FUN_00425db4(*(int **)(*piVar4 + 0x130),extraout_EDX_01,extraout_ECX_01);
    piVar2 = (int *)FUN_00425db4(*(int **)(in_stack_00000004 + -0xc),extraout_EDX_02,extraout_ECX_02
                                );
    FUN_004213cc(piVar2,piVar5,piVar4,piVar6);
  }
  else {
    FUN_004165dc(*(undefined4 *)(in_stack_00000004 + -0x18),0,
                 *(int *)(in_stack_00000004 + -0x18) + *(int *)(*piVar4 + 0x14),aiStack_14,
                 *(undefined4 *)(*piVar4 + 0x30));
    piVar6 = aiStack_14;
    FUN_004165dc(*(undefined4 *)(in_stack_00000004 + -0x10),
                 *(undefined4 *)(in_stack_00000004 + -0x14),
                 *(int *)(in_stack_00000004 + -0x10) + *(int *)(*piVar4 + 0x18),aiStack_24,
                 *(int *)(in_stack_00000004 + -0x14) + *(int *)(*piVar4 + 0x2c));
    piVar5 = aiStack_24;
    piVar4 = (int *)FUN_00425db4(*(int **)(*piVar4 + 0x130),extraout_EDX,extraout_ECX);
    piVar2 = (int *)FUN_00425db4(*(int **)(in_stack_00000004 + -0xc),extraout_EDX_00,extraout_ECX_00
                                );
    FUN_004213cc(piVar2,piVar5,piVar4,piVar6);
  }
  return;
}


