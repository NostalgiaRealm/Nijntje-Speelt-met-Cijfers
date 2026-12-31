
/* ==== FUN_0047e59c @ 0047e59c ==== 
 * signature: undefined __register FUN_0047e59c(undefined4 param_1, LPCSTR param_2)
 * body: 0047e59c-0047e645
 */

void FUN_0047e59c(undefined4 param_1,LPCSTR param_2)

{
  undefined4 uVar1;
  LPCSTR lpDirectory;
  LPCSTR lpParameters;
  LPCSTR lpFile;
  HWND hwnd;
  undefined4 *in_FS_OFFSET;
  code *lpOperation;
  INT nShowCmd;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined *local_14;
  undefined *local_10;
  undefined *local_c;
  LPCSTR local_8;
  
  local_c = (undefined *)0x0;
  local_10 = (undefined *)0x0;
  local_14 = (undefined *)0x0;
  pcStack_1c = (code *)0x47e5b1;
  local_8 = param_2;
  FUN_00404678((int)param_2);
  pcStack_20 = thunk_FUN_00403bcc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_1c = (code *)&stack0xfffffffc;
  FUN_00474c04(local_8,(int *)&local_c);
  uVar1 = FUN_00408ab0(local_c);
  if ((char)uVar1 != '\0') {
    FUN_00474dec(local_8,(int *)&local_10);
    FUN_00474fe4(local_8,(int *)&local_14);
    nShowCmd = 1;
    lpDirectory = FUN_00404688(local_14);
    lpParameters = FUN_00404688(local_10);
    lpFile = FUN_00404688(local_c);
    lpOperation = FUN_0047e654;
    hwnd = (HWND)FUN_0043d40c(*(int **)(*(int *)PTR_DAT_00483a70 + 0x44));
    ShellExecuteA(hwnd,(LPCSTR)lpOperation,lpFile,lpParameters,lpDirectory,nShowCmd);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0047e64d;
  pcStack_20 = (code *)0x47e645;
  FUN_004041ec((int *)&local_14,4);
  return;
}


