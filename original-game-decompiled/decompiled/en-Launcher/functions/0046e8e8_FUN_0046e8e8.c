
/* ==== FUN_0046e8e8 @ 0046e8e8 ==== 
 * signature: int * __register FUN_0046e8e8(int param_1, int param_2, undefined4 param_3)
 * body: 0046e8e8-0046e97c
 */

int * FUN_0046e8e8(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int *piVar5;
  int *piVar6;
  int aiStack_2c [4];
  int aiStack_1c [4];
  
  piVar1 = FUN_004257ec((int *)&PTR_FUN_0041fa30,'\x01',param_3);
  (**(code **)(*piVar1 + 0x40))(piVar1,*(undefined4 *)(param_1 + 0x14));
  piVar6 = aiStack_2c;
  (**(code **)(*piVar1 + 0x34))(piVar1,*(undefined4 *)(param_1 + 0x30));
  uVar2 = FUN_00425ea0(*(int *)(param_1 + 0x130));
  FUN_00426d64(piVar1,(byte)uVar2);
  FUN_004165dc(param_2,0,*(int *)(param_1 + 0x14) + param_2,aiStack_2c,
               *(undefined4 *)(param_1 + 0x30));
  FUN_004165dc(0,0,*(undefined4 *)(param_1 + 0x14),aiStack_1c,*(undefined4 *)(param_1 + 0x30));
  piVar5 = aiStack_1c;
  piVar3 = (int *)FUN_00425db4(*(int **)(param_1 + 0x130),extraout_EDX,extraout_ECX);
  piVar4 = (int *)FUN_00425db4(piVar1,extraout_EDX_00,extraout_ECX_00);
  FUN_004213cc(piVar4,piVar5,piVar3,piVar6);
  return piVar1;
}


