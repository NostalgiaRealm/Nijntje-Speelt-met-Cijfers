
/* ==== FUN_00455344 @ 00455344 ==== 
 * signature: undefined4 __register FUN_00455344(int param_1)
 * body: 00455344-0045535b
 */

undefined4 FUN_00455344(int param_1)

{
  if ((PTR_DAT_00483bf4[0xd] != '\0') && (*(char *)(param_1 + 0x34) != '\0')) {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return 0;
}


