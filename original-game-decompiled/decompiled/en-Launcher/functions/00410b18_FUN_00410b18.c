
/* ==== FUN_00410b18 @ 00410b18 ==== 
 * signature: undefined __register FUN_00410b18(VARIANTARG * param_1)
 * body: 00410b18-00410c05
 */

void FUN_00410b18(VARIANTARG *param_1)

{
  bool bVar1;
  int iVar2;
  DWORD DVar3;
  int extraout_ECX;
  uint extraout_ECX_00;
  undefined4 extraout_EDX;
  int extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  int local_20 [3];
  uint local_14;
  BSTR local_10;
  uint local_c;
  int local_8;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  local_20[0] = 0;
  local_10 = (LPCWSTR)0x0;
  pcStack_2c = thunk_FUN_00403bcc;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  FUN_0041326c(&local_10,param_1);
  FUN_00404450(local_20,local_10);
  bVar1 = FUN_00408758(local_20[0],&local_c,extraout_ECX);
  if (!bVar1) {
    iVar2 = (**(code **)PTR_DAT_00483ba4)();
    if (iVar2 == 0) {
      local_8 = (int)local_14 >> 0x1f;
      local_c = local_14;
    }
    else {
      DVar3 = (**(code **)PTR_DAT_00483a1c)();
      if (DVar3 == 0) {
        local_c = FUN_00402b20();
        local_8 = extraout_EDX_00;
      }
      else if (DVar3 == 0x80020005) {
        local_c = FUN_004112cc(param_1,extraout_EDX,extraout_ECX_00);
        local_c = local_c & 0x7f;
        local_8 = 0;
      }
      else {
        FUN_0040f4b0(DVar3,CONCAT22((short)((uint)extraout_EDX >> 0x10),(param_1->n1).n2.vt),
                     CONCAT22((short)(extraout_ECX_00 >> 0x10),0x14));
        local_c = 0;
        local_8 = 0;
      }
    }
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_00410c0d;
  pcStack_2c = (code *)0x410bfd;
  FUN_004041c8(local_20);
  pcStack_2c = (code *)0x410c05;
  FUN_004048d4(&local_10);
  return;
}


