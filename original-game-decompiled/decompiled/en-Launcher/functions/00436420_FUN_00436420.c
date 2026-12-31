
/* ==== FUN_00436420 @ 00436420 ==== 
 * signature: undefined __register FUN_00436420(int * param_1, undefined4 param_2)
 * body: 00436420-00436442
 */

void FUN_00436420(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x84))(param_1,param_1[0x10],param_1[0x11],param_2,param_1[0x12]);
  *(byte *)(param_1 + 0x26) = *(byte *)(param_1 + 0x26) | 8;
  return;
}


