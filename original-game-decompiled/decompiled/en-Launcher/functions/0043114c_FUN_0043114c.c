
/* ==== FUN_0043114c @ 0043114c ==== 
 * signature: undefined __register FUN_0043114c(int param_1)
 * body: 0043114c-004311c6
 */

void FUN_0043114c(int param_1)

{
  undefined4 uVar1;
  LPCSTR lpszHelp;
  HWND hWndMain;
  undefined4 *in_FS_OFFSET;
  UINT uCommand;
  ULONG_PTR dwData;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int local_c;
  undefined *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  local_c = 0;
  pcStack_18 = thunk_FUN_00403bcc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  uVar1 = FUN_00431864(param_1);
  if ((char)uVar1 != '\0') {
    *(undefined1 *)(param_1 + 0x10) = 2;
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x10))(*(int **)(param_1 + 0x1c),&local_c);
    FUN_00430f20(param_1,local_c,(int *)&local_8);
    if (local_8 != (undefined *)0x0) {
      dwData = 0;
      uCommand = 3;
      lpszHelp = FUN_00404688(local_8);
      hWndMain = (HWND)(**(code **)(**(int **)(param_1 + 0x1c) + 0xc))();
      WinHelpA(hWndMain,lpszHelp,uCommand,dwData);
    }
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004311ce;
  pcStack_18 = (code *)0x4311c6;
  FUN_004041ec(&local_c,2);
  return;
}


