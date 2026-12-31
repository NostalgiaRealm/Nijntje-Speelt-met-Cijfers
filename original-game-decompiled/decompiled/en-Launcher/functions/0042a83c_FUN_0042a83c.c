
/* ==== FUN_0042a83c @ 0042a83c ==== 
 * signature: undefined __register FUN_0042a83c(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0042a83c-0042a856
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042a83c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  
  bVar1 = _DAT_00484a38 == 0;
  _DAT_00484a38 = _DAT_00484a38 + -1;
  if (bVar1) {
    DAT_00484a44 = FUN_00429dcc((int *)&PTR_FUN_00429da8,'\x01',param_3);
  }
  return;
}


