
/* ==== FUN_004435b9 @ 004435b9 ==== 
 * signature: undefined __register FUN_004435b9(void)
 * body: 004435b9-004435bb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004435b9(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00484bc0 = _DAT_00484bc0 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


