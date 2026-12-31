
/* ==== FUN_0042c834 @ 0042c834 ==== 
 * signature: undefined __register FUN_0042c834(int * param_1, char param_2)
 * body: 0042c834-0042c849
 */

void FUN_0042c834(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x5e]) {
    *(char *)(param_1 + 0x5e) = param_2;
    FUN_0042c87c(param_1);
  }
  return;
}


