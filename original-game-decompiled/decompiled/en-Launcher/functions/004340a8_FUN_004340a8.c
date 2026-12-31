
/* ==== FUN_004340a8 @ 004340a8 ==== 
 * signature: undefined __register FUN_004340a8(undefined4 param_1, int * param_2)
 * body: 004340a8-00434171
 */

void FUN_004340a8(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  tagPOINT local_10;
  undefined4 local_8;
  
  puStack_20 = &stack0xfffffffc;
  pcStack_24 = thunk_FUN_00403918;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  iVar1 = *param_2;
  local_8 = param_1;
  if (iVar1 < 0x216) {
    if (iVar1 == 0x215) {
      puStack_20 = &stack0xfffffffc;
      FUN_004351c8('\0');
    }
    else if (iVar1 == 0x200) {
      puStack_20 = &stack0xfffffffc;
      FUN_00406fe8(param_2[2],&local_10.x);
      ClientToScreen(DAT_00484b68,&local_10);
      FUN_00434b50(&local_10);
    }
    else if ((iVar1 == 0x202) || (puStack_20 = &stack0xfffffffc, iVar1 == 0x205)) {
      puStack_20 = &stack0xfffffffc;
      FUN_004351c8('\x01');
    }
  }
  else if (iVar1 == 0xbd00) {
    if (param_2[1] == 0x11) {
      FUN_00434b50((POINT *)(DAT_00484b60 + 0xc));
    }
    else {
      puStack_20 = &stack0xfffffffc;
      if (param_2[1] == 0x1b) {
        param_2[3] = 1;
        puStack_20 = &stack0xfffffffc;
        FUN_004351c8('\0');
      }
    }
  }
  else {
    puStack_20 = &stack0xfffffffc;
    if ((iVar1 == 0xbd01) && (puStack_20 = &stack0xfffffffc, param_2[1] == 0x11)) {
      puStack_20 = &stack0xfffffffc;
      FUN_00434b50((POINT *)(DAT_00484b60 + 0xc));
    }
  }
  *in_FS_OFFSET = uStack_28;
  FUN_0043419b();
  return;
}


