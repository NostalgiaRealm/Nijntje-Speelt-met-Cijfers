
/* ==== FUN_004363d4 @ 004363d4 ==== 
 * signature: undefined __register FUN_004363d4(int * param_1, undefined4 param_2)
 * body: 004363d4-004363f8
 */

void FUN_004363d4(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x84))(param_1,param_1[0x10],param_2,param_1[0x13],param_1[0x12]);
  *(byte *)(param_1 + 0x26) = *(byte *)(param_1 + 0x26) | 2;
  return;
}


