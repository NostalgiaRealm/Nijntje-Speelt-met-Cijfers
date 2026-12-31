
/* ==== FUN_00410c18 @ 00410c18 ==== 
 * signature: undefined __register FUN_00410c18(VARIANTARG * param_1)
 * body: 00410c18-00410c6e
 */

void FUN_00410c18(VARIANTARG *param_1)

{
  int *extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_2c;
  code *pcStackY_28;
  int *piVar1;
  VARIANTARG local_1c;
  uint local_c;
  
  piVar1 = (int *)&stack0xfffffffc;
  pcStackY_28 = (code *)0x410c2a;
  VariantInit(&local_1c);
  pcStackY_28 = thunk_FUN_00403bcc;
  uStackY_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_2c;
  FUN_0040fb7c(&local_1c,param_1,extraout_ECX);
  (*DAT_00484818)(&local_1c);
  local_c = FUN_00410cd0(&local_1c);
  *in_FS_OFFSET = uStackY_2c;
  pcStackY_28 = (code *)0x410c6e;
  FUN_0040f854(&local_1c,uStackY_2c,piVar1);
  return;
}


