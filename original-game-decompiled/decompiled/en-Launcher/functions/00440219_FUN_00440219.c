
/* ==== FUN_00440219 @ 00440219 ==== 
 * signature: undefined __register FUN_00440219(int * param_1, undefined4 param_2, uint param_3, int param_4)
 * body: 00440219-0044021b
 */

void FUN_00440219(int *param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uStack_8;
  
  uStack_8 = param_3;
  FUN_004041c8(param_1);
  (**(code **)(**(int **)(param_4 + -4) + 0xc))(*(int **)(param_4 + -4),&uStack_8,4);
  if (0 < (int)uStack_8) {
    FUN_00404814(param_1,uStack_8);
    (**(code **)(**(int **)(param_4 + -4) + 0xc))(*(int **)(param_4 + -4),*param_1,uStack_8);
  }
  return;
}


