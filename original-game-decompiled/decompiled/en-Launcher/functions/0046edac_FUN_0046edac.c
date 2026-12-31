
/* ==== FUN_0046edac @ 0046edac ==== 
 * signature: undefined __register FUN_0046edac(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0046edac-0046ee1a
 */

void FUN_0046edac(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  int iVar3;
  int iVar4;
  undefined4 local_c;
  
  local_c = FUN_00470eec(*(int *)(param_4 + -8));
  if (-1 < local_c + -1) {
    iVar4 = 0;
    do {
      iVar1 = FUN_00470eec(*(int *)(param_4 + -8));
      if (-1 < iVar1 + -1) {
        iVar3 = 0;
        do {
          iVar2 = FUN_00470ef4(*(int *)(param_4 + -8),iVar3);
          if (iVar4 == *(int *)(iVar2 + 8)) {
            iVar2 = FUN_00470ef4(*(int *)(param_4 + -8),iVar3);
            FUN_00470bf0(iVar2,param_1,extraout_ECX);
          }
          iVar3 = iVar3 + 1;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
      iVar4 = iVar4 + 1;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return;
}


