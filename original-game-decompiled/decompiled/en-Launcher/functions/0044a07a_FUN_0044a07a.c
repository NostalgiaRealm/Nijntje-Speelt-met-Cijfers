
/* ==== FUN_0044a07a @ 0044a07a ==== 
 * signature: undefined __register FUN_0044a07a(int param_1, char param_2)
 * body: 0044a07a-0044a089
 */

void FUN_0044a07a(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x40)) {
    *(char *)(param_1 + 0x40) = param_2;
    FUN_004499cc(param_1);
  }
  return;
}


