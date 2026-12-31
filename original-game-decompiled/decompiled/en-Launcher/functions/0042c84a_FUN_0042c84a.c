
/* ==== FUN_0042c84a @ 0042c84a ==== 
 * signature: undefined __register FUN_0042c84a(int * param_1, char param_2)
 * body: 0042c84a-0042c861
 */

void FUN_0042c84a(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x17b)) {
    *(char *)((int)param_1 + 0x17b) = param_2;
    FUN_0042c87c(param_1);
  }
  return;
}


