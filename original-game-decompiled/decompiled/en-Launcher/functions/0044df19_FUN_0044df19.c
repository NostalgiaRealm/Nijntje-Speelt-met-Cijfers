
/* ==== FUN_0044df19 @ 0044df19 ==== 
 * signature: undefined __register FUN_0044df19(int param_1, int param_2)
 * body: 0044df19-0044df30
 */

void FUN_0044df19(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x38)) {
    *(int *)(param_1 + 0x38) = param_2;
    *(undefined1 *)(param_1 + 0x44) = 1;
    FUN_0044e474(*(int *)(param_1 + 4));
  }
  return;
}


