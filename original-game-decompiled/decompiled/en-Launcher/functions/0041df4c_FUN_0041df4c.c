
/* ==== FUN_0041df4c @ 0041df4c ==== 
 * signature: undefined4 __register FUN_0041df4c(int param_1)
 * body: 0041df4c-0041df65
 */

undefined4 FUN_0041df4c(int param_1)

{
  undefined4 uVar1;
  
  if (*(short *)(param_1 + 0x42) != 0) {
    uVar1 = (**(code **)(param_1 + 0x40))(*(undefined4 *)(param_1 + 0x44),param_1);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return 0;
}


