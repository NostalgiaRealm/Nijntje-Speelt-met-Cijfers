
/* ==== FUN_00464cf4 @ 00464cf4 ==== 
 * signature: undefined __register FUN_00464cf4(int param_1, undefined4 param_2)
 * body: 00464cf4-00464d30
 */

void FUN_00464cf4(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    uVar2 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,0,0x1c);
    *(undefined4 *)(param_1 + 0x18) = uVar2;
  }
  iVar1 = *(int *)(param_1 + 0x18);
  *(code **)(iVar1 + 8) = FUN_00464c24;
  *(code **)(iVar1 + 0xc) = FUN_00464c50;
  *(code **)(iVar1 + 0x10) = FUN_00464c98;
  *(undefined4 *)(iVar1 + 0x14) = param_2;
  return;
}


