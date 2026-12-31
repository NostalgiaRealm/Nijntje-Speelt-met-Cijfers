
/* ==== FUN_0046da8d @ 0046da8d ==== 
 * signature: undefined __register FUN_0046da8d(int param_1)
 * body: 0046da8d-0046da8f
 */

void FUN_0046da8d(int param_1)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int *piVar2;
  int *piVar3;
  int aiStack_14 [4];
  
  piVar2 = aiStack_14;
  FUN_0043e674();
  if (*(char *)(param_1 + 0x184) == '\0') {
    FUN_00421454(*(int **)(param_1 + 0x160),0,0,*(int **)(param_1 + 0x170));
  }
  else {
    piVar3 = (int *)(param_1 + 0x174);
    FUN_004165dc(0,0,*(undefined4 *)(param_1 + 0x48),aiStack_14,*(undefined4 *)(param_1 + 0x4c));
    piVar1 = (int *)FUN_00425db4(*(int **)(param_1 + 0x170),extraout_EDX,extraout_ECX);
    FUN_004213cc(*(int **)(param_1 + 0x160),piVar2,piVar1,piVar3);
  }
  return;
}


