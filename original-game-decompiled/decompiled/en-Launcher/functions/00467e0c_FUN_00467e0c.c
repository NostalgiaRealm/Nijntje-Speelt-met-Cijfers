
/* ==== FUN_00467e0c @ 00467e0c ==== 
 * signature: undefined __register FUN_00467e0c(int param_1, int param_2)
 * body: 00467e0c-00467ed0
 */

void FUN_00467e0c(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iStack_14;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x68);
  *(undefined4 **)(param_1 + 0x154) = puVar1;
  *puVar1 = FUN_0046771c;
  if (param_2 == 0) {
    iVar2 = (**(code **)(*(int *)(param_1 + 4) + 4))(param_1,1,0x500);
    piVar5 = puVar1 + 6;
    iVar6 = 0;
    do {
      iVar3 = iVar6 + 1;
      *piVar5 = iVar6 * 0x80 + iVar2;
      piVar5 = piVar5 + 1;
      iVar6 = iVar3;
    } while (iVar3 < 10);
    puVar1[0x10] = 0;
  }
  else {
    iStack_14 = 0;
    iVar6 = *(int *)(param_1 + 0x40);
    puVar1 = puVar1 + 0x10;
    for (; iStack_14 < *(int *)(param_1 + 0x38); iStack_14 = iStack_14 + 1) {
      iVar2 = FUN_00464b10(*(int *)(iVar6 + 0x1c),*(int *)(iVar6 + 8));
      iVar3 = FUN_00464b10(*(int *)(iVar6 + 0x20),*(int *)(iVar6 + 0xc));
      uVar4 = (**(code **)(*(int *)(param_1 + 4) + 0x14))
                        (param_1,1,0,*(undefined4 *)(iVar6 + 0xc),iVar3,iVar2);
      *puVar1 = uVar4;
      puVar1 = puVar1 + 1;
      iVar6 = iVar6 + 0x54;
    }
  }
  return;
}


