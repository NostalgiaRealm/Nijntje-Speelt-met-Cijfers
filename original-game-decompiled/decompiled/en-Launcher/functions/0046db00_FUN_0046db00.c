
/* ==== FUN_0046db00 @ 0046db00 ==== 
 * signature: undefined __register FUN_0046db00(int param_1, char param_2)
 * body: 0046db00-0046db19
 */

void FUN_0046db00(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x168)) {
    *(char *)(param_1 + 0x168) = param_2;
    FUN_0042cb94(*(int *)(param_1 + 0x194),param_2);
  }
  return;
}


