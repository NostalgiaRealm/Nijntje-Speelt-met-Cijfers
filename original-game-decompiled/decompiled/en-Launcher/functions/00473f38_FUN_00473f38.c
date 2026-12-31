
/* ==== FUN_00473f38 @ 00473f38 ==== 
 * signature: undefined __register FUN_00473f38(DWORD param_1)
 * body: 00473f38-00473ff7
 */

void FUN_00473f38(DWORD param_1)

{
  IErrorInfo **pperrinfo;
  HRESULT HVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  int local_18;
  LPCWSTR local_14;
  LPCWSTR local_10;
  LPCWSTR local_c;
  int *local_8;
  
  puStack_30 = &stack0xfffffffc;
  local_8 = (int *)0x0;
  local_c = (LPCWSTR)0x0;
  local_10 = (LPCWSTR)0x0;
  local_14 = (LPCWSTR)0x0;
  local_1c = (undefined4 *)0x0;
  local_20 = (undefined4 *)0x0;
  local_24 = (undefined4 *)0x0;
  pcStack_34 = thunk_FUN_00403bcc;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  local_18 = 0;
  pperrinfo = (IErrorInfo **)FUN_00405c18((int *)&local_8);
  HVar1 = GetErrorInfo(0,pperrinfo);
  if (HVar1 == 0) {
    FUN_004048d4(&local_c);
    (**(code **)(*local_8 + 0x10))();
    FUN_004048d4(&local_10);
    (**(code **)(*local_8 + 0x14))();
    FUN_004048d4(&local_14);
    (**(code **)(*local_8 + 0x18))();
    (**(code **)(*local_8 + 0x1c))();
  }
  FUN_00404450((int *)&local_1c,local_c);
  puVar4 = local_1c;
  FUN_00404450((int *)&local_20,local_14);
  iVar2 = local_18;
  puVar3 = local_20;
  FUN_00404450((int *)&local_24,local_10);
  iVar2 = FUN_00473d30((int *)FUN_00473ba4,'\x01',local_24,iVar2,puVar3,puVar4,param_1);
  FUN_00403c04(iVar2);
  return;
}


