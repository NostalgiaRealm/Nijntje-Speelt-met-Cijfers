
/* ==== FUN_00417900 @ 00417900 ==== 
 * signature: undefined __register FUN_00417900(int * param_1, int param_2)
 * body: 00417900-0041795f
 */

void FUN_00417900(int *param_1,int param_2)

{
  int iVar1;
  
  if ((param_2 < 0) || (param_1[2] <= param_2)) {
    FUN_0041799c(*param_1,(undefined4 *)PTR_PTR_00483af0,param_2);
  }
  iVar1 = FUN_00417a10(param_1,param_2);
  param_1[2] = param_1[2] + -1;
  if (param_2 < param_1[2]) {
    FUN_00402910((undefined4 *)(param_1[1] + 4 + param_2 * 4),
                 (undefined4 *)(param_1[1] + param_2 * 4),(param_1[2] - param_2) * 4);
  }
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 4))(param_1,iVar1,2);
  }
  return;
}


