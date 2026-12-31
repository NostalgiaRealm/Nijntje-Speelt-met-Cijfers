
/* ==== FUN_00471880 @ 00471880 ==== 
 * signature: undefined __register FUN_00471880(int param_1, int param_2, undefined4 param_3)
 * body: 00471880-00471983
 */

void FUN_00471880(int param_1,int param_2,undefined4 param_3)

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
  undefined4 *in_FS_OFFSET;
  int *piVar6;
  int *piVar7;
  undefined4 uStack_40;
  code *pcStack_3c;
  code *pcStack_38;
  int local_28 [4];
  int local_18 [4];
  int *local_8;
  
  pcStack_38 = (code *)0x47189b;
  local_8 = FUN_004257ec((int *)&PTR_FUN_0041fa30,'\x01',param_3);
  pcStack_3c = thunk_FUN_00403bcc;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  pcStack_38 = (code *)&stack0xfffffffc;
  (**(code **)(*local_8 + 0x54))(local_8,param_3);
  iVar1 = (**(code **)(**(int **)(param_1 + 0x130) + 0x2c))();
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_8 + 0x2c))();
    FUN_00471d08(param_1,iVar1);
    iVar1 = (**(code **)(*local_8 + 0x20))();
    FUN_00471ccc(param_1,iVar1);
    FUN_00471f58(param_1,*(int *)(param_1 + 0x14));
    FUN_00471d34(param_1,*(int *)(param_1 + 0x30));
  }
  if (*(int *)(param_1 + 0x1c) <= param_2) {
    FUN_00471e6c(param_1,param_2 + 1);
  }
  iVar1 = FUN_00470dec(param_1,param_2);
  uVar2 = (**(code **)(*local_8 + 0x20))();
  piVar6 = local_18;
  uVar3 = (**(code **)(*local_8 + 0x2c))();
  FUN_004165dc(0,0,uVar3,piVar6,uVar2);
  piVar6 = local_18;
  FUN_004165dc(iVar1,0,*(int *)(param_1 + 0x14) + iVar1,local_28,*(undefined4 *)(param_1 + 0x30));
  piVar7 = local_28;
  piVar4 = (int *)FUN_00425db4(local_8,extraout_EDX,extraout_ECX);
  piVar5 = (int *)FUN_00425db4(*(int **)(param_1 + 0x130),extraout_EDX_00,extraout_ECX_00);
  FUN_004213cc(piVar5,piVar7,piVar4,piVar6);
  *in_FS_OFFSET = uStack_40;
  pcStack_38 = FUN_0047198b;
  pcStack_3c = (code *)0x471983;
  FUN_00403478(local_8);
  return;
}


