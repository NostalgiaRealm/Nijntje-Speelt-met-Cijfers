
/* ==== FUN_004613f0 @ 004613f0 ==== 
 * signature: undefined __register FUN_004613f0(int param_1, int param_2)
 * body: 004613f0-00461480
 */

void FUN_004613f0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x1c);
  *(undefined4 **)(param_1 + 0x1b0) = puVar1;
  *puVar1 = FUN_00461190;
  puVar1[2] = 0;
  puVar1[3] = 0;
  if (*(int *)(param_1 + 0x54) != 0) {
    iVar3 = *(int *)(param_1 + 0x138);
    puVar1[4] = iVar3;
    if (param_2 == 0) {
      uVar4 = (**(code **)(*(int *)(param_1 + 4) + 8))
                        (param_1,1,*(int *)(param_1 + 0x70) * *(int *)(param_1 + 0x78),puVar1[4]);
      puVar1[3] = uVar4;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x70) * *(int *)(param_1 + 0x78);
      iVar3 = FUN_00464b10(*(int *)(param_1 + 0x74),iVar3);
      uVar4 = (**(code **)(*(int *)(param_1 + 4) + 0x10))(param_1,1,0,puVar1[4],iVar3,iVar2);
      puVar1[2] = uVar4;
    }
  }
  return;
}


