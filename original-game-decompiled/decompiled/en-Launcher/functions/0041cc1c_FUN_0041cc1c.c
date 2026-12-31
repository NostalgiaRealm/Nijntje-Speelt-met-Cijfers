
/* ==== FUN_0041cc1c @ 0041cc1c ==== 
 * signature: undefined __register FUN_0041cc1c(int param_1, int * param_2, undefined4 * param_3)
 * body: 0041cc1c-0041cc43
 */

void FUN_0041cc1c(int param_1,int *param_2,undefined4 *param_3)

{
  if (*(short *)(param_1 + 0x42) != 0) {
    (**(code **)(param_1 + 0x40))(*(undefined4 *)(param_1 + 0x44),param_1,param_2,param_3);
  }
  (**(code **)(*param_2 + 0x18))(param_2,*param_3);
  return;
}


