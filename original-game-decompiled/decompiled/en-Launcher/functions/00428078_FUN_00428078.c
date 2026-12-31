
/* ==== FUN_00428078 @ 00428078 ==== 
 * signature: undefined __register FUN_00428078(void)
 * body: 00428078-0042809c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00428078(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_004848f4 = _DAT_004848f4 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


