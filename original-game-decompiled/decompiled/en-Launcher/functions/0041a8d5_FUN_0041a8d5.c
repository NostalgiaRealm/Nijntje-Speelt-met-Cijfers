
/* ==== FUN_0041a8d5 @ 0041a8d5 ==== 
 * signature: undefined __register FUN_0041a8d5(int param_1, undefined4 param_2, uint param_3)
 * body: 0041a8d5-0041a8d7
 */

void FUN_0041a8d5(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  
  uVar1 = FUN_0041c7b0(param_1,param_2,param_3);
  if ((char)param_2 != (char)uVar1) {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    FUN_0041c8c0(param_1,extraout_EDX,extraout_ECX);
    FUN_0041a84c();
  }
  return;
}


