
/* ==== FUN_0042c80a @ 0042c80a ==== 
 * signature: undefined __register FUN_0042c80a(int * param_1, char param_2)
 * body: 0042c80a-0042c821
 */

void FUN_0042c80a(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x179)) {
    *(char *)((int)param_1 + 0x179) = param_2;
    FUN_0042c87c(param_1);
  }
  return;
}


