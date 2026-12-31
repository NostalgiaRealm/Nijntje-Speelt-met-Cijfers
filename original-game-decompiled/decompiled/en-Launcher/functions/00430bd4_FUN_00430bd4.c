
/* ==== FUN_00430bd4 @ 00430bd4 ==== 
 * signature: undefined __register FUN_00430bd4(void)
 * body: 00430bd4-00430bf8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00430bd4(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00484b24 = _DAT_00484b24 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


