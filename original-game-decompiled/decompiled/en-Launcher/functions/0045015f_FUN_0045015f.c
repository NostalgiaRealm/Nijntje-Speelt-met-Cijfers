
/* ==== FUN_0045015f @ 0045015f ==== 
 * signature: undefined __register FUN_0045015f(int param_1, char param_2)
 * body: 0045015f-0045018a
 */

void FUN_0045015f(int param_1,char param_2)

{
  if ((param_2 != *(char *)(param_1 + 0x228)) &&
     (*(char *)(param_1 + 0x228) = param_2, (*(byte *)(param_1 + 0x1c) & 0x10) == 0)) {
    FUN_0043a9ac(param_1);
  }
  return;
}


