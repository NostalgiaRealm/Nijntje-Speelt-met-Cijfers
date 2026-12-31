
/* ==== FUN_00410126 @ 00410126 ==== 
 * signature: undefined4 __register FUN_00410126(undefined2 * param_1)
 * body: 00410126-00410127
 */

undefined4 FUN_00410126(undefined2 *param_1)

{
  DWORD DVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  VARIANTARG VStack_14;
  
  VariantInit(&VStack_14);
  DVar1 = (**(code **)PTR_DAT_00483b04)();
  FUN_0040f4b0(DVar1,CONCAT22(extraout_var_00,*param_1),CONCAT22(extraout_var,3));
  return 0x400;
}


