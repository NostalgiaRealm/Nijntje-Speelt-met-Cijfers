
/* ==== FUN_004288ec @ 004288ec ==== 
 * signature: undefined __register FUN_004288ec(void)
 * body: 004288ec-00428910
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004288ec(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0048491c = _DAT_0048491c + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


