
/* ==== FUN_00471ccc @ 00471ccc ==== 
 * signature: undefined __register FUN_00471ccc(int param_1, int param_2)
 * body: 00471ccc-00471d04
 */

void FUN_00471ccc(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x30)) {
    FUN_00471da4(param_1,0);
    FUN_00471e6c(param_1,0);
    FUN_00471c68(param_1,0);
    *(int *)(param_1 + 0x30) = param_2;
    (**(code **)(**(int **)(param_1 + 0x130) + 0x34))(*(int **)(param_1 + 0x130),param_2);
  }
  return;
}


