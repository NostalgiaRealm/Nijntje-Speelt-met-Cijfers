
/* ==== FUN_0046c0c0 @ 0046c0c0 ==== 
 * signature: undefined __register FUN_0046c0c0(int param_1, int param_2)
 * body: 0046c0c0-0046c12b
 */

void FUN_0046c0c0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_ECX;
  
  piVar1 = (int *)FUN_0046d1d8(param_1,param_2);
  FUN_0047219c((int)piVar1,'\0');
  while( true ) {
    iVar2 = FUN_00470eec((int)piVar1);
    if (iVar2 < 1) break;
    FUN_0046eb8c(piVar1,0);
  }
  if (*(short *)(param_1 + 0x26a) != 0) {
    (**(code **)(param_1 + 0x268))(*(undefined4 *)(param_1 + 0x26c),param_1,piVar1);
  }
  FUN_00417900(*(int **)(param_1 + 0x18c),param_2);
  FUN_00403478(piVar1);
  FUN_0046e5c8(param_1,(int *)param_1,extraout_ECX);
  return;
}


