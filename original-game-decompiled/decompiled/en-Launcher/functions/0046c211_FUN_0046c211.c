
/* ==== FUN_0046c211 @ 0046c211 ==== 
 * signature: undefined __register FUN_0046c211(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0046c211-0046c213
 */

void FUN_0046c211(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  RECT *pRVar5;
  RECT RStack_14;
  
  if (*(int *)(param_1 + 0x16c) != 0x1fffffff) {
    iVar1 = FUN_00425db4(*(int **)(param_1 + 0x170),param_2,param_3);
    FUN_00421278(*(int **)(iVar1 + 0x14),'\0');
    iVar1 = FUN_00425db4(*(int **)(param_1 + 0x170),extraout_EDX,extraout_ECX);
    FUN_0042115c(*(int **)(iVar1 + 0x14),*(undefined4 *)(param_1 + 0x16c));
    pRVar5 = &RStack_14;
    uVar2 = (**(code **)(**(int **)(param_1 + 0x170) + 0x20))();
    uVar3 = (**(code **)(**(int **)(param_1 + 0x170) + 0x2c))();
    FUN_004165dc(0,0,uVar3,&pRVar5->left,uVar2);
    pRVar5 = &RStack_14;
    piVar4 = (int *)FUN_00425db4(*(int **)(param_1 + 0x170),extraout_EDX_00,extraout_ECX_00);
    FUN_00421500(piVar4,pRVar5);
  }
  return;
}


