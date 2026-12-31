
/* ==== FUN_0046db8c @ 0046db8c ==== 
 * signature: undefined __register FUN_0046db8c(int param_1, int param_2)
 * body: 0046db8c-0046dba1
 */

void FUN_0046db8c(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x16c)) {
    *(int *)(param_1 + 0x16c) = param_2;
    *(undefined1 *)(param_1 + 0x280) = 1;
  }
  return;
}


