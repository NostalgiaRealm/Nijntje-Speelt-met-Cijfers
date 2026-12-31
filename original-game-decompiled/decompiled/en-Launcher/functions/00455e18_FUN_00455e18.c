
/* ==== FUN_00455e18 @ 00455e18 ==== 
 * signature: undefined __register FUN_00455e18(int param_1, uint * param_2)
 * body: 00455e18-00455e99
 */

void FUN_00455e18(int param_1,uint *param_2)

{
  LPCSTR lpString;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar1;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  uint *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (uint *)0x0;
  pcStack_18 = thunk_FUN_00403bcc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  uVar1 = *(char *)(param_1 + 0xa4) == '\0';
  if ((bool)uVar1) {
    FUN_0040421c((int *)(param_1 + 0x8c),param_2);
  }
  else {
    pcStack_14 = (code *)&stack0xfffffffc;
    FUN_00455dcc(param_1,(int *)&local_8);
    FUN_004045d4(local_8,param_2);
    if ((!(bool)uVar1) || (*(int *)(param_1 + 0x8c) != 0)) {
      lpString = FUN_00404688((undefined *)param_2);
      SetWindowTextA(*(HWND *)(param_1 + 0x30),lpString);
      FUN_004041c8((int *)(param_1 + 0x8c));
    }
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00455ea1;
  pcStack_18 = (code *)0x455e99;
  FUN_004041c8((int *)&local_8);
  return;
}


