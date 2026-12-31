
/* ==== FUN_004390c3 @ 004390c3 ==== 
 * signature: undefined __register FUN_004390c3(int param_1, undefined4 * param_2, undefined4 param_3)
 * body: 004390c3-004390c3
 */

void FUN_004390c3(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uStack_14 = *param_2;
  uStack_10 = param_2[1];
  if (*(short *)(param_1 + 0x132) != 0) {
    (**(code **)(param_1 + 0x130))(*(undefined4 *)(param_1 + 0x134),param_1,&uStack_14,param_3);
  }
  return;
}


