
/* ==== FUN_0043f934 @ 0043f934 ==== 
 * signature: undefined __register FUN_0043f934(int param_1)
 * body: 0043f934-0043f947
 */

void FUN_0043f934(int param_1)

{
  *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + -1;
  if (*(int *)(param_1 + 0x6c) < 1) {
    *(undefined4 *)(param_1 + 0x6c) = 0;
    FUN_004411b4(param_1);
  }
  return;
}


