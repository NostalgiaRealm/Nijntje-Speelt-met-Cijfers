
/* ==== FUN_004807a8 @ 004807a8 ==== 
 * signature: undefined __register FUN_004807a8(void)
 * body: 004807a8-004807cc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004807a8(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00484c58 = _DAT_00484c58 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


