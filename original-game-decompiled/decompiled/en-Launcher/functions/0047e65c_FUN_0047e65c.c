
/* ==== FUN_0047e65c @ 0047e65c ==== 
 * signature: undefined __register FUN_0047e65c(int param_1)
 * body: 0047e65c-0047e6ae
 */

void FUN_0047e65c(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uVar1;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  uint *local_8;
  
  puStack_10 = &stack0xfffffffc;
  local_8 = (uint *)0x0;
  pcStack_14 = thunk_FUN_00403bcc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  uVar1 = 0x47e67d;
  FUN_004084a8(*(int *)(param_1 + 0x38),(int *)&local_8);
  if (local_8 != (uint *)0x0) {
    uVar1 = 0;
    FUN_004765b4(*(undefined4 *)(param_1 + 0x2c),local_8,*(uint **)(param_1 + 0x34),'\0');
  }
  *in_FS_OFFSET = uVar1;
  pcStack_14 = FUN_0047e6b6;
  uStack_18 = 0x47e6ae;
  FUN_004041c8((int *)&local_8);
  return;
}


