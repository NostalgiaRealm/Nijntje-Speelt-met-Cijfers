
/* ==== FUN_0044f6f0 @ 0044f6f0 ==== 
 * signature: undefined __register FUN_0044f6f0(int param_1, int * param_2, int param_3)
 * body: 0044f6f0-0044f781
 */

void FUN_0044f6f0(int param_1,int *param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iVar6;
  int local_14;
  
  uVar2 = FUN_00403604(param_2,(int)&PTR_FUN_00432b24);
  if ((char)uVar2 == '\0') {
    iVar3 = FUN_0043a13c(param_1);
    local_14 = -1;
    iVar4 = FUN_0041db98(param_1);
    if (-1 < iVar4 + -1) {
      iVar6 = 0;
      do {
        piVar5 = (int *)FUN_0041db6c(param_1,iVar6);
        cVar1 = FUN_00403674(piVar5,extraout_EDX,extraout_ECX);
        if ((cVar1 == '\0') && (local_14 = local_14 + 1, local_14 == param_3 - iVar3)) {
          FUN_0041dba8((int)param_2,iVar6);
          return;
        }
        iVar6 = iVar6 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  else {
    FUN_0043d988(param_1,param_2,param_3);
  }
  return;
}


