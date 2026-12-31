
/* ==== FUN_0040fc2a @ 0040fc2a ==== 
 * signature: undefined __register FUN_0040fc2a(VARIANTARG * param_1, VARIANTARG * param_2)
 * body: 0040fc2a-0040fc2b
 */

void FUN_0040fc2a(VARIANTARG *param_1,VARIANTARG *param_2)

{
  int *extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  BSTR pOStack_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  pOStack_8 = (BSTR)0x0;
  pcStack_14 = thunk_FUN_00403bcc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_0041326c(&pOStack_8,param_2);
  FUN_00413c1c(param_1,(int)pOStack_8,extraout_ECX);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0040fc71;
  pcStack_14 = (code *)0x40fc69;
  FUN_004048d4(&pOStack_8);
  return;
}


