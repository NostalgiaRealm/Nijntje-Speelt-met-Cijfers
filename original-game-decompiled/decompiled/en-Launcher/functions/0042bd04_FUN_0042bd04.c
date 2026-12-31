
/* ==== FUN_0042bd04 @ 0042bd04 ==== 
 * signature: undefined __register FUN_0042bd04(void)
 * body: 0042bd04-0042bd55
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042bd04(void)

{
  undefined1 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00403bcc;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00484a6c = _DAT_00484a6c + 1;
  if (_DAT_00484a6c == 0) {
    puVar1 = &stack0xfffffffc;
    if (DAT_004827cc != 0) {
      GlobalDeleteAtom(DAT_004827cc);
      puVar1 = puStack_8;
    }
    puStack_8 = puVar1;
    FUN_00404c9c((int *)&PTR_DAT_004827f8,&DAT_00401098,0xb);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


