
/* ==== FUN_00418fe0 @ 00418fe0 ==== 
 * signature: undefined __register FUN_00418fe0(int param_1, char param_2)
 * body: 00418fe0-00418ffa
 */

void FUN_00418fe0(int param_1,char param_2)

{
  if ((param_2 != *(char *)(param_1 + 7)) || ((*(byte *)(param_1 + 4) & 4) == 0)) {
    *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) | 4;
    *(char *)(param_1 + 7) = param_2;
  }
  return;
}


