
/* ==== FUN_0041df68 @ 0041df68 ==== 
 * signature: undefined4 __register FUN_0041df68(int param_1)
 * body: 0041df68-0041df81
 */

undefined4 FUN_0041df68(int param_1)

{
  undefined4 uVar1;
  
  if (*(short *)(param_1 + 0x4a) != 0) {
    uVar1 = (**(code **)(param_1 + 0x48))(*(undefined4 *)(param_1 + 0x4c),param_1);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return 0;
}


