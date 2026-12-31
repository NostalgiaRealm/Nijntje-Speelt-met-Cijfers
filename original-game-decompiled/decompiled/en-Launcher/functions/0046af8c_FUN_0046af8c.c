
/* ==== FUN_0046af8c @ 0046af8c ==== 
 * signature: undefined __register FUN_0046af8c(int * param_1)
 * body: 0046af8c-0046b060
 */

void FUN_0046af8c(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_38;
  int *local_34;
  int local_30 [4];
  int local_20 [4];
  
  iVar2 = param_1[0x5a];
  FUN_00457f08();
  FUN_00457f08();
  local_34 = param_1 + 0x3d;
  for (local_38 = 0; local_38 < param_1[0x3c]; local_38 = local_38 + 1) {
    iVar5 = *(int *)(*local_34 + 0x14);
    iVar3 = *(int *)(*local_34 + 0x18);
    if (local_30[iVar5] == 0) {
      piVar1 = param_1 + iVar5 + 0x15;
      if (*piVar1 == 0) {
        iVar4 = FUN_00464c0c((int)param_1);
        *piVar1 = iVar4;
      }
      FUN_0046ada8(param_1,*piVar1,*(int **)(iVar2 + 0x4c + iVar5 * 4));
      local_30[iVar5] = 1;
    }
    if (local_20[iVar3] == 0) {
      piVar1 = param_1 + iVar3 + 0x19;
      if (*piVar1 == 0) {
        iVar5 = FUN_00464c0c((int)param_1);
        *piVar1 = iVar5;
      }
      FUN_0046ada8(param_1,*piVar1,*(int **)(iVar2 + 0x5c + iVar3 * 4));
      local_20[iVar3] = 1;
    }
    local_34 = local_34 + 1;
  }
  return;
}


