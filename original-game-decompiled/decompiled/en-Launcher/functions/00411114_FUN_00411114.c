
/* ==== FUN_00411114 @ 00411114 ==== 
 * signature: undefined __register FUN_00411114(VARIANTARG * param_1)
 * body: 00411114-004111ca
 */

void FUN_00411114(VARIANTARG *param_1)

{
  BSTR pOVar1;
  char cVar2;
  DWORD DVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  undefined *local_14;
  short local_e;
  BSTR local_c;
  char local_5;
  
  puStack_1c = &stack0xfffffffc;
  local_14 = (undefined *)0x0;
  local_c = (LPCWSTR)0x0;
  pcStack_20 = thunk_FUN_00403bcc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_0041326c(&local_c,param_1);
  pOVar1 = local_c;
  DVar3 = (**(code **)PTR_DAT_004839d4)();
  if (DVar3 == 0x80020005) {
    FUN_00404450((int *)&local_14,local_c);
    cVar2 = FUN_00408844(local_14,&local_5);
    if (cVar2 == '\0') {
      FUN_0040f4b0(0x80020005,CONCAT22(extraout_var_01,(param_1->n1).n2.vt),
                   CONCAT22(extraout_var_00,0xb));
    }
  }
  else if (DVar3 == 0) {
    local_5 = '\x01' - (local_e == 0);
  }
  else {
    FUN_0040f4b0(DVar3,CONCAT22((short)(DVar3 >> 0x10),(param_1->n1).n2.vt),
                 CONCAT22(extraout_var,0xb));
  }
  *in_FS_OFFSET = pOVar1;
  FUN_004041c8((int *)&local_14);
  FUN_004048d4(&local_c);
  return;
}


