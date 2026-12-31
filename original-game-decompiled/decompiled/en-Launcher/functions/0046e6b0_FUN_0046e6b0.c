
/* ==== FUN_0046e6b0 @ 0046e6b0 ==== 
 * signature: undefined __register FUN_0046e6b0(int param_1, int param_2, undefined4 param_3)
 * body: 0046e6b0-0046e711
 */

void FUN_0046e6b0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  RECT *pRVar3;
  RECT local_18;
  
  pRVar3 = &local_18;
  iVar1 = FUN_00425db4(*(int **)(param_1 + 0x130),param_2,param_3);
  FUN_00421278(*(int **)(iVar1 + 0x14),'\0');
  iVar1 = FUN_00425db4(*(int **)(param_1 + 0x130),extraout_EDX,extraout_ECX);
  FUN_0042115c(*(int **)(iVar1 + 0x14),0);
  FUN_004165dc(param_2,0,*(int *)(param_1 + 0x14) + param_2,&local_18.left,
               *(undefined4 *)(param_1 + 0x30));
  piVar2 = (int *)FUN_00425db4(*(int **)(param_1 + 0x130),extraout_EDX_00,extraout_ECX_00);
  FUN_00421500(piVar2,pRVar3);
  return;
}


