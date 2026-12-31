
/* ==== FUN_0045b270 @ 0045b270 ==== 
 * signature: undefined __register FUN_0045b270(int * param_1)
 * body: 0045b270-0045b483
 */

/* WARNING: Removing unreachable block (ram,0x0045b294) */

void FUN_0045b270(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int extraout_EDX;
  int iVar4;
  int extraout_EDX_00;
  
  iVar1 = param_1[0x69];
  FUN_0045afe8(param_1);
  FUN_0045b1d4((int)param_1);
  *(undefined4 *)(iVar1 + 0xc) = 0;
  uVar3 = FUN_0045af58((int)param_1);
  *(undefined4 *)(iVar1 + 0x10) = uVar3;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  if ((param_1[0x15] == 0) || (param_1[0x10] == 0)) {
    param_1[0x19] = 0;
    param_1[0x1a] = 0;
    param_1[0x1b] = 0;
  }
  iVar4 = 0;
  uVar3 = 0;
  if (param_1[0x15] != 0) {
    if (param_1[0x11] != 0) {
      *(undefined4 *)(*param_1 + 0x14) = 0x2f;
      (**(code **)*param_1)();
      uVar3 = extraout_ECX;
      iVar4 = extraout_EDX;
    }
    if (param_1[0x1e] == 3) {
      if (param_1[0x22] == 0) {
        if (param_1[0x17] == 0) {
          param_1[0x19] = 1;
        }
        else {
          param_1[0x1b] = 1;
        }
      }
      else {
        param_1[0x1a] = 1;
      }
    }
    else {
      param_1[0x19] = 1;
      uVar3 = 0;
      param_1[0x1a] = 0;
      param_1[0x1b] = 0;
      iVar4 = 0;
      param_1[0x22] = 0;
    }
    if (param_1[0x19] != 0) {
      FUN_0045e694(param_1);
      iVar4 = param_1[0x73];
      *(int *)(iVar1 + 0x14) = iVar4;
      uVar3 = extraout_ECX_00;
    }
    if ((param_1[0x1b] != 0) || (param_1[0x1a] != 0)) {
      FUN_0045f908(param_1);
      iVar4 = param_1[0x73];
      *(int *)(iVar1 + 0x18) = iVar4;
      uVar3 = extraout_ECX_01;
    }
  }
  if (param_1[0x11] == 0) {
    if (*(int *)(iVar1 + 0x10) == 0) {
      FUN_0045d914(param_1);
      FUN_00461c38(param_1);
    }
    else {
      FUN_0045d4b8((int)param_1);
    }
    FUN_004613f0((int)param_1,param_1[0x1b]);
    uVar3 = extraout_ECX_02;
    iVar4 = extraout_EDX_00;
  }
  FUN_004616d8((int)param_1,iVar4,uVar3);
  if (param_1[0x38] == 0) {
    if (param_1[0x37] == 0) {
      FUN_0045cf0c((int)param_1);
    }
    else {
      FUN_0045c34c((int)param_1);
    }
  }
  else {
    *(undefined4 *)(*param_1 + 0x14) = 1;
    (**(code **)*param_1)();
  }
  if ((*(int *)(param_1[0x6d] + 0x10) == 0) && (param_1[0x10] == 0)) {
    iVar4 = 0;
  }
  else {
    iVar4 = 1;
  }
  FUN_0046107c((int)param_1,iVar4);
  if (param_1[0x11] == 0) {
    FUN_00460020(param_1,0);
  }
  (**(code **)(param_1[1] + 0x18))();
  (**(code **)(param_1[0x6d] + 8))();
  if (((param_1[2] != 0) && (param_1[0x10] == 0)) && (*(int *)(param_1[0x6d] + 0x10) != 0)) {
    if (param_1[0x37] == 0) {
      iVar4 = param_1[9];
    }
    else {
      iVar4 = param_1[9] * 3 + 2;
    }
    iVar2 = param_1[2];
    *(undefined4 *)(iVar2 + 4) = 0;
    *(int *)(iVar2 + 8) = param_1[0x50] * iVar4;
    *(undefined4 *)(iVar2 + 0xc) = 0;
    if (param_1[0x1b] == 0) {
      uVar3 = 2;
    }
    else {
      uVar3 = 3;
    }
    *(undefined4 *)(param_1[2] + 0x10) = uVar3;
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  }
  return;
}


