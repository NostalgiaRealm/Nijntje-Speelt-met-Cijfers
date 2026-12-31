
/* ==== FUN_0042cba4 @ 0042cba4 ==== 
 * signature: undefined __register FUN_0042cba4(int param_1, int param_2)
 * body: 0042cba4-0042cbb1
 */

void FUN_0042cba4(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x30)) {
    *(int *)(param_1 + 0x30) = param_2;
    FUN_0042cb08(param_1);
  }
  return;
}


