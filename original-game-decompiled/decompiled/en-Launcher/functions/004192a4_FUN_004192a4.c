
/* ==== FUN_004192a4 @ 004192a4 ==== 
 * signature: undefined __register FUN_004192a4(int param_1, int param_2, int * param_3)
 * body: 004192a4-004192d5
 */

void FUN_004192a4(int param_1,int param_2,int *param_3)

{
  if ((param_2 < 0) || (*(int *)(param_1 + 0x14) <= param_2)) {
    FUN_00418614(param_1,(undefined4 *)PTR_PTR_00483af0,param_2);
  }
  FUN_0040421c(param_3,*(undefined4 **)(*(int *)(param_1 + 0x10) + param_2 * 8));
  return;
}


