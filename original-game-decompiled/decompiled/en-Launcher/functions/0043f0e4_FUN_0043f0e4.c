
/* ==== FUN_0043f0e4 @ 0043f0e4 ==== 
 * signature: undefined4 __register FUN_0043f0e4(int param_1)
 * body: 0043f0e4-0043f104
 */

undefined4 FUN_0043f0e4(int param_1)

{
  if (((*(int *)(param_1 + 0x14) == 0) || (*(char *)(*(int *)(param_1 + 0x14) + 0x10) == '\0')) &&
     ((param_1 != *(int *)(*(int *)(param_1 + 0x1c) + 100) || (*(char *)(param_1 + 0x10) == '\0'))))
  {
    return 0;
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


