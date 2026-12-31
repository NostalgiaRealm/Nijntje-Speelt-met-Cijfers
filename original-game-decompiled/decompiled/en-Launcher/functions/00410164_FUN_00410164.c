
/* ==== FUN_00410164 @ 00410164 ==== 
 * signature: undefined __register FUN_00410164(VARIANTARG * param_1)
 * body: 00410164-004101b7
 */

void FUN_00410164(VARIANTARG *param_1)

{
  int *extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_28;
  code *pcStackY_24;
  int *piVar1;
  VARIANTARG local_18;
  uint local_8;
  
  piVar1 = (int *)&stack0xfffffffc;
  pcStackY_24 = (code *)0x410176;
  VariantInit(&local_18);
  pcStackY_24 = thunk_FUN_00403bcc;
  uStackY_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_28;
  FUN_0040fb7c(&local_18,param_1,extraout_ECX);
  (*DAT_00484818)(&local_18);
  local_8 = FUN_0041020c(&local_18);
  *in_FS_OFFSET = uStackY_28;
  pcStackY_24 = (code *)0x4101b7;
  FUN_0040f854(&local_18,uStackY_28,piVar1);
  return;
}


