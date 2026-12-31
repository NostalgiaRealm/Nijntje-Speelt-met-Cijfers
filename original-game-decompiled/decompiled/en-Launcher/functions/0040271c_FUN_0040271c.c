
/* ==== FUN_0040271c @ 0040271c ==== 
 * signature: undefined __register FUN_0040271c(int * param_1, int param_2)
 * body: 0040271c-00402768
 */

void FUN_0040271c(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    if (param_2 == 0) {
      *param_1 = 0;
      iVar1 = (*(code *)PTR_FUN_00482040)(iVar1);
      if (iVar1 == 0) {
        return;
      }
      FUN_00402838(CONCAT31((int3)((uint)iVar1 >> 8),2));
      return;
    }
    iVar1 = (*(code *)PTR_FUN_00482044)(iVar1);
    if (iVar1 != 0) {
      *param_1 = iVar1;
      return;
    }
LAB_0040274d:
    FUN_00402838(1);
    return;
  }
  if (param_2 != 0) {
    iVar1 = (*(code *)PTR_FUN_0048203c)(param_2);
    if (iVar1 == 0) goto LAB_0040274d;
    *param_1 = iVar1;
  }
  return;
}


