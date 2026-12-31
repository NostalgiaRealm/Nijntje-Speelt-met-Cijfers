
/* ==== FUN_00420ea4 @ 00420ea4 ==== 
 * signature: undefined4 __register FUN_00420ea4(int param_1)
 * body: 00420ea4-00420f29;00420f31-00420f3a
 */

undefined4 FUN_00420ea4(int param_1)

{
  HPEN pHVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  LOGPEN local_18;
  int local_8;
  
  local_8 = *(int *)(param_1 + 0x10);
  if (*(int *)(local_8 + 8) == 0) {
    puStack_1c = (undefined1 *)0x420ec3;
    FUN_0041fce8(DAT_004848e0);
    pcStack_20 = thunk_FUN_00403bcc;
    uStack_24 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_24;
    if (*(int *)(local_8 + 8) == 0) {
      local_18.lopnStyle = (UINT)*(ushort *)(&DAT_00482718 + (uint)*(byte *)(local_8 + 0x1c) * 2);
      local_18.lopnWidth.x = *(LONG *)(local_8 + 0x18);
      puStack_1c = &stack0xfffffffc;
      local_18.lopnColor = FUN_004204d0(*(uint *)(local_8 + 0x14));
      pHVar1 = CreatePenIndirect(&local_18);
      *(HPEN *)(local_8 + 8) = pHVar1;
    }
    *in_FS_OFFSET = uStack_24;
    puStack_1c = (undefined1 *)0x420f31;
    pcStack_20 = (code *)0x420f29;
    uVar2 = FUN_0041fcf4(DAT_004848e0);
    return uVar2;
  }
  return *(undefined4 *)(local_8 + 8);
}


