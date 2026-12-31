
/* ==== FUN_0046c2fc @ 0046c2fc ==== 
 * signature: undefined __register FUN_0046c2fc(int param_1, int param_2, undefined4 param_3, int param_4)
 * body: 0046c2fc-0046c3bd
 */

void FUN_0046c2fc(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  int *piVar5;
  
  piVar5 = (int *)(param_4 + -4);
  iVar1 = (int)*(uint *)(*piVar5 + 0x23c) >> 1;
  if (iVar1 < 0) {
    iVar1 = iVar1 + (uint)((*(uint *)(*piVar5 + 0x23c) & 1) != 0);
  }
  iVar2 = (int)*(uint *)(*piVar5 + 0x240) >> 1;
  if (iVar2 < 0) {
    iVar2 = iVar2 + (uint)((*(uint *)(*piVar5 + 0x240) & 1) != 0);
  }
  iVar3 = FUN_00425db4(*(int **)(*piVar5 + 0x170),param_2,param_3);
  FUN_00420e7c(*(int **)(iVar3 + 0x10),0);
  iVar3 = FUN_00425db4(*(int **)(*piVar5 + 0x170),extraout_EDX,extraout_ECX);
  FUN_00420f58(*(int **)(iVar3 + 0x10),0);
  iVar3 = FUN_00425db4(*(int **)(*piVar5 + 0x170),extraout_EDX_00,extraout_ECX_00);
  FUN_0042115c(*(int **)(iVar3 + 0x14),0xffffff);
  iVar3 = FUN_00425db4(*(int **)(*piVar5 + 0x170),extraout_EDX_01,extraout_ECX_01);
  FUN_00421278(*(int **)(iVar3 + 0x14),'\0');
  iVar3 = *(int *)(*piVar5 + 0x23c) + (param_1 - iVar1);
  iVar4 = *(int *)(*piVar5 + 0x240) + (param_2 - iVar2);
  piVar5 = (int *)FUN_00425db4(*(int **)(*piVar5 + 0x170),extraout_EDX_02,extraout_ECX_02);
  FUN_00421604(piVar5,param_1 - iVar1,param_2 - iVar2,iVar4,iVar3);
  return;
}


