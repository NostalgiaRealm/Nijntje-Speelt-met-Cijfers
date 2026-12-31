
/* ==== FUN_0042cf84 @ 0042cf84 ==== 
 * signature: undefined __register FUN_0042cf84(void)
 * body: 0042cf84-0042cfb4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042cf84(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00403bcc;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00484ab0 = _DAT_00484ab0 + 1;
  if (_DAT_00484ab0 == 0) {
    FUN_00403478(DAT_00484ab4);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


