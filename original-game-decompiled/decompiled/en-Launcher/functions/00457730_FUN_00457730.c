
/* ==== FUN_00457730 @ 00457730 ==== 
 * signature: undefined __register FUN_00457730(void)
 * body: 00457730-00457782
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00457730(void)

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
  _DAT_00484be8 = _DAT_00484be8 + 1;
  if (_DAT_00484be8 == 0) {
    puVar1 = &stack0xfffffffc;
    if (DAT_00484be0 != 0) {
      FUN_0044d120();
      puVar1 = puStack_8;
    }
    puStack_8 = puVar1;
    if (DAT_00484bf4 != (HANDLE)0x0) {
      CloseHandle(DAT_00484bf4);
    }
    FUN_00417544(0x44d3a0);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


