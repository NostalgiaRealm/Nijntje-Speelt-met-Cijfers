
/* ==== FUN_0042e268 @ 0042e268 ==== 
 * signature: undefined __register FUN_0042e268(void)
 * body: 0042e268-0042e2ab
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042e268(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00403bcc;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00484afc = _DAT_00484afc + 1;
  if (((_DAT_00484afc == 0) && (DAT_00484b04 != '\0')) && (DAT_00484b00 != (HMODULE)0x0)) {
    FreeLibrary(DAT_00484b00);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


