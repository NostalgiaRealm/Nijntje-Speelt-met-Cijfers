
/* ==== FUN_004319c0 @ 004319c0 ==== 
 * signature: undefined __register FUN_004319c0(void)
 * body: 004319c0-00431a2d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004319c0(void)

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
  _DAT_00484b34 = _DAT_00484b34 + 1;
  if (_DAT_00484b34 == 0) {
    puVar1 = &stack0xfffffffc;
    if (*(int *)(DAT_00484b38 + 0x1c) != 0) {
      FUN_00430ff0(DAT_00484b38);
      puVar1 = puStack_8;
    }
    puStack_8 = puVar1;
    FUN_00405c18(&DAT_00484b3c);
    FUN_00405c18(&DAT_00484b2c);
    FUN_00405c18(&DAT_00484b3c);
    FUN_004041c8(&DAT_00484b30);
    FUN_00405c18(&DAT_00484b2c);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


