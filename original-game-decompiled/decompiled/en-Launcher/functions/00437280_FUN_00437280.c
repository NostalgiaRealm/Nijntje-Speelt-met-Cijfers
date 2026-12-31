
/* ==== FUN_00437280 @ 00437280 ==== 
 * signature: undefined4 __register FUN_00437280(int param_1)
 * body: 00437280-00437297
 */

undefined4 FUN_00437280(int param_1)

{
  if ((PTR_DAT_00483bf4[0xd] != '\0') && (*(char *)(param_1 + 0x5f) == '\x01')) {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return 0;
}


