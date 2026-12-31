
/* ==== FUN_0040fbc0 @ 0040fbc0 ==== 
 * signature: undefined __register FUN_0040fbc0(undefined4 param_1, VARIANTARG * param_2, undefined2 param_3)
 * body: 0040fbc0-0040fc1b
 */

void FUN_0040fbc0(VARIANTARG *param_1,VARIANTARG *param_2,ushort param_3)

{
  int *extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_2c;
  code *pcStackY_28;
  int *piVar1;
  VARIANTARG local_14;
  
  piVar1 = (int *)&stack0xfffffffc;
  pcStackY_28 = (code *)0x40fbd8;
  VariantInit(&local_14);
  pcStackY_28 = thunk_FUN_00403bcc;
  uStackY_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_2c;
  FUN_0040fb7c(&local_14,param_2,extraout_ECX);
  (*DAT_00484818)(&local_14);
  FUN_0040fe48(param_1,&local_14,(int *)(uint)param_3);
  *in_FS_OFFSET = uStackY_2c;
  pcStackY_28 = (code *)0x40fc1b;
  FUN_0040f854(&local_14,uStackY_2c,piVar1);
  return;
}


