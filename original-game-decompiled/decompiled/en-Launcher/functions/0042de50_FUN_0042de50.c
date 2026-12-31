
/* ==== FUN_0042de50 @ 0042de50 ==== 
 * signature: undefined __register FUN_0042de50(int param_1, undefined * param_2, int * param_3)
 * body: 0042de50-0042df10
 */

void FUN_0042de50(int param_1,undefined *param_2,int *param_3)

{
  LPCSTR lpFileName;
  LPCSTR lpAppName;
  int iVar1;
  char *pcVar2;
  undefined4 *in_FS_OFFSET;
  LPCSTR lpKeyName;
  LPCSTR lpDefault;
  DWORD DVar3;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  int local_10;
  char *local_c;
  int *local_8;
  
  puStack_1c = &stack0xfffffffc;
  local_10 = 0;
  pcStack_20 = thunk_FUN_00403bcc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puStack_28 = (undefined1 *)0x42de7c;
  local_8 = param_3;
  local_c = (char *)FUN_004026dc(0x4000);
  pcStack_2c = thunk_FUN_00403bcc;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcStack_34 = (code *)0x42de95;
  puStack_28 = &stack0xfffffffc;
  FUN_00418460(local_8);
  pcStack_38 = thunk_FUN_00403bcc;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  pcStack_34 = (code *)&stack0xfffffffc;
  (**(code **)(*local_8 + 0x44))();
  lpFileName = FUN_00404688(*(undefined **)(param_1 + 4));
  DVar3 = 0x4000;
  lpDefault = (LPCSTR)0x0;
  lpKeyName = (LPCSTR)0x0;
  pcVar2 = local_c;
  lpAppName = FUN_00404688(param_2);
  DVar3 = GetPrivateProfileStringA(lpAppName,lpKeyName,lpDefault,pcVar2,DVar3,lpFileName);
  pcVar2 = local_c;
  if (DVar3 != 0) {
    for (; *pcVar2 != '\0'; pcVar2 = pcVar2 + iVar1 + 1) {
      FUN_004043c0(&local_10,pcVar2);
      (**(code **)(*local_8 + 0x38))(local_8,local_10);
      iVar1 = FUN_00408ffc(pcVar2);
    }
  }
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_0042df18;
  pcStack_38 = (code *)0x42df10;
  FUN_0041851c(local_8);
  return;
}


