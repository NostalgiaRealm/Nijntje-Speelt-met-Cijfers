
/* ==== FUN_0046ed1c @ 0046ed1c ==== 
 * signature: undefined __register FUN_0046ed1c(void)
 * body: 0046ed1c-0046edab
 */

void FUN_0046ed1c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int in_stack_00000004;
  int *piVar7;
  int *piVar8;
  int local_24 [4];
  int local_14 [4];
  
  uVar1 = (**(code **)(**(int **)(in_stack_00000004 + -4) + 0x20))();
  piVar8 = local_14;
  uVar2 = (**(code **)(**(int **)(in_stack_00000004 + -4) + 0x2c))();
  FUN_004165dc(0,0,uVar2,piVar8,uVar1);
  piVar8 = local_14;
  iVar3 = (**(code **)(**(int **)(in_stack_00000004 + -4) + 0x20))();
  iVar3 = iVar3 + *(int *)(in_stack_00000004 + -0x14);
  piVar7 = local_24;
  iVar4 = (**(code **)(**(int **)(in_stack_00000004 + -4) + 0x2c))();
  FUN_004165dc(*(undefined4 *)(in_stack_00000004 + -0x10),*(undefined4 *)(in_stack_00000004 + -0x14)
               ,iVar4 + *(int *)(in_stack_00000004 + -0x10),piVar7,iVar3);
  piVar7 = local_24;
  piVar5 = (int *)FUN_00425db4(*(int **)(in_stack_00000004 + -4),extraout_EDX,extraout_ECX);
  piVar6 = (int *)FUN_00425db4(*(int **)(in_stack_00000004 + -0xc),extraout_EDX_00,extraout_ECX_00);
  FUN_004213cc(piVar6,piVar7,piVar5,piVar8);
  return;
}


