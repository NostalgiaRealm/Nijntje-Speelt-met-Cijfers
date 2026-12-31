
/* ==== FUN_0041b6a4 @ 0041b6a4 ==== 
 * signature: undefined __register FUN_0041b6a4(int param_1, undefined4 param_2, uint param_3)
 * body: 0041b6a4-0041b6e6
 */

void FUN_0041b6a4(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 local_18 [5];
  
  uVar1 = FUN_0041c7b0(param_1,param_2,param_3);
  if ((char)uVar1 == '\x05') {
    FUN_0041ad74(param_1,local_18,10);
  }
  else {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    FUN_0041b92c(param_1,extraout_EDX,extraout_ECX);
  }
  return;
}


