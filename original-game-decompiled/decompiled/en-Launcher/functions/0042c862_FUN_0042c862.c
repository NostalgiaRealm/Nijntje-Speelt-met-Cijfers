
/* ==== FUN_0042c862 @ 0042c862 ==== 
 * signature: undefined __register FUN_0042c862(int * param_1, char param_2)
 * body: 0042c862-0042c879
 */

void FUN_0042c862(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x17d)) {
    *(char *)((int)param_1 + 0x17d) = param_2;
    FUN_0042c87c(param_1);
  }
  return;
}


