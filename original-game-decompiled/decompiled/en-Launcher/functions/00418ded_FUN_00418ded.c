
/* ==== FUN_00418ded @ 00418ded ==== 
 * signature: undefined __register FUN_00418ded(int param_1, int * param_2)
 * body: 00418ded-00418def
 */

void FUN_00418ded(int param_1,int *param_2)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  }
  FUN_00405c30((int *)(param_1 + 0xc),param_2);
  if (*(int *)(param_1 + 0xc) != 0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0xc))(*(int **)(param_1 + 0xc),param_1);
  }
  return;
}


