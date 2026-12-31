
/* ==== FUN_0041121c @ 0041121c ==== 
 * signature: undefined __register FUN_0041121c(VARIANTARG * param_1)
 * body: 0041121c-0041126f
 */

void FUN_0041121c(VARIANTARG *param_1)

{
  uint uVar1;
  int *extraout_ECX;
  uint extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_28;
  code *pcStackY_24;
  int *piVar2;
  VARIANTARG local_15;
  undefined1 local_5;
  
  piVar2 = (int *)&stack0xfffffffc;
  pcStackY_24 = (code *)0x41122e;
  VariantInit(&local_15);
  pcStackY_24 = thunk_FUN_00403bcc;
  uStackY_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_28;
  FUN_0040fb7c(&local_15,param_1,extraout_ECX);
  (*DAT_00484818)(&local_15);
  uVar1 = FUN_004112cc(&local_15,extraout_EDX,extraout_ECX_00);
  local_5 = (undefined1)uVar1;
  *in_FS_OFFSET = uStackY_28;
  pcStackY_24 = (code *)0x41126f;
  FUN_0040f854(&local_15,uStackY_28,piVar2);
  return;
}


