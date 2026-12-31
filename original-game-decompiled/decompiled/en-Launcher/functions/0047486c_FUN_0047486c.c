
/* ==== FUN_0047486c @ 0047486c ==== 
 * signature: undefined __register FUN_0047486c(void)
 * body: 0047486c-004748e1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0047486c(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00403bcc;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00484c2c = _DAT_00484c2c + 1;
  if (_DAT_00484c2c == 0) {
    DAT_00484c30 = 1;
    FUN_00403478(DAT_00484c34);
    *(undefined4 *)PTR_DAT_00483ae4 = 0;
    *(undefined4 *)PTR_DAT_00483818 = 0;
    *(undefined4 *)PTR_DAT_00483a98 = 0;
    if (DAT_00484c3c != '\0') {
      CoUninitialize();
    }
    FUN_00404c9c((int *)&DAT_0048377c,&DAT_00401098,5);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


