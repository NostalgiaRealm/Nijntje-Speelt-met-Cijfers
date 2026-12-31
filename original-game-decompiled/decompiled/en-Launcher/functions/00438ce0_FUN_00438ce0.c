
/* ==== FUN_00438ce0 @ 00438ce0 ==== 
 * signature: undefined __register FUN_00438ce0(int * param_1)
 * body: 00438ce0-00438d15
 */

void FUN_00438ce0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  
  FUN_0041d9c4((int)param_1);
  iVar1 = (**(code **)(*param_1 + 0x3c))();
  if (iVar1 != 0) {
    uVar2 = (**(code **)(*param_1 + 0x3c))();
    FUN_00403674(param_1,uVar2,CONCAT31((int3)((uint)extraout_ECX >> 8),1));
  }
  FUN_00436294((int)param_1);
  return;
}


