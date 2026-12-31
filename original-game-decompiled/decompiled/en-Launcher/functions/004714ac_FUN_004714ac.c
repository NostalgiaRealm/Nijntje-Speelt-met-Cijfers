
/* ==== FUN_004714ac @ 004714ac ==== 
 * signature: undefined __register FUN_004714ac(int param_1, int param_2, undefined4 param_3)
 * body: 004714ac-004715c4
 */

void FUN_004714ac(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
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
  
  pcStack_38 = (code *)0x4714c7;
  local_8 = FUN_004257ec((int *)&PTR_FUN_0041fa30,'\x01',param_3);
  pcStack_3c = thunk_FUN_00403bcc;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  pcStack_38 = (code *)&stack0xfffffffc;
  uVar1 = FUN_00425ea0(*(int *)(param_1 + 0x130));
  FUN_00426d64(local_8,(byte)uVar1);
  (**(code **)(*local_8 + 0x54))(local_8,param_3);
  iVar2 = (**(code **)(**(int **)(param_1 + 0x130) + 0x2c))();
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*local_8 + 0x2c))();
    FUN_00471d08(param_1,iVar2);
    iVar2 = (**(code **)(*local_8 + 0x20))();
    FUN_00471ccc(param_1,iVar2);
    FUN_00471f58(param_1,*(int *)(param_1 + 0x14));
    FUN_00471d34(param_1,*(int *)(param_1 + 0x30));
  }
  if (*(int *)(param_1 + 0x38) <= param_2) {
    FUN_00471da4(param_1,param_2 + 1);
  }
  iVar2 = FUN_00470ddc(param_1,param_2);
  uVar1 = (**(code **)(*local_8 + 0x20))();
  piVar6 = local_18;
  uVar3 = (**(code **)(*local_8 + 0x2c))();
  FUN_004165dc(0,0,uVar3,piVar6,uVar1);
  piVar6 = local_18;
  FUN_004165dc(iVar2,0,*(int *)(param_1 + 0x14) + iVar2,local_28,*(undefined4 *)(param_1 + 0x30));
  piVar7 = local_28;
  piVar4 = (int *)FUN_00425db4(local_8,extraout_EDX,extraout_ECX);
  piVar5 = (int *)FUN_00425db4(*(int **)(param_1 + 0x130),extraout_EDX_00,extraout_ECX_00);
  FUN_004213cc(piVar5,piVar7,piVar4,piVar6);
  *in_FS_OFFSET = uStack_40;
  pcStack_38 = FUN_004715cc;
  pcStack_3c = (code *)0x4715c4;
  FUN_00403478(local_8);
  return;
}


