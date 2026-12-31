
/* ==== FUN_00461c38 @ 00461c38 ==== 
 * signature: undefined __register FUN_00461c38(int * param_1)
 * body: 00461c38-00461e4f
 */

void FUN_00461c38(int *param_1)

{
  bool bVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iStack_28;
  undefined4 *puStack_14;
  
  puVar3 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0xa0);
  param_1[0x71] = (int)puVar3;
  *puVar3 = FUN_00461754;
  puVar3[1] = FUN_0046176c;
  puVar3[2] = 0;
  if (param_1[0x4b] != 0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)();
  }
  if ((param_1[0x13] == 0) || (param_1[0x4f] < 2)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  iStack_28 = 0;
  iVar9 = param_1[0x36];
  puStack_14 = puVar3 + 0x23;
  piVar8 = puVar3 + 0x19;
  for (; iStack_28 < param_1[9]; iStack_28 = iStack_28 + 1) {
    iVar4 = (*(int *)(iVar9 + 8) * *(int *)(iVar9 + 0x24)) / param_1[0x4f];
    iVar5 = (*(int *)(iVar9 + 0xc) * *(int *)(iVar9 + 0x24)) / param_1[0x4f];
    iVar7 = param_1[0x4d];
    iVar6 = param_1[0x4e];
    *piVar8 = iVar5;
    bVar2 = true;
    if (*(int *)(iVar9 + 0x30) == 0) {
      piVar8[-0xc] = (int)FUN_00461878;
      bVar2 = false;
    }
    else if ((iVar4 == iVar7) && (iVar5 == iVar6)) {
      piVar8[-0xc] = (int)FUN_0046186c;
      bVar2 = false;
    }
    else if ((iVar4 * 2 == iVar7) && (iVar5 == iVar6)) {
      if ((bVar1) && (2 < *(uint *)(iVar9 + 0x28))) {
        piVar8[-0xc] = (int)FUN_00461a30;
      }
      else {
        piVar8[-0xc] = (int)FUN_00461944;
      }
    }
    else if ((iVar4 * 2 == iVar7) && (iVar5 * 2 == iVar6)) {
      if ((bVar1) && (2 < *(uint *)(iVar9 + 0x28))) {
        piVar8[-0xc] = (int)FUN_00461ae4;
        puVar3[2] = 1;
      }
      else {
        piVar8[-0xc] = (int)FUN_004619a0;
      }
    }
    else if ((iVar7 % iVar4 == 0) && (iVar6 % iVar5 == 0)) {
      piVar8[-0xc] = (int)FUN_00461888;
      *(char *)puStack_14 = (char)(iVar7 / iVar4);
      *(char *)((int)puStack_14 + 10) = (char)(iVar6 / iVar5);
    }
    else {
      *(undefined4 *)(*param_1 + 0x14) = 0x26;
      (**(code **)*param_1)();
    }
    if (bVar2) {
      iVar7 = param_1[0x4e];
      iVar6 = FUN_00464b10(param_1[0x1c],param_1[0x4d]);
      iVar7 = (**(code **)(param_1[1] + 8))(param_1,1,iVar6,iVar7);
      piVar8[-0x16] = iVar7;
    }
    piVar8 = piVar8 + 1;
    puStack_14 = (undefined4 *)((int)puStack_14 + 1);
    iVar9 = iVar9 + 0x54;
  }
  return;
}


