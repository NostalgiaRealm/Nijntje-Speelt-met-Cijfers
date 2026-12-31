
/* ==== FUN_00466298 @ 00466298 ==== 
 * signature: undefined __register FUN_00466298(int * param_1)
 * body: 00466298-0046636f
 */

void FUN_00466298(int *param_1)

{
  bool bVar1;
  char cVar2;
  undefined3 extraout_var;
  int iVar3;
  int iVar4;
  int local_14;
  
  local_14 = 0;
  iVar3 = param_1[0x10];
  for (iVar4 = 0; iVar4 < param_1[0xe]; iVar4 = iVar4 + 1) {
    cVar2 = FUN_00465d5c(param_1,*(int *)(iVar3 + 0x10));
    local_14 = local_14 + CONCAT31(extraout_var,cVar2);
    iVar3 = iVar3 + 0x54;
  }
  if (((param_1[0x2c] == 0) && (param_1[0x38] == 0)) && (param_1[0xd] == 8)) {
    bVar1 = true;
    iVar3 = param_1[0x10];
    for (iVar4 = 0; iVar4 < param_1[0xe]; iVar4 = iVar4 + 1) {
      if ((1 < *(int *)(iVar3 + 0x14)) || (1 < *(int *)(iVar3 + 0x18))) {
        bVar1 = false;
      }
      iVar3 = iVar3 + 0x54;
    }
    if ((local_14 != 0) && (bVar1)) {
      bVar1 = false;
      *(undefined4 *)(*param_1 + 0x14) = 0x4b;
      (**(code **)(*param_1 + 4))(param_1,0);
    }
  }
  else {
    bVar1 = false;
  }
  if (param_1[0x2c] == 0) {
    if (param_1[0x38] == 0) {
      if (bVar1) {
        FUN_00465f4c(param_1,0xc0);
      }
      else {
        FUN_00465f4c(param_1,0xc1);
      }
    }
    else {
      FUN_00465f4c(param_1,0xc2);
    }
  }
  else {
    FUN_00465f4c(param_1,0xc9);
  }
  return;
}


