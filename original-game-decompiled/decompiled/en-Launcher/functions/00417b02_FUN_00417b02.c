
/* ==== FUN_00417b02 @ 00417b02 ==== 
 * signature: undefined __register FUN_00417b02(int * param_1, int param_2, int param_3)
 * body: 00417b02-00417b03
 */

void FUN_00417b02(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  if ((param_2 < 0) || (param_1[2] <= param_2)) {
    FUN_0041799c(*param_1,(undefined4 *)PTR_PTR_00483af0,param_2);
  }
  iVar1 = *(int *)(param_1[1] + param_2 * 4);
  if (param_3 != iVar1) {
    *(int *)(param_1[1] + param_2 * 4) = param_3;
    if (iVar1 != 0) {
      (**(code **)(*param_1 + 4))(param_1,iVar1,2);
    }
    if (param_3 != 0) {
      (**(code **)(*param_1 + 4))(param_1,param_3,0);
    }
  }
  return;
}


