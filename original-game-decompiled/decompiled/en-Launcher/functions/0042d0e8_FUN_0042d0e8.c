
/* ==== FUN_0042d0e8 @ 0042d0e8 ==== 
 * signature: undefined __register FUN_0042d0e8(void)
 * body: 0042d0e8-0042d113
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042d0e8(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00403bcc;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00484abc = _DAT_00484abc + 1;
  if (_DAT_00484abc == 0) {
    FUN_0042d050();
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


