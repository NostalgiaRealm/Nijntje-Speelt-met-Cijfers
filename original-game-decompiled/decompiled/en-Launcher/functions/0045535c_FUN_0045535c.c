
/* ==== FUN_0045535c @ 0045535c ==== 
 * signature: undefined4 __register FUN_0045535c(int param_1)
 * body: 0045535c-00455373
 */

undefined4 FUN_0045535c(int param_1)

{
  if ((PTR_DAT_00483bf4[0xd] != '\0') && (*(char *)(param_1 + 0x34) == '\x01')) {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return 0;
}


