
/* ==== FUN_00449c00 @ 00449c00 ==== 
 * signature: undefined4 __register FUN_00449c00(int param_1)
 * body: 00449c00-00449c11
 */

undefined4 FUN_00449c00(int param_1)

{
  if ((*(char *)(param_1 + 0x40) == '\0') && (*(int *)(param_1 + 0x48) == 0)) {
    return 0;
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


