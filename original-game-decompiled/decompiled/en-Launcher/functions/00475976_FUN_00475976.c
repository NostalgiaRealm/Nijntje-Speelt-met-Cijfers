
/* ==== FUN_00475976 @ 00475976 ==== 
 * signature: undefined __register FUN_00475976(void)
 * body: 00475976-00475977
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00475976(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00484c48 = _DAT_00484c48 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


