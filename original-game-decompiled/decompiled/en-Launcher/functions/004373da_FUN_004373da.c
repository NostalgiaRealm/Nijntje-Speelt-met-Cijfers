
/* ==== FUN_004373da @ 004373da ==== 
 * signature: undefined __register FUN_004373da(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 004373da-00437405
 */

void FUN_004373da(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(short *)(param_1 + 0xea) != 0) {
    (**(code **)(param_1 + 0xe8))(*(undefined4 *)(param_1 + 0xec),param_1,param_2,param_4,param_3);
  }
  return;
}


