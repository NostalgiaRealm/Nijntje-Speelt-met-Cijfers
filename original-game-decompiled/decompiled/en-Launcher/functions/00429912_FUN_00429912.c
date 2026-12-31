
/* ==== FUN_00429912 @ 00429912 ==== 
 * signature: undefined __register FUN_00429912(void)
 * body: 00429912-00429913
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00429912(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00484934 = _DAT_00484934 + 1;
  if ((_DAT_00484934 == 0) && (DAT_00484938 != 0)) {
    DAT_00484938 = 0;
  }
  *in_FS_OFFSET = uVar1;
  return;
}


