
/* ==== FUN_00464abf @ 00464abf ==== 
 * signature: undefined __register FUN_00464abf(int * param_1, int param_2, undefined4 param_3)
 * body: 00464abf-00464afe
 */

void FUN_00464abf(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_2 == 0xfe) {
    *(undefined4 *)(param_1[0x6e] + 0x1c) = param_3;
    return;
  }
  if ((0xdf < param_2) && (param_2 < 0xf0)) {
    *(undefined4 *)(param_1[0x6e] + -0x360 + param_2 * 4) = param_3;
    return;
  }
  iVar1 = *param_1;
  *(undefined4 *)(iVar1 + 0x14) = 0x44;
  *(int *)(iVar1 + 0x18) = param_2;
  (**(code **)*param_1)();
  return;
}


