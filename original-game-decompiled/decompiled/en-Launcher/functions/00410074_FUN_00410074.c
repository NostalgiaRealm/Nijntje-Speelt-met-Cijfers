
/* ==== FUN_00410074 @ 00410074 ==== 
 * signature: undefined __register FUN_00410074(VARIANTARG * param_1)
 * body: 00410074-00410116
 */

void FUN_00410074(VARIANTARG *param_1)

{
  BSTR pOVar1;
  bool bVar2;
  DWORD DVar3;
  undefined2 extraout_var;
  int extraout_ECX;
  uint extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  byte *local_10;
  BSTR local_c;
  uint local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_8 = 0;
  local_c = (LPCWSTR)0x0;
  local_10 = (byte *)0x0;
  pcStack_1c = thunk_FUN_00403bcc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_0041326c(&local_c,param_1);
  pOVar1 = local_c;
  DVar3 = (**(code **)PTR_DAT_00483ba4)();
  if (DVar3 == 0x80020005) {
    FUN_00404450((int *)&local_10,local_c);
    bVar2 = FUN_00408738(local_10,&local_8,extraout_ECX);
    if (!bVar2) {
      local_8 = FUN_004112cc(param_1,extraout_EDX,extraout_ECX_00);
      local_8 = local_8 & 0x7f;
    }
  }
  else if (DVar3 != 0) {
    FUN_0040f4b0(DVar3,CONCAT22((short)(DVar3 >> 0x10),(param_1->n1).n2.vt),CONCAT22(extraout_var,3)
                );
  }
  *in_FS_OFFSET = pOVar1;
  FUN_004041c8((int *)&local_10);
  FUN_004048d4(&local_c);
  return;
}


