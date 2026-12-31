
/* ==== FUN_00410161 @ 00410161 ==== 
 * signature: undefined __register FUN_00410161(VARIANTARG * param_1)
 * body: 00410161-00410163
 */

void FUN_00410161(VARIANTARG *param_1)

{
  int *extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_28;
  code *pcStackY_24;
  int *piVar1;
  VARIANTARG VStack_18;
  uint uStack_8;
  
  piVar1 = (int *)&stack0xfffffffc;
  pcStackY_24 = (code *)0x410176;
  VariantInit(&VStack_18);
  pcStackY_24 = thunk_FUN_00403bcc;
  uStackY_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_28;
  FUN_0040fb7c(&VStack_18,param_1,extraout_ECX);
  (*DAT_00484818)(&VStack_18);
  uStack_8 = FUN_0041020c(&VStack_18);
  *in_FS_OFFSET = uStackY_28;
  pcStackY_24 = (code *)0x4101b7;
  FUN_0040f854(&VStack_18,uStackY_28,piVar1);
  return;
}


