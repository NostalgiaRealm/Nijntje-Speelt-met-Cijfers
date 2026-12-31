
/* ==== FUN_0047328c @ 0047328c ==== 
 * signature: undefined __register FUN_0047328c(void)
 * body: 0047328c-004732b8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0047328c(void)

{
  undefined4 *in_FS_OFFSET;
  bool bVar1;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00403bcc;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  bVar1 = _DAT_00484c14 == 0;
  _DAT_00484c14 = _DAT_00484c14 + -1;
  if (bVar1) {
    FUN_00472f88();
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


