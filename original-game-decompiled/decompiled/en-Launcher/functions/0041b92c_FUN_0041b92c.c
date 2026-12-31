
/* ==== FUN_0041b92c @ 0041b92c ==== 
 * signature: int __register FUN_0041b92c(int param_1, undefined4 param_2, uint param_3)
 * body: 0041b92c-0041b96d
 */

int FUN_0041b92c(int param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  int local_c [2];
  
  cVar1 = FUN_0041ad50(param_1,param_2,param_3);
  if (cVar1 == '\x13') {
    FUN_0041c7b0(param_1,extraout_EDX,extraout_ECX);
    FUN_0041ad74(param_1,local_c,8);
  }
  else {
    local_c[0] = FUN_0041b8c0(param_1,extraout_EDX,extraout_ECX);
  }
  return local_c[0];
}


