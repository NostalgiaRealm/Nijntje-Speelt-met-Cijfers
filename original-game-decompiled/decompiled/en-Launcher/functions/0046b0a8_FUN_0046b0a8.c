
/* ==== FUN_0046b0a8 @ 0046b0a8 ==== 
 * signature: undefined __register FUN_0046b0a8(void)
 * body: 0046b0a8-0046b0de
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0046b0a8(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00403bcc;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00484c08 = _DAT_00484c08 + 1;
  if (_DAT_00484c08 == 0) {
    FUN_00423a00(&PTR_FUN_0041f714,(int)&PTR_FUN_00457e54);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


