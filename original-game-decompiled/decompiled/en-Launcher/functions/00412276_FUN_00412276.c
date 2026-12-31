
/* ==== FUN_00412276 @ 00412276 ==== 
 * signature: undefined __register FUN_00412276(VARIANTARG * param_1)
 * body: 00412276-00412277
 */

void FUN_00412276(VARIANTARG *param_1)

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
  undefined *puStack_14;
  BSTR pOStack_10;
  BSTR apOStack_c [2];
  
  puStack_1c = &stack0xfffffffc;
  puStack_14 = (undefined *)0x0;
  pOStack_10 = (LPCWSTR)0x0;
  pcStack_20 = thunk_FUN_00403bcc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_0041326c(&pOStack_10,param_1);
  pOVar1 = pOStack_10;
  DVar3 = (**(code **)PTR_DAT_00483b70)();
  if (DVar3 == 0x80020005) {
    FUN_00404450((int *)&puStack_14,pOStack_10);
    cVar2 = FUN_00409f00(puStack_14,(float10 *)apOStack_c);
    if (cVar2 == '\0') {
      FUN_0040f4b0(0x80020005,CONCAT22(extraout_var_01,(param_1->n1).n2.vt),
                   CONCAT22(extraout_var_00,6));
    }
  }
  else if (DVar3 != 0) {
    FUN_0040f4b0(DVar3,CONCAT22((short)(DVar3 >> 0x10),(param_1->n1).n2.vt),CONCAT22(extraout_var,6)
                );
  }
  *in_FS_OFFSET = pOVar1;
  FUN_004041c8((int *)&puStack_14);
  FUN_004048d4(&pOStack_10);
  return;
}


