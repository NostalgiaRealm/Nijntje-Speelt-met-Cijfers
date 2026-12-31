
/* ==== FUN_004123e0 @ 004123e0 ==== 
 * signature: undefined __register FUN_004123e0(VARIANTARG * param_1)
 * body: 004123e0-00412434
 */

void FUN_004123e0(VARIANTARG *param_1)

{
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  float10 in_ST0;
  undefined4 uStackY_2c;
  code *pcStackY_28;
  int *piVar1;
  VARIANTARG local_1c;
  longlong local_c;
  
  piVar1 = (int *)&stack0xfffffffc;
  pcStackY_28 = (code *)0x4123f2;
  VariantInit(&local_1c);
  pcStackY_28 = thunk_FUN_00403bcc;
  uStackY_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_2c;
  FUN_0040fb7c(&local_1c,param_1,extraout_ECX);
  (*DAT_00484818)(&local_1c);
  FUN_00412490(&local_1c,extraout_EDX,extraout_ECX_00);
  local_c = (longlong)ROUND(in_ST0);
  *in_FS_OFFSET = uStackY_2c;
  pcStackY_28 = (code *)0x412434;
  FUN_0040f854(&local_1c,uStackY_2c,piVar1);
  return;
}


