
/* ==== FUN_0047e8ac @ 0047e8ac ==== 
 * signature: undefined __register FUN_0047e8ac(LPCSTR param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0047e8ac-0047e987
 */

void FUN_0047e8ac(LPCSTR param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  LPCSTR lpDirectory;
  LPCSTR lpParameters;
  LPCSTR lpFile;
  HWND hwnd;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar2;
  LPCSTR lpOperation;
  INT nShowCmd;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  int local_18;
  undefined *local_14;
  undefined *local_10;
  uint *local_c;
  LPCSTR local_8;
  
  local_c = (uint *)0x0;
  local_10 = (undefined *)0x0;
  local_14 = (undefined *)0x0;
  local_18 = 0;
  pcStack_20 = (code *)0x47e8c2;
  local_8 = param_1;
  FUN_00404678((int)param_1);
  uVar2 = 1;
  pcStack_24 = thunk_FUN_00403bcc;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  FUN_00408ed0(local_8,(int *)&local_c);
  FUN_00408258((byte *)local_c,&local_18);
  FUN_00404260((int *)&local_c,local_18);
  FUN_00404260((int *)&local_10,(int)local_8);
  FUN_004045d4(local_c,(uint *)&DAT_0047e9a0);
  if ((bool)uVar2) {
    piVar1 = FUN_004041c8((int *)&local_10);
    FUN_00474a00(local_8,piVar1,'\x01');
  }
  FUN_00408db0(local_10,(int *)&local_14);
  nShowCmd = 1;
  lpDirectory = FUN_00404688(local_14);
  lpParameters = FUN_00404688(*(undefined **)(*(int *)(param_4 + -4) + 0x30));
  lpFile = FUN_00404688(local_10);
  lpOperation = "open";
  hwnd = (HWND)FUN_0043d40c(*(int **)(*(int *)PTR_DAT_00483a70 + 0x44));
  ShellExecuteA(hwnd,lpOperation,lpFile,lpParameters,lpDirectory,nShowCmd);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0047e98f;
  pcStack_24 = (code *)0x47e987;
  FUN_004041ec(&local_18,5);
  return;
}


