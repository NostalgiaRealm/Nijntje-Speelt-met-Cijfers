
/* ==== FUN_00427dc0 @ 00427dc0 ==== 
 * signature: undefined __register FUN_00427dc0(void)
 * body: 00427dc0-00427de4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00427dc0(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_004848f0 = _DAT_004848f0 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


