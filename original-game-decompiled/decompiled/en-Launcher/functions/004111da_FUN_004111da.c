
/* ==== FUN_004111da @ 004111da ==== 
 * signature: undefined4 __register FUN_004111da(undefined2 * param_1)
 * body: 004111da-004111db
 */

undefined4 FUN_004111da(undefined2 *param_1)

{
  DWORD DVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  VARIANTARG VStack_14;
  
  VariantInit(&VStack_14);
  DVar1 = (**(code **)PTR_DAT_00483b04)();
  FUN_0040f4b0(DVar1,CONCAT22(extraout_var_00,*param_1),CONCAT22(extraout_var,0xb));
  return 1;
}


