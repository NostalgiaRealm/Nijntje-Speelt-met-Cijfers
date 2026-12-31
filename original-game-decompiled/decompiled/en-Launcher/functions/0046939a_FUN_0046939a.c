
/* ==== FUN_0046939a @ 0046939a ==== 
 * signature: undefined __register FUN_0046939a(int * param_1, int param_2)
 * body: 0046939a-0046939b
 */

void FUN_0046939a(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iStack_1c;
  int *piStack_18;
  undefined4 *puStack_14;
  
  iVar1 = param_1[0x5a];
  *(int **)(iVar1 + 0x20) = param_1;
  *(int *)(iVar1 + 0xc) = param_2;
  uVar4 = (uint)(param_1[0x4e] == 0);
  if (param_1[0x50] == 0) {
    if (uVar4 == 0) {
      *(code **)(iVar1 + 4) = FUN_00469880;
    }
    else {
      *(code **)(iVar1 + 4) = FUN_0046974c;
    }
  }
  else if (uVar4 == 0) {
    *(code **)(iVar1 + 4) = FUN_00469ad4;
    if (*(int *)(iVar1 + 0x40) == 0) {
      uVar3 = (**(code **)param_1[1])(param_1,1,1000);
      *(undefined4 *)(iVar1 + 0x40) = uVar3;
    }
  }
  else {
    *(code **)(iVar1 + 4) = FUN_00469a2c;
  }
  if (param_2 == 0) {
    *(code **)(iVar1 + 8) = FUN_00469d30;
  }
  else {
    *(code **)(iVar1 + 8) = FUN_00469d6c;
  }
  iStack_1c = 0;
  puStack_14 = (undefined4 *)(iVar1 + 0x24);
  piStack_18 = param_1 + 0x3d;
  do {
    if (param_1[0x3c] <= iStack_1c) {
      *(undefined4 *)(iVar1 + 0x38) = 0;
      *(undefined4 *)(iVar1 + 0x3c) = 0;
      *(undefined4 *)(iVar1 + 0x18) = 0;
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      *(int *)(iVar1 + 0x44) = param_1[0x31];
      *(undefined4 *)(iVar1 + 0x48) = 0;
      return;
    }
    iVar5 = *piStack_18;
    *puStack_14 = 0;
    if (uVar4 == 0) {
      iVar5 = *(int *)(iVar5 + 0x18);
      *(int *)(iVar1 + 0x34) = iVar5;
LAB_00469476:
      if (param_2 == 0) {
        FUN_0046a598(param_1,uVar4,iVar5,(int *)(iVar1 + 0x4c + iVar5 * 4));
      }
      else {
        if ((iVar5 < 0) || (3 < iVar5)) {
          iVar2 = *param_1;
          *(undefined4 *)(iVar2 + 0x14) = 0x32;
          *(int *)(iVar2 + 0x18) = iVar5;
          (**(code **)*param_1)();
        }
        if (*(int *)(iVar1 + 0x5c + iVar5 * 4) == 0) {
          uVar3 = (**(code **)param_1[1])(param_1,1,0x404);
          *(undefined4 *)(iVar1 + 0x5c + iVar5 * 4) = uVar3;
        }
        FUN_00457f08();
      }
    }
    else if (param_1[0x50] == 0) {
      iVar5 = *(int *)(iVar5 + 0x14);
      goto LAB_00469476;
    }
    iStack_1c = iStack_1c + 1;
    puStack_14 = puStack_14 + 1;
    piStack_18 = piStack_18 + 1;
  } while( true );
}


