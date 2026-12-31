
/* ==== FUN_0044df31 @ 0044df31 ==== 
 * signature: undefined __register FUN_0044df31(int param_1, int param_2)
 * body: 0044df31-0044df33
 */

void FUN_0044df31(int param_1,int param_2)

{
  *(int *)(param_1 + 0x10) = param_2;
  if (param_2 < 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  FUN_0044e474(*(int *)(param_1 + 4));
  return;
}


