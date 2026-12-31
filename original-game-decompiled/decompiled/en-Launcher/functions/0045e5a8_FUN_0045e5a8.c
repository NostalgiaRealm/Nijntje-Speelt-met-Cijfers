
/* ==== FUN_0045e5a8 @ 0045e5a8 ==== 
 * signature: undefined __register FUN_0045e5a8(int * param_1)
 * body: 0045e5a8-0045e67e
 */

void FUN_0045e5a8(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[0x73];
  param_1[0x22] = *(int *)(iVar2 + 0x10);
  param_1[0x21] = *(int *)(iVar2 + 0x14);
  iVar1 = param_1[0x16];
  if (iVar1 == 0) {
    if (param_1[0x1e] == 3) {
      *(code **)(iVar2 + 4) = FUN_0045e0ec;
    }
    else {
      *(code **)(iVar2 + 4) = FUN_0045e04c;
    }
  }
  else if (iVar1 == 1) {
    if (param_1[0x1e] == 3) {
      *(code **)(iVar2 + 4) = FUN_0045e294;
    }
    else {
      *(code **)(iVar2 + 4) = FUN_0045e188;
    }
    *(undefined4 *)(iVar2 + 0x30) = 0;
    if (*(int *)(iVar2 + 0x1c) == 0) {
      FUN_0045ddd4((int)param_1);
    }
    if (*(int *)(iVar2 + 0x34) == 0) {
      FUN_0045dfe4((int)param_1);
    }
  }
  else if (iVar1 == 2) {
    *(code **)(iVar2 + 4) = FUN_0045e3ac;
    *(undefined4 *)(iVar2 + 0x54) = 0;
    if (*(int *)(iVar2 + 0x44) == 0) {
      FUN_0045e568((int)param_1);
    }
    for (iVar2 = 0; iVar2 < param_1[0x1e]; iVar2 = iVar2 + 1) {
      FUN_00464b84();
    }
  }
  else {
    *(undefined4 *)(*param_1 + 0x14) = 0x30;
    (**(code **)*param_1)();
  }
  return;
}


