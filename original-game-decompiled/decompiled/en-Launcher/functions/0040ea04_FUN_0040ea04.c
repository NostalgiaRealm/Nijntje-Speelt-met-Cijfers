
/* ==== FUN_0040ea04 @ 0040ea04 ==== 
 * signature: undefined __register FUN_0040ea04(void)
 * body: 0040ea04-0040ea28
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040ea04(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_004847fc = _DAT_004847fc + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


