
/* ==== FUN_004732c4 @ 004732c4 ==== 
 * signature: undefined __register FUN_004732c4(void)
 * body: 004732c4-004732e8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004732c4(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00484c18 = _DAT_00484c18 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


