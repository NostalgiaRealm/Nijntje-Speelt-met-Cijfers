
/* ==== FUN_00480e28 @ 00480e28 ==== 
 * signature: undefined __register FUN_00480e28(void)
 * body: 00480e28-00480e4c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00480e28(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00484c64 = _DAT_00484c64 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


