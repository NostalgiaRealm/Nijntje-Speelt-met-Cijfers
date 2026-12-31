
/* ==== FUN_004281a4 @ 004281a4 ==== 
 * signature: undefined __register FUN_004281a4(byte param_1, undefined4 param_2, undefined * param_3)
 * body: 004281a4-00428262
 */

void FUN_004281a4(byte param_1,undefined4 param_2,undefined *param_3)

{
  LPCSTR lpProcName;
  FARPROC pFVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined *local_8;
  
  pcStack_18 = (code *)0x4281ba;
  local_8 = param_3;
  FUN_00404678((int)param_3);
  pcStack_1c = thunk_FUN_00403bcc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if ((&DAT_00484924)[param_1] == '\0') {
    if (DAT_00484920 == (HMODULE)0x0) {
      pFVar1 = (FARPROC)0x0;
    }
    else {
      pcStack_18 = (code *)&stack0xfffffffc;
      if (((param_1 == 0) && (pcStack_18 = (code *)&stack0xfffffffc, DAT_0048492c == '\0')) &&
         (pcStack_18 = (code *)&stack0xfffffffc,
         DAT_0048490c = FUN_004281a4(4,DAT_0048490c,"GetMonitorInfoA"), DAT_0048492c == '\0')) {
        FUN_004041c8((int *)&local_8);
      }
      lpProcName = FUN_00404688(local_8);
      pFVar1 = GetProcAddress(DAT_00484920,lpProcName);
    }
    if ((pFVar1 != (FARPROC)0x0) && (param_1 != 0)) {
      DAT_0048492c = '\x01';
    }
    (&DAT_00484924)[param_1] = 1;
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0042826a;
  pcStack_1c = (code *)0x428262;
  FUN_004041c8((int *)&local_8);
  return;
}


