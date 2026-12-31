
/* ==== FUN_0046107c @ 0046107c ==== 
 * signature: undefined __register FUN_0046107c(int param_1, int param_2)
 * body: 0046107c-0046118c
 */

void FUN_0046107c(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x74);
  *(undefined4 **)(param_1 + 0x1ac) = puVar1;
  *puVar1 = FUN_0046014c;
  puVar1[2] = FUN_0046015c;
  puVar1[0x1c] = 0;
  if (param_2 == 0) {
    iVar2 = (**(code **)(*(int *)(param_1 + 4) + 4))(param_1,1,0x500);
    piVar5 = puVar1 + 8;
    iVar6 = 0;
    do {
      iVar3 = iVar6 + 1;
      *piVar5 = iVar6 * 0x80 + iVar2;
      piVar5 = piVar5 + 1;
      iVar6 = iVar3;
    } while (iVar3 < 10);
    puVar1[1] = FUN_004603d8;
    puVar1[3] = FUN_00460198;
    puVar1[4] = 0;
  }
  else {
    iStack_1c = 0;
    iVar6 = *(int *)(param_1 + 0xd8);
    puStack_14 = puVar1 + 0x12;
    for (; iStack_1c < *(int *)(param_1 + 0x24); iStack_1c = iStack_1c + 1) {
      iStack_18 = *(int *)(iVar6 + 0xc);
      if (*(int *)(param_1 + 0xdc) != 0) {
        iStack_18 = iStack_18 * 3;
      }
      iVar2 = FUN_00464b10(*(int *)(iVar6 + 0x1c),*(int *)(iVar6 + 8));
      iVar3 = FUN_00464b10(*(int *)(iVar6 + 0x20),*(int *)(iVar6 + 0xc));
      uVar4 = (**(code **)(*(int *)(param_1 + 4) + 0x14))(param_1,1,1,iStack_18,iVar3,iVar2);
      *puStack_14 = uVar4;
      puStack_14 = puStack_14 + 1;
      iVar6 = iVar6 + 0x54;
    }
    puVar1[1] = FUN_004603dc;
    puVar1[3] = FUN_004605cc;
    puVar1[4] = puVar1 + 0x12;
  }
  return;
}


