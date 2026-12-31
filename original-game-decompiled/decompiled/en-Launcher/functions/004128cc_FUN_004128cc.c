
/* ==== FUN_004128cc @ 004128cc ==== 
 * signature: undefined __register FUN_004128cc(undefined4 param_1, BSTR param_2)
 * body: 004128cc-00412981
 */

void FUN_004128cc(undefined4 param_1,BSTR param_2)

{
  DWORD DVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  byte *local_14;
  LPCSTR local_10;
  byte *local_c;
  LPCSTR local_8;
  
  puStack_20 = &stack0xfffffffc;
  local_8 = (LPCSTR)0x0;
  local_c = (byte *)0x0;
  local_10 = (LPCSTR)0x0;
  local_14 = (byte *)0x0;
  pcStack_24 = thunk_FUN_00403bcc;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  FUN_004048d4((undefined4 *)param_2);
  DVar1 = (**(code **)PTR_DAT_00483ae8)();
  FUN_0040f4b0(DVar1,CONCAT22(extraout_var_00,0xb),CONCAT22(extraout_var,8));
  if (DAT_00482324 != '\0') {
    if (DAT_00482324 == '\x01') {
      FUN_00404450((int *)&local_c,*(LPCWSTR *)param_2);
      FUN_00408294(local_c,(int *)&local_8);
      FUN_00404a20(param_2,local_8);
    }
    else if (DAT_00482324 == '\x02') {
      FUN_00404450((int *)&local_14,*(LPCWSTR *)param_2);
      FUN_00408258(local_14,(int *)&local_10);
      FUN_00404a20(param_2,local_10);
    }
    else {
      FUN_0040f10c();
    }
  }
  *in_FS_OFFSET = param_1;
  FUN_004041ec((int *)&local_14,4);
  return;
}


