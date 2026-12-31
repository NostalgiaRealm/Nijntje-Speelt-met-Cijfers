
/* ==== FUN_0042cb94 @ 0042cb94 ==== 
 * signature: undefined __register FUN_0042cb94(int param_1, char param_2)
 * body: 0042cb94-0042cba1
 */

void FUN_0042cb94(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x40)) {
    *(char *)(param_1 + 0x40) = param_2;
    FUN_0042cb08(param_1);
  }
  return;
}


