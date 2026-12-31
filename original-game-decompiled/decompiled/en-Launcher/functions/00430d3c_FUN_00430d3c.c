
/* ==== FUN_00430d3c @ 00430d3c ==== 
 * signature: undefined __register FUN_00430d3c(void)
 * body: 00430d3c-00430d60
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00430d3c(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00484b28 = _DAT_00484b28 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


