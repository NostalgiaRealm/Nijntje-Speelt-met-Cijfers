
/* ==== FUN_0046ee1c @ 0046ee1c ==== 
 * signature: undefined __register FUN_0046ee1c(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0046ee1c-0046ee71
 */

void FUN_0046ee1c(int *param_1,undefined4 param_2,undefined4 param_3)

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
  int *piVar6;
  int local_14 [4];
  
  iVar1 = FUN_00425db4(param_1,param_2,param_3);
  *(undefined4 *)(iVar1 + 0x20) = 0x550009;
  uVar2 = (**(code **)(*param_1 + 0x20))();
  piVar6 = local_14;
  uVar3 = (**(code **)(*param_1 + 0x2c))();
  FUN_004165dc(0,0,uVar3,piVar6,uVar2);
  piVar6 = local_14;
  piVar4 = (int *)FUN_00425db4(param_1,extraout_EDX,extraout_ECX);
  piVar5 = (int *)FUN_00425db4(param_1,extraout_EDX_00,extraout_ECX_00);
  FUN_004213cc(piVar5,local_14,piVar4,piVar6);
  return;
}


