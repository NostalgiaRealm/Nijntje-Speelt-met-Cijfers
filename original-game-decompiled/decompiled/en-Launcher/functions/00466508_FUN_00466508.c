
/* ==== FUN_00466508 @ 00466508 ==== 
 * signature: undefined __register FUN_00466508(int * param_1)
 * body: 00466508-004666ca
 */

/* WARNING: Removing unreachable block (ram,0x00466568) */

void FUN_00466508(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((((param_1[8] == 0) || (param_1[7] == 0)) || (param_1[0xe] < 1)) || (param_1[9] < 1)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x20;
    (**(code **)*param_1)();
  }
  if ((0xffdc < param_1[8]) || (0xffdc < param_1[7])) {
    iVar2 = *param_1;
    *(undefined4 *)(iVar2 + 0x14) = 0x29;
    *(undefined4 *)(iVar2 + 0x18) = 0xffdc;
    (**(code **)*param_1)();
  }
  if (param_1[0xd] != 8) {
    iVar2 = *param_1;
    *(undefined4 *)(iVar2 + 0x14) = 0xf;
    *(int *)(iVar2 + 0x18) = param_1[0xd];
    (**(code **)*param_1)();
  }
  if (10 < param_1[0xe]) {
    iVar2 = *param_1;
    *(undefined4 *)(iVar2 + 0x14) = 0x1a;
    *(int *)(iVar2 + 0x18) = param_1[0xe];
    *(undefined4 *)(iVar2 + 0x1c) = 10;
    (**(code **)*param_1)();
  }
  param_1[0x39] = 1;
  param_1[0x3a] = 1;
  iVar2 = param_1[0x10];
  for (iVar3 = 0; iVar3 < param_1[0xe]; iVar3 = iVar3 + 1) {
    if (((*(int *)(iVar2 + 8) < 1) || (4 < *(int *)(iVar2 + 8))) ||
       ((*(int *)(iVar2 + 0xc) < 1 || (4 < *(int *)(iVar2 + 0xc))))) {
      *(undefined4 *)(*param_1 + 0x14) = 0x12;
      (**(code **)*param_1)();
    }
    if (*(int *)(iVar2 + 8) < param_1[0x39]) {
      iVar1 = param_1[0x39];
    }
    else {
      iVar1 = *(int *)(iVar2 + 8);
    }
    param_1[0x39] = iVar1;
    if (*(int *)(iVar2 + 0xc) < param_1[0x3a]) {
      iVar1 = param_1[0x3a];
    }
    else {
      iVar1 = *(int *)(iVar2 + 0xc);
    }
    param_1[0x3a] = iVar1;
    iVar2 = iVar2 + 0x54;
  }
  iVar2 = param_1[0x10];
  for (iVar3 = 0; iVar3 < param_1[0xe]; iVar3 = iVar3 + 1) {
    *(int *)(iVar2 + 4) = iVar3;
    *(undefined4 *)(iVar2 + 0x24) = 8;
    iVar1 = FUN_00464b00(param_1[7] * *(int *)(iVar2 + 8),param_1[0x39] << 3);
    *(int *)(iVar2 + 0x1c) = iVar1;
    iVar1 = FUN_00464b00(param_1[8] * *(int *)(iVar2 + 0xc),param_1[0x3a] << 3);
    *(int *)(iVar2 + 0x20) = iVar1;
    iVar1 = FUN_00464b00(param_1[7] * *(int *)(iVar2 + 8),param_1[0x39]);
    *(int *)(iVar2 + 0x28) = iVar1;
    iVar1 = FUN_00464b00(param_1[8] * *(int *)(iVar2 + 0xc),param_1[0x3a]);
    *(int *)(iVar2 + 0x2c) = iVar1;
    *(undefined4 *)(iVar2 + 0x30) = 1;
    iVar2 = iVar2 + 0x54;
  }
  iVar2 = FUN_00464b00(param_1[8],param_1[0x3a] << 3);
  param_1[0x3b] = iVar2;
  return;
}


