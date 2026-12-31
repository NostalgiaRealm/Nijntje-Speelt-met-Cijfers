
/* ==== FUN_00411614 @ 00411614 ==== 
 * signature: undefined __register FUN_00411614(VARIANTARG * param_1)
 * body: 00411614-004116c8
 */

void FUN_00411614(VARIANTARG *param_1)

{
  BSTR pOVar1;
  char cVar2;
  DWORD DVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  undefined *local_20;
  float10 local_1c;
  BSTR local_10;
  double local_c;
  
  puStack_28 = &stack0xfffffffc;
  local_20 = (undefined *)0x0;
  local_10 = (LPCWSTR)0x0;
  pcStack_2c = thunk_FUN_00403bcc;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  FUN_0041326c(&local_10,param_1);
  pOVar1 = local_10;
  DVar3 = (**(code **)PTR_DAT_00483a1c)();
  if (DVar3 == 0x80020005) {
    FUN_00404450((int *)&local_20,local_10);
    cVar2 = FUN_00409e8c(local_20,&local_1c);
    if (cVar2 == '\0') {
      FUN_0040f4b0(0x80020005,CONCAT22(extraout_var_01,(param_1->n1).n2.vt),
                   CONCAT22(extraout_var_00,5));
    }
    else {
      local_c = (double)local_1c;
    }
  }
  else if (DVar3 != 0) {
    FUN_0040f4b0(DVar3,CONCAT22((short)(DVar3 >> 0x10),(param_1->n1).n2.vt),CONCAT22(extraout_var,5)
                );
  }
  *in_FS_OFFSET = pOVar1;
  FUN_004041c8((int *)&local_20);
  FUN_004048d4(&local_10);
  return;
}


