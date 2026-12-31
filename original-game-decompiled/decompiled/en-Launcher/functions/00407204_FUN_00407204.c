
/* ==== FUN_00407204 @ 00407204 ==== 
 * signature: undefined __register FUN_00407204(void)
 * body: 00407204-00407228
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00407204(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0048467c = _DAT_0048467c + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


