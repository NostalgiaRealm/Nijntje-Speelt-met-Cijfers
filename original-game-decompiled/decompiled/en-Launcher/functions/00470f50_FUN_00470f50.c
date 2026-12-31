
/* ==== FUN_00470f50 @ 00470f50 ==== 
 * signature: undefined __register FUN_00470f50(int param_1, int param_2)
 * body: 00470f50-00470feb
 */

void FUN_00470f50(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar5;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int *piVar6;
  int *piVar7;
  int aiStack_30 [4];
  int aiStack_20 [4];
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x130) + 0x2c))();
  iVar1 = iVar1 - param_2;
  piVar6 = *(int **)(param_1 + 0x130);
  iVar2 = (**(code **)(*piVar6 + 0x2c))();
  piVar7 = aiStack_30;
  (**(code **)(*piVar6 + 0x40))(piVar6,iVar2 + *(int *)(param_1 + 0x14));
  uVar5 = extraout_ECX;
  if (0 < iVar1) {
    FUN_004165dc(param_2,0,iVar1 + param_2,aiStack_30,*(undefined4 *)(param_1 + 0x30));
    iVar2 = *(int *)(param_1 + 0x14) + param_2;
    FUN_004165dc(iVar2,0,iVar2 + iVar1,aiStack_20,*(undefined4 *)(param_1 + 0x30));
    piVar6 = aiStack_20;
    piVar3 = (int *)FUN_00425db4(*(int **)(param_1 + 0x130),extraout_EDX,extraout_ECX_00);
    piVar4 = (int *)FUN_00425db4(*(int **)(param_1 + 0x130),extraout_EDX_00,extraout_ECX_01);
    FUN_004213cc(piVar4,piVar6,piVar3,piVar7);
    uVar5 = extraout_ECX_02;
  }
  FUN_0046e6b0(param_1,param_2,uVar5);
  return;
}


