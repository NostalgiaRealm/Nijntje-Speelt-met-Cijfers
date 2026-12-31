
/* ==== FUN_0046eaf8 @ 0046eaf8 ==== 
 * signature: undefined __register FUN_0046eaf8(int param_1, int param_2)
 * body: 0046eaf8-0046eb89
 */

void FUN_0046eaf8(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int aiStack_30 [4];
  int aiStack_20 [4];
  
  iVar5 = param_2 + *(int *)(param_1 + 0x14);
  piVar7 = aiStack_30;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x130) + 0x2c))();
  FUN_004165dc(iVar5,0,(iVar1 - iVar5) + iVar5,aiStack_30,*(undefined4 *)(param_1 + 0x30));
  iVar4 = iVar5 - *(int *)(param_1 + 0x14);
  FUN_004165dc(iVar4,0,iVar4 + (iVar1 - iVar5),aiStack_20,*(undefined4 *)(param_1 + 0x30));
  piVar6 = aiStack_20;
  piVar2 = (int *)FUN_00425db4(*(int **)(param_1 + 0x130),extraout_EDX,extraout_ECX);
  piVar3 = (int *)FUN_00425db4(*(int **)(param_1 + 0x130),extraout_EDX_00,extraout_ECX_00);
  FUN_004213cc(piVar3,piVar6,piVar2,piVar7);
  piVar6 = *(int **)(param_1 + 0x130);
  iVar1 = (**(code **)(*piVar6 + 0x2c))();
  (**(code **)(*piVar6 + 0x40))(piVar6,iVar1 - *(int *)(param_1 + 0x14));
  return;
}


