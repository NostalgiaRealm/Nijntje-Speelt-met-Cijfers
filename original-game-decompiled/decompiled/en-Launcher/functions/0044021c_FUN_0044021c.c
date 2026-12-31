
/* ==== FUN_0044021c @ 0044021c ==== 
 * signature: undefined __register FUN_0044021c(int * param_1, undefined4 param_2, uint param_3, int param_4)
 * body: 0044021c-00440262
 */

void FUN_0044021c(int *param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint local_8;
  
  local_8 = param_3;
  FUN_004041c8(param_1);
  (**(code **)(**(int **)(param_4 + -4) + 0xc))(*(int **)(param_4 + -4),&local_8,4);
  if (0 < (int)local_8) {
    FUN_00404814(param_1,local_8);
    (**(code **)(**(int **)(param_4 + -4) + 0xc))(*(int **)(param_4 + -4),*param_1,local_8);
  }
  return;
}


