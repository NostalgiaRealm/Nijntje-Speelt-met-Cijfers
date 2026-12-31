
/* ==== FUN_0045d4b8 @ 0045d4b8 ==== 
 * signature: undefined __register FUN_0045d4b8(int param_1)
 * body: 0045d4b8-0045d534
 */

void FUN_0045d4b8(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x30);
  *(undefined4 **)(param_1 + 0x1c4) = puVar1;
  *puVar1 = FUN_0045d004;
  puVar1[2] = 0;
  puVar1[10] = *(int *)(param_1 + 0x70) * *(int *)(param_1 + 0x78);
  if (*(int *)(param_1 + 0x138) == 2) {
    puVar1[1] = FUN_0045d018;
    puVar1[3] = FUN_0045d280;
    uVar2 = (**(code **)(*(int *)(param_1 + 4) + 4))(param_1,1,puVar1[10]);
    puVar1[8] = uVar2;
  }
  else {
    puVar1[1] = FUN_0045d0d0;
    puVar1[3] = FUN_0045d108;
    puVar1[8] = 0;
  }
  FUN_0045cf4c(param_1);
  return;
}


