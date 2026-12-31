
/* ==== FUN_0042a839 @ 0042a839 ==== 
 * signature: int * __register FUN_0042a839(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0042a839-0042a83b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_0042a839(int *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  
  bVar1 = _DAT_00484a38 == 0;
  _DAT_00484a38 = _DAT_00484a38 + -1;
  if (bVar1) {
    param_1 = FUN_00429dcc((int *)&PTR_FUN_00429da8,'\x01',param_3);
    DAT_00484a44 = param_1;
  }
  return param_1;
}


