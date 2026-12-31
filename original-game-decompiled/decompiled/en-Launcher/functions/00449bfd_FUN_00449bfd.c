
/* ==== FUN_00449bfd @ 00449bfd ==== 
 * signature: undefined4 __register FUN_00449bfd(int param_1)
 * body: 00449bfd-00449bff
 */

undefined4 FUN_00449bfd(int param_1)

{
  if ((*(char *)(param_1 + 0x40) == '\0') && (*(int *)(param_1 + 0x48) == 0)) {
    return 0;
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


