
/* ==== FUN_004549dc @ 004549dc ==== 
 * signature: undefined __register FUN_004549dc(void)
 * body: 004549dc-00454a0c
 */

void FUN_004549dc(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  if (DAT_00484be0 != 0) {
    pcStack_18 = thunk_FUN_00403918;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    FUN_00456ee0(DAT_00484be0);
    *in_FS_OFFSET = uStack_1c;
    FUN_00454a27();
    return;
  }
  return;
}


