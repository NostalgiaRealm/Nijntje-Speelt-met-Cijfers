
/* ==== FUN_0045f7e9 @ 0045f7e9 ==== 
 * signature: undefined __register FUN_0045f7e9(int * param_1, int param_2)
 * body: 0045f7e9-0045f7eb
 */

void FUN_0045f7e9(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = param_1[0x73];
  uVar3 = *(undefined4 *)(iVar1 + 0x18);
  if (param_1[0x16] != 0) {
    param_1[0x16] = 2;
  }
  if (param_2 == 0) {
    if (param_1[0x16] == 2) {
      *(code **)(iVar1 + 4) = FUN_0045f42c;
    }
    else {
      *(code **)(iVar1 + 4) = FUN_0045f360;
    }
    *(code **)(iVar1 + 8) = FUN_0045f7e8;
    iVar4 = param_1[0x21];
    if (iVar4 < 1) {
      iVar2 = *param_1;
      *(undefined4 *)(iVar2 + 0x14) = 0x38;
      *(undefined4 *)(iVar2 + 0x18) = 1;
      (**(code **)*param_1)();
    }
    if (0x100 < iVar4) {
      iVar4 = *param_1;
      *(undefined4 *)(iVar4 + 0x14) = 0x39;
      *(undefined4 *)(iVar4 + 0x18) = 0x100;
      (**(code **)*param_1)();
    }
    if (param_1[0x16] == 2) {
      if (*(int *)(iVar1 + 0x20) == 0) {
        uVar3 = (**(code **)(param_1[1] + 4))(param_1,1,param_1[0x1c] * 6 + 0xc,uVar3);
        *(undefined4 *)(iVar1 + 0x20) = uVar3;
      }
      FUN_00464b84();
      if (*(int *)(iVar1 + 0x28) == 0) {
        FUN_0045f730((int)param_1);
      }
      *(undefined4 *)(iVar1 + 0x24) = 0;
    }
  }
  else {
    *(code **)(iVar1 + 4) = FUN_0045e728;
    *(code **)(iVar1 + 8) = FUN_0045f7c4;
    *(undefined4 *)(iVar1 + 0x1c) = 1;
  }
  if (*(int *)(iVar1 + 0x1c) != 0) {
    iVar4 = 0;
    do {
      FUN_00464b84();
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0x20);
    *(undefined4 *)(iVar1 + 0x1c) = 0;
  }
  return;
}


