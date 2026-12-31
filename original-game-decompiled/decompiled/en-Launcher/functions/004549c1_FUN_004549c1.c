
/* ==== FUN_004549c1 @ 004549c1 ==== 
 * signature: int __register FUN_004549c1(int param_1)
 * body: 004549be-004549da
 */

int FUN_004549c1(int param_1)

{
  for (; (param_1 != 0 && (*(char *)(param_1 + 0x99) == '\0')); param_1 = *(int *)(param_1 + 0x30))
  {
  }
  if ((param_1 != 0) && ((*(byte *)(param_1 + 0x1c) & 0x10) != 0)) {
    param_1 = 0;
  }
  return param_1;
}


