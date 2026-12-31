
/* ==== FUN_00452320 @ 00452320 ==== 
 * signature: undefined __register FUN_00452320(int * param_1, int param_2, int param_3, int param_4)
 * body: 00452320-00452349
 */

void FUN_00452320(int *param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (*param_1 + param_3) - param_2;
  uVar2 = (int)uVar1 >> 0x1f;
  if ((int)((uVar1 ^ uVar2) - uVar2) < *(int *)(*(int *)(param_4 + -4) + 0x2e4)) {
    *param_1 = param_2 - param_3;
  }
  return;
}


