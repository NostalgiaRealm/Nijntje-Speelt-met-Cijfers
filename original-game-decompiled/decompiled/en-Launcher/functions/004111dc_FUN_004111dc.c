
/* ==== FUN_004111dc @ 004111dc ==== 
 * signature: undefined4 __register FUN_004111dc(undefined2 * param_1)
 * body: 004111dc-00411219
 */

undefined4 FUN_004111dc(undefined2 *param_1)

{
  DWORD DVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  VARIANTARG local_14;
  
  VariantInit(&local_14);
  DVar1 = (**(code **)PTR_DAT_00483b04)();
  FUN_0040f4b0(DVar1,CONCAT22(extraout_var_00,*param_1),CONCAT22(extraout_var,0xb));
  return 1;
}


