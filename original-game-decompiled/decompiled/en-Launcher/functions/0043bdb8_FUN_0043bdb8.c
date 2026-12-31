
/* ==== FUN_0043bdb8 @ 0043bdb8 ==== 
 * signature: undefined __register FUN_0043bdb8(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined4 param_6)
 * body: 0043bdb8-0043bde9
 */

void FUN_0043bdb8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5,undefined4 param_6)

{
  if (*(short *)(param_1 + 0x1ba) != 0) {
    (**(code **)(param_1 + 0x1b8))
              (*(undefined4 *)(param_1 + 0x1bc),param_1,param_2,param_4,param_5,param_6,param_3);
  }
  return;
}


