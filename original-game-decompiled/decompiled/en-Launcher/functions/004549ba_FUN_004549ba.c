
/* ==== FUN_004549ba @ 004549ba ==== 
 * signature: int __register FUN_004549ba(int param_1)
 * body: 004549ba-004549bb
 */

int FUN_004549ba(int param_1)

{
  for (; (param_1 != 0 && (*(char *)(param_1 + 0x99) == '\0')); param_1 = *(int *)(param_1 + 0x30))
  {
  }
  if ((param_1 != 0) && ((*(byte *)(param_1 + 0x1c) & 0x10) != 0)) {
    param_1 = 0;
  }
  return param_1;
}


