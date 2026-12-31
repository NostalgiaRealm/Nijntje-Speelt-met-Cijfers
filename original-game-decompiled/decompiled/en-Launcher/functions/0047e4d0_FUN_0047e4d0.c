
/* ==== FUN_0047e4d0 @ 0047e4d0 ==== 
 * signature: undefined __register FUN_0047e4d0(undefined4 param_1, undefined * param_2, undefined * param_3)
 * body: 0047e4d0-0047e583
 */

void FUN_0047e4d0(undefined4 param_1,undefined *param_2,undefined *param_3)

{
  undefined4 uVar1;
  LPCSTR lpDirectory;
  LPCSTR lpParameters;
  LPCSTR lpFile;
  HWND hwnd;
  undefined4 *in_FS_OFFSET;
  LPCSTR lpOperation;
  INT nShowCmd;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined *local_10;
  undefined *local_c;
  undefined *local_8;
  
  local_10 = (undefined *)0x0;
  pcStack_18 = (code *)0x47e4ea;
  local_c = param_3;
  local_8 = param_2;
  FUN_00404678((int)param_2);
  pcStack_18 = (code *)0x47e4f2;
  FUN_00404678((int)local_c);
  pcStack_1c = thunk_FUN_00403bcc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_18 = (code *)&stack0xfffffffc;
  uVar1 = FUN_00408ab0(local_8);
  if ((char)uVar1 != '\0') {
    FUN_00408d7c(local_8,(int *)&local_10);
    FUN_00408fc8(local_10);
    nShowCmd = 1;
    lpDirectory = FUN_00404688(local_10);
    lpParameters = FUN_00404688(local_c);
    lpFile = FUN_00404688(local_8);
    lpOperation = "Open";
    hwnd = (HWND)FUN_0043d40c(*(int **)(*(int *)PTR_DAT_00483a70 + 0x44));
    ShellExecuteA(hwnd,lpOperation,lpFile,lpParameters,lpDirectory,nShowCmd);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0047e58b;
  pcStack_1c = (code *)0x47e583;
  FUN_004041ec((int *)&local_10,3);
  return;
}


