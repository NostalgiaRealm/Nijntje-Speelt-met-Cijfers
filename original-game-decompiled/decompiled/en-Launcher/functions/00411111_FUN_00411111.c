
/* ==== FUN_00411111 @ 00411111 ==== 
 * signature: undefined __register FUN_00411111(int param_1)
 * body: 00411111-00411113
 */

void FUN_00411111(int param_1)

{
  BSTR pOVar1;
  char cVar2;
  VARIANTARG *pVVar3;
  DWORD DVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined4 *in_FS_OFFSET;
  char in_CF;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  undefined *puStack_14;
  short sStack_e;
  BSTR pOStack_c;
  char cStack_5;
  
  pVVar3 = (VARIANTARG *)
           CONCAT31((int3)((uint)(param_1 + 1) >> 8),((char)(param_1 + 1) + -0x46) - in_CF);
  puStack_1c = &stack0xfffffffc;
  puStack_14 = (undefined *)0x0;
  pOStack_c = (LPCWSTR)0x0;
  pcStack_20 = thunk_FUN_00403bcc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_0041326c(&pOStack_c,pVVar3);
  pOVar1 = pOStack_c;
  DVar4 = (**(code **)PTR_DAT_004839d4)();
  if (DVar4 == 0x80020005) {
    FUN_00404450((int *)&puStack_14,pOStack_c);
    cVar2 = FUN_00408844(puStack_14,&cStack_5);
    if (cVar2 == '\0') {
      FUN_0040f4b0(0x80020005,CONCAT22(extraout_var_01,(pVVar3->n1).n2.vt),
                   CONCAT22(extraout_var_00,0xb));
    }
  }
  else if (DVar4 == 0) {
    cStack_5 = '\x01' - (sStack_e == 0);
  }
  else {
    FUN_0040f4b0(DVar4,CONCAT22((short)(DVar4 >> 0x10),(pVVar3->n1).n2.vt),
                 CONCAT22(extraout_var,0xb));
  }
  *in_FS_OFFSET = pOVar1;
  FUN_004041c8((int *)&puStack_14);
  FUN_004048d4(&pOStack_c);
  return;
}


