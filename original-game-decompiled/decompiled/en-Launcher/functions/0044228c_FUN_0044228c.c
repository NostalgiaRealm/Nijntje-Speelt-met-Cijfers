
/* ==== FUN_0044228c @ 0044228c ==== 
 * signature: undefined __register FUN_0044228c(void)
 * body: 0044228c-004422ea
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0044228c(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00403bcc;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00484b48 = _DAT_00484b48 + 1;
  if (_DAT_00484b48 == 0) {
    FUN_0040dc28(&DAT_00484b84);
    FUN_00442038();
    FUN_00404c9c((int *)&DAT_00482ae4,"\x0e\x0eTIdentMapEntry\b",0x16);
    FUN_004041c8(&DAT_00484b54);
    FUN_004041c8(&DAT_00484b50);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


