
/* ==== FUN_00427bde @ 00427bde ==== 
 * signature: undefined __register FUN_00427bde(void)
 * body: 00427bde-00427bdf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00427bde(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00403bcc;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00484894 = _DAT_00484894 + 1;
  if (_DAT_00484894 == 0) {
    FUN_00403478(DAT_004848ec);
    FUN_00403478(DAT_0048275c);
    FUN_00403478(DAT_00482758);
    FUN_00424a28();
    FUN_00403478(DAT_00482760);
    FUN_00403478(DAT_004848e8);
    FUN_00403478(DAT_004848dc);
    FUN_00403478(DAT_004848e0);
    FUN_00403478(DAT_004848e4);
    DeleteObject(DAT_00484890);
    DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_004848ac);
    DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_004848c4);
    FUN_00404c9c((int *)&DAT_00482678,"\x0e\x0eTIdentMapEntry\b",0x12);
    FUN_00404c9c((int *)&DAT_004824d8,"\x0e\x0eTIdentMapEntry\b",0x34);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


