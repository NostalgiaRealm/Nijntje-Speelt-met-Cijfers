
/* ==== FUN_0040fc2c @ 0040fc2c ==== 
 * signature: undefined __register FUN_0040fc2c(VARIANTARG * param_1, VARIANTARG * param_2)
 * body: 0040fc2c-0040fc69
 */

void FUN_0040fc2c(VARIANTARG *param_1,VARIANTARG *param_2)

{
  int *extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  BSTR local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (BSTR)0x0;
  pcStack_14 = thunk_FUN_00403bcc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_0041326c(&local_8,param_2);
  FUN_00413c1c(param_1,(int)local_8,extraout_ECX);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0040fc71;
  pcStack_14 = (code *)0x40fc69;
  FUN_004048d4(&local_8);
  return;
}


