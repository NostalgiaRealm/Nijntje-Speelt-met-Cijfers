
/* ==== FUN_00413140 @ 00413140 ==== 
 * signature: undefined __register FUN_00413140(VARIANTARG * param_1, undefined4 param_2)
 * body: 00413140-00413195
 */

void FUN_00413140(VARIANTARG *param_1,BSTR *param_2)

{
  int *extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_28;
  code *pcStackY_24;
  int *piVar1;
  VARIANTARG local_14;
  
  piVar1 = (int *)&stack0xfffffffc;
  pcStackY_24 = (code *)0x413155;
  VariantInit(&local_14);
  pcStackY_24 = thunk_FUN_00403bcc;
  uStackY_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_28;
  FUN_0040fb7c(&local_14,param_1,extraout_ECX);
  (*DAT_00484818)(&local_14);
  FUN_0041326c(param_2,&local_14);
  *in_FS_OFFSET = uStackY_28;
  pcStackY_24 = (code *)0x413195;
  FUN_0040f854(&local_14,uStackY_28,piVar1);
  return;
}


