
/* ==== FUN_0040e1c6 @ 0040e1c6 ==== 
 * signature: undefined __register FUN_0040e1c6(void)
 * body: 0040e1c6-0040e1c7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040e1c6(void)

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
  bVar1 = _DAT_00484794 == 0;
  _DAT_00484794 = _DAT_00484794 + -1;
  if (bVar1) {
    FUN_00403f74((int *)&DAT_0040dd78);
    FUN_00403f9c((int *)&DAT_0040de64);
    if (DAT_00484665 != '\0') {
      FUN_0040421c((int *)&PTR_DAT_0048212c,(undefined4 *)&DAT_0040e244);
    }
    FUN_0040c784();
    FUN_0040c888();
    FUN_0040d7b4();
    FUN_0040d210();
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


