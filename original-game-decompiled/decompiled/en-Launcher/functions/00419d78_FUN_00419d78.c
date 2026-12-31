
/* ==== FUN_00419d78 @ 00419d78 ==== 
 * signature: undefined __register FUN_00419d78(int * param_1, int * param_2, undefined4 param_3)
 * body: 00419d78-00419dae
 */

void FUN_00419d78(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  
  FUN_00419670(param_2,param_2,param_3,0,0);
  iVar1 = (**(code **)*param_2)();
  (**(code **)(*param_1 + 4))(param_1,iVar1);
  if (iVar1 != 0) {
    FUN_0041987c(param_2,param_1[1],iVar1);
  }
  return;
}


