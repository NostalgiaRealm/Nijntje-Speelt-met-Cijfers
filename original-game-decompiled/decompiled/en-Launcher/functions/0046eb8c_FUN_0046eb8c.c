
/* ==== FUN_0046eb8c @ 0046eb8c ==== 
 * signature: undefined __register FUN_0046eb8c(int * param_1, int param_2)
 * body: 0046eb8c-0046ec07
 */

void FUN_0046eb8c(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_ECX;
  
  piVar1 = (int *)FUN_00470ef4((int)param_1,param_2);
  FUN_0047219c((int)piVar1,'\0');
  while( true ) {
    iVar2 = FUN_00470eec((int)piVar1);
    if (iVar2 < 1) break;
    FUN_0046eb8c(piVar1,0);
  }
  iVar2 = param_1[0x19];
  if ((iVar2 != 0) && (*(short *)(iVar2 + 0x26a) != 0)) {
    (**(code **)(iVar2 + 0x268))(*(undefined4 *)(iVar2 + 0x26c),iVar2,piVar1);
  }
  FUN_00417900((int *)param_1[3],param_2);
  FUN_00403478(piVar1);
  if (param_1[0x19] != 0) {
    FUN_0046e5c8(param_1[0x19],param_1,extraout_ECX);
  }
  return;
}


