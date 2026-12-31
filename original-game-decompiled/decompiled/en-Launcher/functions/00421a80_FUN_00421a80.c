
/* ==== FUN_00421a80 @ 00421a80 ==== 
 * signature: undefined __register FUN_00421a80(int param_1)
 * body: 00421a80-00421a93
 */

void FUN_00421a80(int param_1)

{
  if (*(short *)(param_1 + 0x2a) != 0) {
    (**(code **)(param_1 + 0x28))(*(undefined4 *)(param_1 + 0x2c),param_1);
  }
  return;
}


