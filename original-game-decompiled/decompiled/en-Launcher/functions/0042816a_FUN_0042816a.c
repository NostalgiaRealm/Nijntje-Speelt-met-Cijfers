
/* ==== FUN_0042816a @ 0042816a ==== 
 * signature: undefined __register FUN_0042816a(void)
 * body: 0042816a-0042816b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042816a(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_004848f8 = _DAT_004848f8 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


