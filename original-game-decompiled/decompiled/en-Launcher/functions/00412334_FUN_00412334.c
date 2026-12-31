
/* ==== FUN_00412334 @ 00412334 ==== 
 * signature: undefined __register FUN_00412334(undefined2 * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00412334-00412393
 */

void FUN_00412334(undefined2 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  DWORD DVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  _union_2683 local_1c;
  
  VariantInit((VARIANTARG *)&local_1c.n2);
  local_1c.n2.vt = 5;
  local_1c._8_4_ = param_4;
  local_1c._12_4_ = param_5;
  DVar1 = (**(code **)PTR_DAT_00483b04)();
  FUN_0040f4b0(DVar1,CONCAT22(extraout_var_00,*param_1),CONCAT22(extraout_var,6));
  return;
}


