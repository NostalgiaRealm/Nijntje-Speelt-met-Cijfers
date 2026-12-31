
/* ==== FUN_0041b77c @ 0041b77c ==== 
 * signature: undefined __register FUN_0041b77c(int param_1, undefined4 param_2, uint param_3)
 * body: 0041b77c-0041b7be
 */

void FUN_0041b77c(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 local_14 [4];
  
  uVar1 = FUN_0041c7b0(param_1,param_2,param_3);
  if ((char)uVar1 == '\x11') {
    FUN_0041ad74(param_1,local_14,8);
  }
  else {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    FUN_0041b92c(param_1,extraout_EDX,extraout_ECX);
  }
  return;
}


