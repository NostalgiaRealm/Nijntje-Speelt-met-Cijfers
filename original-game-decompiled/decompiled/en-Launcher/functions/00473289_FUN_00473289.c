
/* ==== FUN_00473289 @ 00473289 ==== 
 * signature: undefined __register FUN_00473289(void)
 * body: 00473289-0047328b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00473289(void)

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


