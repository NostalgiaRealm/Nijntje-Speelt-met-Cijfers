
/* ==== FUN_004128ca @ 004128ca ==== 
 * signature: undefined __register FUN_004128ca(undefined4 param_1, BSTR param_2)
 * body: 004128ca-004128cb
 */

void FUN_004128ca(undefined4 param_1,BSTR param_2)

{
  DWORD DVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  byte *pbStack_14;
  LPCSTR pCStack_10;
  byte *pbStack_c;
  LPCSTR pCStack_8;
  
  puStack_20 = &stack0xfffffffc;
  pCStack_8 = (LPCSTR)0x0;
  pbStack_c = (byte *)0x0;
  pCStack_10 = (LPCSTR)0x0;
  pbStack_14 = (byte *)0x0;
  pcStack_24 = thunk_FUN_00403bcc;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  FUN_004048d4((undefined4 *)param_2);
  DVar1 = (**(code **)PTR_DAT_00483ae8)();
  FUN_0040f4b0(DVar1,CONCAT22(extraout_var_00,0xb),CONCAT22(extraout_var,8));
  if (DAT_00482324 != '\0') {
    if (DAT_00482324 == '\x01') {
      FUN_00404450((int *)&pbStack_c,*(LPCWSTR *)param_2);
      FUN_00408294(pbStack_c,(int *)&pCStack_8);
      FUN_00404a20(param_2,pCStack_8);
    }
    else if (DAT_00482324 == '\x02') {
      FUN_00404450((int *)&pbStack_14,*(LPCWSTR *)param_2);
      FUN_00408258(pbStack_14,(int *)&pCStack_10);
      FUN_00404a20(param_2,pCStack_10);
    }
    else {
      FUN_0040f10c();
    }
  }
  *in_FS_OFFSET = param_1;
  FUN_004041ec((int *)&pbStack_14,4);
  return;
}


