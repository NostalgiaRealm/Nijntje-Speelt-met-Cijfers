
/* ==== FUN_0040fc78 @ 0040fc78 ==== 
 * signature: undefined __register FUN_0040fc78(VARIANTARG * param_1, VARIANTARG * param_2)
 * body: 0040fc78-0040fcb5
 */

void FUN_0040fc78(VARIANTARG *param_1,VARIANTARG *param_2)

{
  int *extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_00403bcc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_00412b44((int *)&local_8,param_2);
  FUN_00413bf0(param_1,local_8,extraout_ECX);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0040fcbd;
  pcStack_14 = (code *)0x40fcb5;
  FUN_004041c8((int *)&local_8);
  return;
}


