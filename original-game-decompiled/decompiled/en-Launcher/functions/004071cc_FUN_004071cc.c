
/* ==== FUN_004071cc @ 004071cc ==== 
 * signature: undefined __register FUN_004071cc(void)
 * body: 004071cc-004071f0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004071cc(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00484678 = _DAT_00484678 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


