
/* ==== FUN_0042ced4 @ 0042ced4 ==== 
 * signature: undefined __register FUN_0042ced4(void)
 * body: 0042ced4-0042cf0f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042ced4(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00403bcc;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00484aa4 = _DAT_00484aa4 + 1;
  if (_DAT_00484aa4 == 0) {
    FUN_00404c9c((int *)&DAT_0048287c,"\x0e\x0eTIdentMapEntry\b",0x2f);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


