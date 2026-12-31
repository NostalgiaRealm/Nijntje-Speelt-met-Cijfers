
/* ==== FUN_0043a800 @ 0043a800 ==== 
 * signature: undefined __register FUN_0043a800(int param_1)
 * body: 0043a800-0043a84c
 */

void FUN_0043a800(int param_1)

{
  BOOL BVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &stack0xfffffffc;
  *(ushort *)(param_1 + 0x54) = *(ushort *)(param_1 + 0x54) | 0x200;
  pcStack_10 = thunk_FUN_00403bcc;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  local_8 = param_1;
  BVar1 = DestroyWindow(*(HWND *)(param_1 + 0x180));
  if (BVar1 == 0) {
    FUN_0040d6c4();
  }
  *in_FS_OFFSET = uStack_14;
  *(ushort *)(local_8 + 0x54) = *(ushort *)(local_8 + 0x54) & 0xfdff;
  return;
}


