
/* ==== FUN_00437298 @ 00437298 ==== 
 * signature: undefined4 __register FUN_00437298(int param_1)
 * body: 00437298-004372b1
 */

undefined4 FUN_00437298(int param_1)

{
  int iVar1;
  
  if ((PTR_DAT_00483bf4[0xd] != '\0') &&
     (iVar1 = CONCAT31((int3)((uint)param_1 >> 8),*(undefined1 *)(param_1 + 0x5f)) + -1,
     (byte)iVar1 < 2)) {
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return 0;
}


