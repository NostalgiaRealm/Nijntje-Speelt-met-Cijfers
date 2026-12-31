
/* ==== FUN_004384a4 @ 004384a4 ==== 
 * signature: undefined __register FUN_004384a4(int param_1, undefined1 param_2, undefined4 param_3, undefined4 param_4)
 * body: 004384a4-004384d3
 */

void FUN_004384a4(int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(short *)(param_1 + 0xda) != 0) {
    (**(code **)(param_1 + 0xd8))(*(undefined4 *)(param_1 + 0xdc),param_1,param_2,param_4,param_3);
  }
  return;
}


