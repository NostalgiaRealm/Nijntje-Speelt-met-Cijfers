
/* ==== FUN_00425dfc @ 00425dfc ==== 
 * signature: undefined4 __register FUN_00425dfc(int * param_1)
 * body: 00425dfc-00425e1d
 */

undefined4 FUN_00425dfc(int *param_1)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  
  FUN_00426050((int)param_1);
  FUN_00426060(param_1,extraout_EDX,extraout_ECX);
  FUN_00425a40(param_1,param_1,extraout_ECX_00);
  return *(undefined4 *)(param_1[10] + 8);
}


