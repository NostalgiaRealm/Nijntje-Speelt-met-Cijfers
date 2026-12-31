
/* ==== FUN_0042cb08 @ 0042cb08 ==== 
 * signature: undefined __register FUN_0042cb08(int param_1)
 * body: 0042cb08-0042cb86
 */

void FUN_0042cb08(int param_1)

{
  UINT_PTR UVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_00403bcc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  KillTimer(*(HWND *)(param_1 + 0x34),1);
  if (((*(UINT *)(param_1 + 0x30) != 0) && (*(char *)(param_1 + 0x40) != '\0')) &&
     (*(short *)(param_1 + 0x3a) != 0)) {
    UVar1 = SetTimer(*(HWND *)(param_1 + 0x34),1,*(UINT *)(param_1 + 0x30),(TIMERPROC)0x0);
    if (UVar1 == 0) {
      FUN_004060dc((undefined4 *)PTR_PTR_00483bc8,(int *)&local_8);
      piVar2 = FUN_0040c080((int *)&DAT_004155b0,'\x01',local_8);
      FUN_00403c04((int)piVar2);
    }
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0042cb8e;
  pcStack_18 = (code *)0x42cb86;
  FUN_004041c8((int *)&local_8);
  return;
}


