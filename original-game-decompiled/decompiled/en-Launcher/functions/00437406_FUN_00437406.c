
/* ==== FUN_00437406 @ 00437406 ==== 
 * signature: undefined __register FUN_00437406(int param_1, undefined4 param_2)
 * body: 00437406-00437426
 */

void FUN_00437406(int param_1,undefined4 param_2)

{
  if (*(short *)(param_1 + 0x112) != 0) {
    (**(code **)(param_1 + 0x110))(*(undefined4 *)(param_1 + 0x114),param_1,param_2);
  }
  return;
}


