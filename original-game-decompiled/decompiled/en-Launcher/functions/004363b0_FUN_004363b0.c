
/* ==== FUN_004363b0 @ 004363b0 ==== 
 * signature: undefined __register FUN_004363b0(int * param_1, undefined4 param_2)
 * body: 004363b0-004363d2
 */

void FUN_004363b0(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x84))(param_1,param_2,param_1[0x11],param_1[0x13],param_1[0x12]);
  *(byte *)(param_1 + 0x26) = *(byte *)(param_1 + 0x26) | 1;
  return;
}


