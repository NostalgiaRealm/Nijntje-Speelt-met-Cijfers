
/* ==== FUN_0045a530 @ 0045a530 ==== 
 * signature: undefined __register FUN_0045a530(int * param_1)
 * body: 0045a530-0045a6f6
 */

void FUN_0045a530(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((0xffdc < param_1[8]) || (0xffdc < param_1[7])) {
    iVar2 = *param_1;
    *(undefined4 *)(iVar2 + 0x14) = 0x29;
    *(undefined4 *)(iVar2 + 0x18) = 0xffdc;
    (**(code **)*param_1)();
  }
  if (param_1[0x35] != 8) {
    iVar2 = *param_1;
    *(undefined4 *)(iVar2 + 0x14) = 0xf;
    *(int *)(iVar2 + 0x18) = param_1[0x35];
    (**(code **)*param_1)();
  }
  if (10 < param_1[9]) {
    iVar2 = *param_1;
    *(undefined4 *)(iVar2 + 0x14) = 0x1a;
    *(int *)(iVar2 + 0x18) = param_1[9];
    *(undefined4 *)(iVar2 + 0x1c) = 10;
    (**(code **)*param_1)();
  }
  param_1[0x4d] = 1;
  param_1[0x4e] = 1;
  iVar2 = param_1[0x36];
  for (iVar3 = 0; iVar3 < param_1[9]; iVar3 = iVar3 + 1) {
    if ((((*(int *)(iVar2 + 8) < 1) || (4 < *(int *)(iVar2 + 8))) || (*(int *)(iVar2 + 0xc) < 1)) ||
       (4 < *(int *)(iVar2 + 0xc))) {
      *(undefined4 *)(*param_1 + 0x14) = 0x12;
      (**(code **)*param_1)();
    }
    if (*(int *)(iVar2 + 8) < param_1[0x4d]) {
      iVar1 = param_1[0x4d];
    }
    else {
      iVar1 = *(int *)(iVar2 + 8);
    }
    param_1[0x4d] = iVar1;
    if (*(int *)(iVar2 + 0xc) < param_1[0x4e]) {
      iVar1 = param_1[0x4e];
    }
    else {
      iVar1 = *(int *)(iVar2 + 0xc);
    }
    param_1[0x4e] = iVar1;
    iVar2 = iVar2 + 0x54;
  }
  param_1[0x4f] = 8;
  iVar2 = param_1[0x36];
  for (iVar3 = 0; iVar3 < param_1[9]; iVar3 = iVar3 + 1) {
    *(undefined4 *)(iVar2 + 0x24) = 8;
    iVar1 = FUN_00464b00(param_1[7] * *(int *)(iVar2 + 8),param_1[0x4d] << 3);
    *(int *)(iVar2 + 0x1c) = iVar1;
    iVar1 = FUN_00464b00(param_1[8] * *(int *)(iVar2 + 0xc),param_1[0x4e] << 3);
    *(int *)(iVar2 + 0x20) = iVar1;
    iVar1 = FUN_00464b00(param_1[7] * *(int *)(iVar2 + 8),param_1[0x4d]);
    *(int *)(iVar2 + 0x28) = iVar1;
    iVar1 = FUN_00464b00(param_1[8] * *(int *)(iVar2 + 0xc),param_1[0x4e]);
    *(int *)(iVar2 + 0x2c) = iVar1;
    *(undefined4 *)(iVar2 + 0x30) = 1;
    *(undefined4 *)(iVar2 + 0x4c) = 0;
    iVar2 = iVar2 + 0x54;
  }
  iVar2 = FUN_00464b00(param_1[8],param_1[0x4e] << 3);
  param_1[0x50] = iVar2;
  if ((param_1[0x52] < param_1[9]) || (param_1[0x37] != 0)) {
    *(undefined4 *)(param_1[0x6d] + 0x10) = 1;
  }
  else {
    *(undefined4 *)(param_1[0x6d] + 0x10) = 0;
  }
  return;
}


