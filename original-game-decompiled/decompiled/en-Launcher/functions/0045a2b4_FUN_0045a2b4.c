
/* ==== FUN_0045a2b4 @ 0045a2b4 ==== 
 * signature: undefined __register FUN_0045a2b4(int * param_1, int param_2)
 * body: 0045a2b4-0045a3bf
 */

void FUN_0045a2b4(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar1 = param_1[1];
  if ((param_2 < 0) || (1 < param_2)) {
    iVar2 = *param_1;
    *(undefined4 *)(iVar2 + 0x14) = 0xe;
    *(int *)(iVar2 + 0x18) = param_2;
    (**(code **)*param_1)();
  }
  if (param_2 == 1) {
    for (iVar2 = *(int *)(iVar1 + 0x44); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x2c)) {
      if (*(int *)(iVar2 + 0x28) != 0) {
        *(undefined4 *)(iVar2 + 0x28) = 0;
        (**(code **)(iVar2 + 0x38))(param_1,iVar2 + 0x30);
      }
    }
    *(undefined4 *)(iVar1 + 0x44) = 0;
    for (iVar2 = *(int *)(iVar1 + 0x48); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x2c)) {
      if (*(int *)(iVar2 + 0x28) != 0) {
        *(undefined4 *)(iVar2 + 0x28) = 0;
        (**(code **)(iVar2 + 0x38))(param_1,iVar2 + 0x30);
      }
    }
    *(undefined4 *)(iVar1 + 0x48) = 0;
  }
  puVar3 = *(undefined4 **)(iVar1 + 0x3c + param_2 * 4);
  *(undefined4 *)(iVar1 + 0x3c + param_2 * 4) = 0;
  while (puVar3 != (undefined4 *)0x0) {
    iVar2 = puVar3[1];
    puVar4 = (undefined4 *)*puVar3;
    iVar5 = puVar3[2];
    FUN_0045a504();
    *(int *)(iVar1 + 0x4c) = *(int *)(iVar1 + 0x4c) - (iVar2 + iVar5 + 0xc);
    puVar3 = puVar4;
  }
  puVar3 = *(undefined4 **)(iVar1 + 0x34 + param_2 * 4);
  *(undefined4 *)(iVar1 + 0x34 + param_2 * 4) = 0;
  while (puVar3 != (undefined4 *)0x0) {
    iVar2 = puVar3[1];
    puVar4 = (undefined4 *)*puVar3;
    iVar5 = puVar3[2];
    FUN_0045a4f4();
    *(int *)(iVar1 + 0x4c) = *(int *)(iVar1 + 0x4c) - (iVar2 + iVar5 + 0xc);
    puVar3 = puVar4;
  }
  return;
}


