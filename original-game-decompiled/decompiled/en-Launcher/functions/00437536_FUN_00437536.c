
/* ==== FUN_00437536 @ 00437536 ==== 
 * signature: undefined __register FUN_00437536(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 00437536-00437561
 */

void FUN_00437536(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(short *)(param_1 + 0x10a) != 0) {
    (**(code **)(param_1 + 0x108))(*(undefined4 *)(param_1 + 0x10c),param_1,param_2,param_4,param_3)
    ;
  }
  return;
}


