
/* ==== FUN_00437562 @ 00437562 ==== 
 * signature: undefined __register FUN_00437562(int param_1, undefined4 param_2)
 * body: 00437562-00437582
 */

void FUN_00437562(int param_1,undefined4 param_2)

{
  if (*(short *)(param_1 + 0x102) != 0) {
    (**(code **)(param_1 + 0x100))(*(undefined4 *)(param_1 + 0x104),param_1,param_2);
  }
  return;
}


