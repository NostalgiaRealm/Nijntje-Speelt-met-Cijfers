
/* ==== FUN_00469d6c @ 00469d6c ==== 
 * signature: undefined __register FUN_00469d6c(int * param_1)
 * body: 00469d6c-00469e29
 */

void FUN_00469d6c(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int local_24;
  int local_20 [4];
  
  iVar1 = param_1[0x5a];
  FUN_00469668(iVar1);
  iVar2 = param_1[0x4e];
  FUN_00457f08();
  local_24 = 0;
  piVar5 = param_1 + 0x3d;
  do {
    if (param_1[0x3c] <= local_24) {
      return;
    }
    if (iVar2 != 0) {
      iVar4 = *(int *)(*piVar5 + 0x18);
LAB_00469dd1:
      if (local_20[iVar4] == 0) {
        if (iVar2 != 0) {
          iVar3 = iVar4 + 0x19;
        }
        else {
          iVar3 = iVar4 + 0x15;
        }
        piVar6 = param_1 + iVar3;
        if (*piVar6 == 0) {
          iVar3 = FUN_00464c0c((int)param_1);
          *piVar6 = iVar3;
        }
        FUN_0046ada8(param_1,*piVar6,*(int **)(iVar1 + 0x5c + iVar4 * 4));
        local_20[iVar4] = 1;
      }
    }
    else if (param_1[0x50] == 0) {
      iVar4 = *(int *)(*piVar5 + 0x14);
      goto LAB_00469dd1;
    }
    local_24 = local_24 + 1;
    piVar5 = piVar5 + 1;
  } while( true );
}


