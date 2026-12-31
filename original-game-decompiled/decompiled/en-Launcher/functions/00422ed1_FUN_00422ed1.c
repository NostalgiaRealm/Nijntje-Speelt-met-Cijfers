
/* ==== FUN_00422ed1 @ 00422ed1 ==== 
 * signature: undefined __register FUN_00422ed1(int param_1)
 * body: 00422ed1-00422ed3
 */

void FUN_00422ed1(int param_1)

{
  *(undefined1 *)(param_1 + 0x20) = 1;
  if (*(short *)(param_1 + 0x12) != 0) {
    (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x14),param_1);
  }
  return;
}


