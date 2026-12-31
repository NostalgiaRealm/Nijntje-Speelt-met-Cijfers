
/* ==== FUN_0042aa00 @ 0042aa00 ==== 
 * signature: undefined __register FUN_0042aa00(void)
 * body: 0042aa00-0042aa24
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042aa00(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00484a64 = _DAT_00484a64 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


