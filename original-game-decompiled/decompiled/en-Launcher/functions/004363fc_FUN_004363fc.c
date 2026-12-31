
/* ==== FUN_004363fc @ 004363fc ==== 
 * signature: undefined __register FUN_004363fc(int * param_1, undefined4 param_2)
 * body: 004363fc-0043641e
 */

void FUN_004363fc(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x84))(param_1,param_1[0x10],param_1[0x11],param_1[0x13],param_2);
  *(byte *)(param_1 + 0x26) = *(byte *)(param_1 + 0x26) | 4;
  return;
}


