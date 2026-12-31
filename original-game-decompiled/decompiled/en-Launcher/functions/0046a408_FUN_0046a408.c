
/* ==== FUN_0046a408 @ 0046a408 ==== 
 * signature: undefined __register FUN_0046a408(int * param_1, int param_2)
 * body: 0046a408-0046a594
 */

void FUN_0046a408(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int local_20;
  int *local_18;
  undefined4 *local_14;
  
  iVar1 = param_1[0x5a];
  if (param_2 == 0) {
    *(code **)(iVar1 + 4) = FUN_0046aa98;
    *(code **)(iVar1 + 8) = FUN_0046aba8;
  }
  else {
    *(code **)(iVar1 + 4) = FUN_0046acf4;
    *(code **)(iVar1 + 8) = FUN_0046af8c;
  }
  local_14 = (undefined4 *)(iVar1 + 0x14);
  local_18 = param_1 + 0x3d;
  for (local_20 = 0; local_20 < param_1[0x3c]; local_20 = local_20 + 1) {
    iVar2 = *(int *)(*local_18 + 0x14);
    iVar3 = *(int *)(*local_18 + 0x18);
    if (param_2 == 0) {
      FUN_0046a598(param_1,1,iVar2,(int *)(iVar1 + 0x2c + iVar2 * 4));
      FUN_0046a598(param_1,0,iVar3,(int *)(iVar3 * 4 + iVar1 + 0x3c));
    }
    else {
      if ((iVar2 < 0) || (3 < iVar2)) {
        iVar4 = *param_1;
        *(undefined4 *)(iVar4 + 0x14) = 0x32;
        *(int *)(iVar4 + 0x18) = iVar2;
        (**(code **)*param_1)();
      }
      if ((iVar3 < 0) || (3 < iVar3)) {
        iVar4 = *param_1;
        *(undefined4 *)(iVar4 + 0x14) = 0x32;
        *(int *)(iVar4 + 0x18) = iVar3;
        (**(code **)*param_1)();
      }
      if (*(int *)(iVar1 + 0x4c + iVar2 * 4) == 0) {
        uVar5 = (**(code **)param_1[1])(param_1,1,0x404);
        *(undefined4 *)(iVar1 + 0x4c + iVar2 * 4) = uVar5;
      }
      FUN_00457f08();
      if (*(int *)(iVar1 + 0x5c + iVar3 * 4) == 0) {
        uVar5 = (**(code **)param_1[1])(param_1,1,0x404);
        *(undefined4 *)(iVar1 + 0x5c + iVar3 * 4) = uVar5;
      }
      FUN_00457f08();
    }
    *local_14 = 0;
    local_14 = local_14 + 1;
    local_18 = local_18 + 1;
  }
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  *(int *)(iVar1 + 0x24) = param_1[0x31];
  *(undefined4 *)(iVar1 + 0x28) = 0;
  return;
}


