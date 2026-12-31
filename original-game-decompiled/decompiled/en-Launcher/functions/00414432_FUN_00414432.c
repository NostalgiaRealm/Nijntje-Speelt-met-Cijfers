
/* ==== FUN_00414432 @ 00414432 ==== 
 * signature: undefined __register FUN_00414432(void)
 * body: 00414432-00414433
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00414432(void)

{
  int *extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00403bcc;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_00484820 = _DAT_00484820 + 1;
  if (_DAT_00484820 == 0) {
    FUN_00413fe8();
    DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_00484828);
    FUN_00405560(&DAT_00484824,(int)&DAT_00413fc8);
    FUN_00404c9c((int *)&PTR_s_Empty_00482340,&DAT_00401098,0x15);
    FUN_004041c8(&DAT_0048231c);
    FUN_0040f868((VARIANTARG *)&DAT_00484800,extraout_EDX,extraout_ECX);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


