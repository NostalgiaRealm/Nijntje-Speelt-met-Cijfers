
/* ==== FUN_00436d31 @ 00436d31 ==== 
 * signature: undefined4 __register FUN_00436d31(int param_1)
 * body: 00436d31-00436d45
 */

undefined4 FUN_00436d31(int param_1)

{
  if ((*(char *)(param_1 + 0x59) == '\0') && (*(char *)(param_1 + 0x56) == '\0')) {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return 0;
}


