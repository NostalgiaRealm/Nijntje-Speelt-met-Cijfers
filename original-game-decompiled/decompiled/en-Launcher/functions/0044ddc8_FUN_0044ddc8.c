
/* ==== FUN_0044ddc8 @ 0044ddc8 ==== 
 * signature: undefined __register FUN_0044ddc8(int param_1, int param_2)
 * body: 0044ddc8-0044dde0
 */

void FUN_0044ddc8(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x28)) {
    *(int *)(param_1 + 0x28) = param_2;
    *(undefined1 *)(param_1 + 0x2c) = 0;
    *(undefined1 *)(param_1 + 0x44) = 1;
    FUN_0044e474(*(int *)(param_1 + 4));
  }
  return;
}


