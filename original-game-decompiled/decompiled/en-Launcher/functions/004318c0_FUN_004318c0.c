
/* ==== FUN_004318c0 @ 004318c0 ==== 
 * signature: undefined __register FUN_004318c0(int param_1)
 * body: 004318c0-0043193c
 */

void FUN_004318c0(int param_1)

{
  DWORD DVar1;
  DWORD DVar2;
  LPCSTR lpszHelp;
  HWND hWndMain;
  undefined4 *in_FS_OFFSET;
  UINT uCommand;
  ULONG_PTR dwData;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_18 = thunk_FUN_00403bcc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00431320(param_1);
  DVar1 = GetTickCount();
  do {
    Sleep(0);
    DVar2 = GetTickCount();
  } while (DVar2 - DVar1 < 0x3e9);
  FUN_00430f20(param_1,0,(int *)&local_8);
  if (local_8 != (undefined *)0x0) {
    dwData = 0;
    uCommand = 9;
    lpszHelp = FUN_00404688(local_8);
    hWndMain = (HWND)(**(code **)(**(int **)(param_1 + 0x1c) + 0xc))();
    WinHelpA(hWndMain,lpszHelp,uCommand,dwData);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00431944;
  pcStack_18 = (code *)0x43193c;
  FUN_004041c8((int *)&local_8);
  return;
}


