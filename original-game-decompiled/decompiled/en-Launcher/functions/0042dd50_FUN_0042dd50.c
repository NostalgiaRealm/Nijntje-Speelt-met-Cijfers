
/* ==== FUN_0042dd50 @ 0042dd50 ==== 
 * signature: undefined __register FUN_0042dd50(int param_1, int * param_2)
 * body: 0042dd50-0042de07
 */

void FUN_0042dd50(int param_1,int *param_2)

{
  LPCSTR lpFileName;
  DWORD DVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  int local_10;
  LPSTR local_c;
  int *local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_10 = 0;
  pcStack_1c = thunk_FUN_00403bcc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_24 = (undefined1 *)0x42dd79;
  local_8 = param_2;
  local_c = (LPSTR)FUN_004026dc(0x4000);
  pcStack_28 = thunk_FUN_00403bcc;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_30 = (code *)0x42dd92;
  puStack_24 = &stack0xfffffffc;
  FUN_00418460(local_8);
  pcStack_34 = thunk_FUN_00403bcc;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  pcStack_30 = (code *)&stack0xfffffffc;
  (**(code **)(*local_8 + 0x44))();
  lpFileName = FUN_00404688(*(undefined **)(param_1 + 4));
  DVar1 = GetPrivateProfileStringA((LPCSTR)0x0,(LPCSTR)0x0,(LPCSTR)0x0,local_c,0x4000,lpFileName);
  pcVar3 = local_c;
  if (DVar1 != 0) {
    for (; *pcVar3 != '\0'; pcVar3 = pcVar3 + iVar2 + 1) {
      FUN_004043c0(&local_10,pcVar3);
      (**(code **)(*local_8 + 0x38))(local_8,local_10);
      iVar2 = FUN_00408ffc(pcVar3);
    }
  }
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_0042de0f;
  pcStack_34 = (code *)0x42de07;
  FUN_0041851c(local_8);
  return;
}


