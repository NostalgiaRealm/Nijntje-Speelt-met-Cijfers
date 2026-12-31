
/* ==== FUN_00411724 @ 00411724 ==== 
 * signature: undefined __register FUN_00411724(VARIANTARG * param_1)
 * body: 00411724-00411778
 */

void FUN_00411724(VARIANTARG *param_1)

{
  int *extraout_ECX;
  undefined4 *in_FS_OFFSET;
  float10 in_ST0;
  undefined4 uStackY_2c;
  code *pcStackY_28;
  int *piVar1;
  VARIANTARG local_1c;
  double local_c;
  
  piVar1 = (int *)&stack0xfffffffc;
  pcStackY_28 = (code *)0x411736;
  VariantInit(&local_1c);
  pcStackY_28 = thunk_FUN_00403bcc;
  uStackY_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_2c;
  FUN_0040fb7c(&local_1c,param_1,extraout_ECX);
  (*DAT_00484818)(&local_1c);
  FUN_004117d4(&local_1c);
  local_c = (double)in_ST0;
  *in_FS_OFFSET = uStackY_2c;
  pcStackY_28 = (code *)0x411778;
  FUN_0040f854(&local_1c,uStackY_2c,piVar1);
  return;
}


