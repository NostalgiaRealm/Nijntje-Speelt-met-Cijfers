
/* ==== FUN_0041121a @ 0041121a ==== 
 * signature: undefined __register FUN_0041121a(VARIANTARG * param_1)
 * body: 0041121a-0041121b
 */

void FUN_0041121a(VARIANTARG *param_1)

{
  uint uVar1;
  int *extraout_ECX;
  uint extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_28;
  code *pcStackY_24;
  int *piVar2;
  VARIANTARG VStack_15;
  undefined1 uStack_5;
  
  piVar2 = (int *)&stack0xfffffffc;
  pcStackY_24 = (code *)0x41122e;
  VariantInit(&VStack_15);
  pcStackY_24 = thunk_FUN_00403bcc;
  uStackY_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_28;
  FUN_0040fb7c(&VStack_15,param_1,extraout_ECX);
  (*DAT_00484818)(&VStack_15);
  uVar1 = FUN_004112cc(&VStack_15,extraout_EDX,extraout_ECX_00);
  uStack_5 = (undefined1)uVar1;
  *in_FS_OFFSET = uStackY_28;
  pcStackY_24 = (code *)0x41126f;
  FUN_0040f854(&VStack_15,uStackY_28,piVar2);
  return;
}


