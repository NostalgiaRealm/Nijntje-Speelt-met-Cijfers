
/* ==== FUN_004063d8 @ 004063d8 ==== 
 * signature: undefined __register FUN_004063d8(void)
 * body: 004063d8-004063fc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004063d8(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0048466c = _DAT_0048466c + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


