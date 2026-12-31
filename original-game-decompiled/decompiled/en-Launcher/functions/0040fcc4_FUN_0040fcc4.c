
/* ==== FUN_0040fcc4 @ 0040fcc4 ==== 
 * signature: undefined __register FUN_0040fcc4(VARIANTARG * param_1, short * param_2, int * param_3)
 * body: 0040fcc4-0040fd01
 */

void FUN_0040fcc4(VARIANTARG *param_1,short *param_2,int *param_3)

{
  int *extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  int *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (int *)0x0;
  pcStack_14 = thunk_FUN_00403bcc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_00413910((int *)&local_8,param_2,param_3);
  FUN_00413c80(param_1,local_8,extraout_ECX);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0040fd09;
  pcStack_14 = (code *)0x40fd01;
  FUN_00405c18((int *)&local_8);
  return;
}


