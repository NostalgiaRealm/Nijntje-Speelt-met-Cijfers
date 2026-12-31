
/* ==== FUN_00420ea1 @ 00420ea1 ==== 
 * signature: undefined4 __register FUN_00420ea1(int param_1)
 * body: 00420ea1-00420ea3
 */

undefined4 FUN_00420ea1(int param_1)

{
  HPEN pHVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  LOGPEN LStack_18;
  int iStack_8;
  
  iStack_8 = *(int *)(param_1 + 0x10);
  if (*(int *)(iStack_8 + 8) == 0) {
    puStack_1c = (undefined1 *)0x420ec3;
    FUN_0041fce8(DAT_004848e0);
    pcStack_20 = thunk_FUN_00403bcc;
    uStack_24 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_24;
    if (*(int *)(iStack_8 + 8) == 0) {
      LStack_18.lopnStyle = (UINT)*(ushort *)(&DAT_00482718 + (uint)*(byte *)(iStack_8 + 0x1c) * 2);
      LStack_18.lopnWidth.x = *(LONG *)(iStack_8 + 0x18);
      puStack_1c = &stack0xfffffffc;
      LStack_18.lopnColor = FUN_004204d0(*(uint *)(iStack_8 + 0x14));
      pHVar1 = CreatePenIndirect(&LStack_18);
      *(HPEN *)(iStack_8 + 8) = pHVar1;
    }
    *in_FS_OFFSET = uStack_24;
    puStack_1c = (undefined1 *)0x420f31;
    pcStack_20 = (code *)0x420f29;
    uVar2 = FUN_0041fcf4(DAT_004848e0);
    return uVar2;
  }
  return *(undefined4 *)(iStack_8 + 8);
}


