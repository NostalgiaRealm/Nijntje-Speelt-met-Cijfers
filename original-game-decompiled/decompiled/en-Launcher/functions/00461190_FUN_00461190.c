
/* ==== FUN_00461190 @ 00461190 ==== 
 * signature: undefined __register FUN_00461190(int * param_1, int param_2)
 * body: 00461190-00461235
 */

void FUN_00461190(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1[0x6c];
  if (param_2 == 0) {
    if (param_1[0x15] == 0) {
      *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_1[0x71] + 4);
    }
    else {
      *(code **)(iVar1 + 4) = FUN_00461238;
      if (*(int *)(iVar1 + 0xc) == 0) {
        uVar2 = (**(code **)(param_1[1] + 0x1c))
                          (param_1,*(undefined4 *)(iVar1 + 8),0,1,*(undefined4 *)(iVar1 + 0x10));
        *(undefined4 *)(iVar1 + 0xc) = uVar2;
      }
    }
  }
  else if (param_2 == 2) {
    if (*(int *)(iVar1 + 8) == 0) {
      *(undefined4 *)(*param_1 + 0x14) = 4;
      (**(code **)*param_1)();
    }
    *(code **)(iVar1 + 4) = FUN_00461358;
  }
  else if (param_2 == 3) {
    if (*(int *)(iVar1 + 8) == 0) {
      *(undefined4 *)(*param_1 + 0x14) = 4;
      (**(code **)*param_1)();
    }
    *(code **)(iVar1 + 4) = FUN_004612b4;
  }
  else {
    *(undefined4 *)(*param_1 + 0x14) = 4;
    (**(code **)*param_1)();
  }
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  return;
}


