
/* ==== FUN_0046ac1c @ 0046ac1c ==== 
 * signature: undefined __register FUN_0046ac1c(int * param_1, short * param_2, int param_3, int * param_4, int param_5)
 * body: 0046ac1c-0046acf0
 */

void FUN_0046ac1c(int *param_1,short *param_2,int param_3,int *param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *local_18;
  int local_14;
  
  iVar2 = *param_2 - param_3;
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  iVar3 = 0;
  for (; iVar2 != 0; iVar2 = iVar2 >> 1) {
    iVar3 = iVar3 + 1;
  }
  if (0xb < iVar3) {
    *(undefined4 *)(*param_1 + 0x14) = 6;
    (**(code **)*param_1)();
  }
  piVar1 = (int *)(param_5 + iVar3 * 4);
  *piVar1 = *piVar1 + 1;
  iVar2 = 0;
  local_14 = 1;
  local_18 = &DAT_004831a4;
  do {
    iVar3 = (int)param_2[*local_18];
    if (iVar3 == 0) {
      iVar2 = iVar2 + 1;
    }
    else {
      for (; 0xf < iVar2; iVar2 = iVar2 + -0x10) {
        param_4[0xf0] = param_4[0xf0] + 1;
      }
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
      iVar4 = 1;
      while (iVar3 = iVar3 >> 1, iVar3 != 0) {
        iVar4 = iVar4 + 1;
      }
      if (10 < iVar4) {
        *(undefined4 *)(*param_1 + 0x14) = 6;
        (**(code **)*param_1)();
      }
      param_4[iVar4 + iVar2 * 0x10] = param_4[iVar4 + iVar2 * 0x10] + 1;
      iVar2 = 0;
    }
    local_14 = local_14 + 1;
    local_18 = local_18 + 1;
  } while (local_14 < 0x40);
  if (0 < iVar2) {
    *param_4 = *param_4 + 1;
  }
  return;
}


