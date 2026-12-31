
/* ==== FUN_004061a8 @ 004061a8 ==== 
 * signature: undefined __register FUN_004061a8(void)
 * body: 004061a8-004061f1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004061a8(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00403bcc;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_004845bc = _DAT_004845bc + 1;
  if (_DAT_004845bc == 0) {
    FUN_00402bc0(&DAT_00484050);
    FUN_00402bc0(&DAT_0048421c);
    FUN_00402bc0(&DAT_004843e8);
    FUN_00401ae0();
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


