
/* ==== FUN_00417a10 @ 00417a10 ==== 
 * signature: undefined4 __register FUN_00417a10(undefined4 * param_1, int param_2)
 * body: 00417a10-00417a36
 */

undefined4 FUN_00417a10(undefined4 *param_1,int param_2)

{
  if ((param_2 < 0) || ((int)param_1[2] <= param_2)) {
    FUN_0041799c(*param_1,(undefined4 *)PTR_PTR_00483af0,param_2);
  }
  return *(undefined4 *)(param_1[1] + param_2 * 4);
}


