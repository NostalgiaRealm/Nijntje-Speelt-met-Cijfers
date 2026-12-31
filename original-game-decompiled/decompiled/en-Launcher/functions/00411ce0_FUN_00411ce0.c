
/* ==== FUN_00411ce0 @ 00411ce0 ==== 
 * signature: undefined __register FUN_00411ce0(VARIANTARG * param_1)
 * body: 00411ce0-00411dbb
 */

void FUN_00411ce0(VARIANTARG *param_1)

{
  BSTR pOVar1;
  char cVar2;
  DWORD DVar3;
  undefined4 uVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  undefined *local_24;
  undefined *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  BSTR local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puStack_2c = &stack0xfffffffc;
  local_24 = (undefined *)0x0;
  local_20 = (undefined *)0x0;
  local_10 = (LPCWSTR)0x0;
  pcStack_30 = thunk_FUN_00403bcc;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  FUN_0041326c(&local_10,param_1);
  pOVar1 = local_10;
  DVar3 = (**(code **)PTR_DAT_0048389c)();
  if (DVar3 == 0x80020005) {
    FUN_00404450((int *)&local_20,local_10);
    uVar4 = FUN_0040b71c(local_20,(double *)&local_c);
    if ((char)uVar4 == '\0') {
      FUN_00404450((int *)&local_24,local_10);
      cVar2 = FUN_00409ea8(local_24,(double *)&local_1c);
      if (cVar2 == '\0') {
        FUN_0040f4b0(0x80020005,CONCAT22(extraout_var_01,(param_1->n1).n2.vt),
                     CONCAT22(extraout_var_00,7));
      }
      else {
        local_c = local_1c;
        local_8 = local_18;
      }
    }
  }
  else if (DVar3 != 0) {
    FUN_0040f4b0(DVar3,CONCAT22((short)(DVar3 >> 0x10),(param_1->n1).n2.vt),CONCAT22(extraout_var,7)
                );
  }
  *in_FS_OFFSET = pOVar1;
  FUN_004041ec((int *)&local_24,2);
  FUN_004048d4(&local_10);
  return;
}


