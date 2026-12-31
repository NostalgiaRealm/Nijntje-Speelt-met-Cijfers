
/* ==== FUN_00457d24 @ 00457d24 ==== 
 * signature: undefined __register FUN_00457d24(void)
 * body: 00457d24-00457d48
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00457d24(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00484c00 = _DAT_00484c00 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


