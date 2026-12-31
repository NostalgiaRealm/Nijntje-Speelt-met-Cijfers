
/* ==== FUN_00438ee4 @ 00438ee4 ==== 
 * signature: undefined __register FUN_00438ee4(int * param_1)
 * body: 00438ee4-00438f02
 */

void FUN_00438ee4(int *param_1)

{
  if ((*(byte *)(param_1 + 7) & 1) == 0) {
    (**(code **)(*param_1 + 0x84))(param_1,param_1[0x10],param_1[0x11],param_1[0x13],param_1[0x12]);
  }
  return;
}


