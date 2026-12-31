
/* ==== FUN_0040c0ba @ 0040c0ba ==== 
 * signature: undefined __register FUN_0040c0ba(int param_1, char param_2, byte * param_3, undefined4 param_4, undefined4 param_5)
 * body: 0040c0ba-0040c0bb
 */

void FUN_0040c0ba(int param_1,char param_2,byte *param_3,undefined4 param_4,undefined4 param_5)

{
  byte *extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  undefined4 *puStack_8;
  
  puStack_8 = (undefined4 *)0x0;
  if (param_2 != '\0') {
    pcStack_28 = (code *)0x40c0d0;
    param_1 = FUN_0040379c(param_1,param_2,param_3,in_stack_ffffffdc,in_stack_ffffffe0);
    param_3 = extraout_ECX;
  }
  pcStack_2c = thunk_FUN_00403bcc;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcStack_28 = (code *)&stack0xfffffffc;
  FUN_004096c4(param_3,param_5,param_4,(int *)&puStack_8);
  FUN_0040421c((int *)(param_1 + 4),puStack_8);
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_0040c11d;
  pcStack_2c = (code *)0x40c115;
  FUN_004041c8((int *)&puStack_8);
  return;
}


