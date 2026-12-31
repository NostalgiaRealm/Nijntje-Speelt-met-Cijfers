
/* ==== FUN_0044a220 @ 0044a220 ==== 
 * signature: undefined4 __register FUN_0044a220(int param_1)
 * body: 0044a220-0044a237
 */

undefined4 FUN_0044a220(int param_1)

{
  if ((PTR_DAT_00483bf4[0xd] != '\0') && (*(char *)(param_1 + 0x30) != '\0')) {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return 0;
}


