
/* ==== FUN_0045afe8 @ 0045afe8 ==== 
 * signature: undefined __register FUN_0045afe8(int * param_1)
 * body: 0045afe8-0045b1d3
 */

void FUN_0045afe8(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1[5] != 0xca) {
    iVar1 = *param_1;
    *(undefined4 *)(iVar1 + 0x14) = 0x14;
    *(int *)(iVar1 + 0x18) = param_1[5];
    (**(code **)*param_1)();
  }
  if ((uint)param_1[0xd] < (uint)(param_1[0xc] << 3)) {
    if ((uint)param_1[0xd] < (uint)(param_1[0xc] << 2)) {
      if ((uint)param_1[0xd] < (uint)(param_1[0xc] * 2)) {
        param_1[0x1c] = param_1[7];
        param_1[0x1d] = param_1[8];
        param_1[0x4f] = 8;
      }
      else {
        iVar1 = FUN_00464b00(param_1[7],2);
        param_1[0x1c] = iVar1;
        iVar1 = FUN_00464b00(param_1[8],2);
        param_1[0x1d] = iVar1;
        param_1[0x4f] = 4;
      }
    }
    else {
      iVar1 = FUN_00464b00(param_1[7],4);
      param_1[0x1c] = iVar1;
      iVar1 = FUN_00464b00(param_1[8],4);
      param_1[0x1d] = iVar1;
      param_1[0x4f] = 2;
    }
  }
  else {
    iVar1 = FUN_00464b00(param_1[7],8);
    param_1[0x1c] = iVar1;
    iVar1 = FUN_00464b00(param_1[8],8);
    param_1[0x1d] = iVar1;
    param_1[0x4f] = 1;
  }
  iVar1 = param_1[0x36];
  for (iVar3 = 0; iVar3 < param_1[9]; iVar3 = iVar3 + 1) {
    for (iVar2 = param_1[0x4f];
        ((iVar2 < 8 && (*(int *)(iVar1 + 8) * iVar2 * 2 <= param_1[0x4d] * param_1[0x4f])) &&
        (*(int *)(iVar1 + 0xc) * iVar2 * 2 <= param_1[0x4e] * param_1[0x4f])); iVar2 = iVar2 * 2) {
    }
    *(int *)(iVar1 + 0x24) = iVar2;
    iVar1 = iVar1 + 0x54;
  }
  iVar1 = param_1[0x36];
  for (iVar3 = 0; iVar3 < param_1[9]; iVar3 = iVar3 + 1) {
    iVar2 = FUN_00464b00(*(int *)(iVar1 + 8) * *(int *)(iVar1 + 0x24) * param_1[7],
                         param_1[0x4d] << 3);
    *(int *)(iVar1 + 0x28) = iVar2;
    iVar2 = FUN_00464b00(*(int *)(iVar1 + 0xc) * *(int *)(iVar1 + 0x24) * param_1[8],
                         param_1[0x4e] << 3);
    *(int *)(iVar1 + 0x2c) = iVar2;
    iVar1 = iVar1 + 0x54;
  }
  iVar1 = param_1[0xb];
  if (iVar1 == 1) {
    param_1[0x1e] = 1;
  }
  else if (iVar1 - 2U < 2) {
    param_1[0x1e] = 3;
  }
  else if (iVar1 - 4U < 2) {
    param_1[0x1e] = 4;
  }
  else {
    param_1[0x1e] = param_1[9];
  }
  if (param_1[0x15] == 0) {
    iVar1 = param_1[0x1e];
  }
  else {
    iVar1 = 1;
  }
  param_1[0x1f] = iVar1;
  iVar1 = FUN_0045af58((int)param_1);
  if (iVar1 == 0) {
    param_1[0x20] = 1;
  }
  else {
    param_1[0x20] = param_1[0x4e];
  }
  return;
}


